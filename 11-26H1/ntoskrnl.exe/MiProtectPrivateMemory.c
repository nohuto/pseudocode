/*
 * XREFs of MiProtectPrivateMemory
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     memset_0
 *     MiChargeFullProcessCommitment
 *     MiComputeCheckPte
 *     MiComputePageCommitment
 *     MiFlushTbList
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiMakeSystemAddressValid
 *     MiProtectFlushPayload
 *     MiProtectInitialVaAttributes
 *     MiProtectPageFilePte
 *     MiProtectValidPte
 *     MiReleaseProcessorFlushList
 *     MiReturnFullProcessCommitment
 *     MiSetProtectionOnTransitionPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiProtectPrivateMemory(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        __int16 a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  _KPROCESS *Process; // r12
  char v13; // al
  unsigned __int64 v14; // r15
  unsigned int v15; // ebx
  __int64 v16; // rax
  __int64 result; // rax
  unsigned __int64 v18; // r14
  __int64 v19; // rdi
  int v20; // ebx
  char v21; // al
  __int64 v22; // rdx
  unsigned __int64 v23; // rsi
  char v24; // r14
  unsigned __int64 v25; // rdi
  ULONG_PTR v26; // r8
  bool v27; // zf
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-61h] BYREF
  struct _LIST_ENTRY **p_Blink; // [rsp+38h] [rbp-59h]
  char v33; // [rsp+40h] [rbp-51h]
  char v34; // [rsp+41h] [rbp-50h]
  char v35; // [rsp+42h] [rbp-4Fh]
  unsigned int v36; // [rsp+44h] [rbp-4Dh]
  int v37; // [rsp+48h] [rbp-49h]
  unsigned int v38; // [rsp+4Ch] [rbp-45h]
  int v39; // [rsp+50h] [rbp-41h]
  __int64 v40; // [rsp+58h] [rbp-39h]
  __int64 v41; // [rsp+60h] [rbp-31h]
  __int64 v42; // [rsp+68h] [rbp-29h]
  unsigned __int64 v43; // [rsp+70h] [rbp-21h]
  __int64 v44; // [rsp+78h] [rbp-19h]
  __int64 v45; // [rsp+80h] [rbp-11h]
  unsigned __int64 v46[9]; // [rsp+88h] [rbp-9h] BYREF

  v7 = *(_DWORD *)(a1 + 48);
  memset_0(&v31, 0, 0x60uLL);
  v38 = a4;
  v31 = a1;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v13 = v35;
  if ( (a5 & 0x101) != 0 )
  {
    v13 = 1;
  }
  v35 = v13;
  v14 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v40 = 1LL;
  v43 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (v7 & 0x80000) != 0 && (v7 & 0x200000) != 0 )
  {
    v29 = (v7 >> 17) & 3;
    v30 = 16LL;
    v41 = MiVadPageSizes[v29];
    if ( v41 != 16 )
    {
      v30 = 1LL;
    }
    v36 = MiVadPageIndices[v29];
    v40 = v30;
  }
  else
  {
    v41 = 1LL;
    v36 = 3;
  }
  v15 = *(_DWORD *)(a1 + 48);
  v16 = MiComputePageCommitment(a2, a3, a1, v46, 0LL);
  if ( v16 != ((__int64)(v43 - v14) >> 3) + 1 )
  {
    return 3221225517LL;
  }
  v18 = v46[0];
  if ( !v46[0] || (result = MiChargeFullProcessCommitment((ULONG_PTR)Process, v46[0]), (int)result >= 0) )
  {
    v19 = (__int64)p_Blink;
    v20 = (v15 >> 10) & 0x7F;
    v21 = MiLockWorkingSetShared((__int64)p_Blink);
    v23 = v42;
    v33 = v21;
    if ( v14 > v43 )
    {
LABEL_29:
      if ( v23 )
      {
        if ( v44 )
        {
          MiFlushTbList(v44);
          MiReleaseProcessorFlushList();
        }
        MiUnlockPageTableInternal(v19, v23);
      }
      LOBYTE(v22) = v33;
      MiUnlockWorkingSetShared(v19, v22);
      if ( v18 )
      {
        MiReturnFullProcessCommitment((ULONG_PTR)Process, v18);
      }
      v27 = v37 == 0;
      *a6 = v39;
      if ( !v27 )
      {
        *a7 = 1;
      }
      return 0LL;
    }
    while ( 1 )
    {
      v24 = v34;
      if ( v34 )
      {
        if ( v23 )
        {
          if ( v44 )
          {
            MiFlushTbList(v44);
            MiReleaseProcessorFlushList();
            v44 = 0LL;
            v45 = 0LL;
          }
          MiUnlockPageTableInternal(v19, v23);
        }
        if ( MiWorkingSetIsContended(v19, 0) || KeShouldYieldProcessor() )
        {
          LOBYTE(v28) = v33;
          MiUnlockWorkingSetShared(v19, v28);
          MiLockWorkingSetShared(v19);
        }
      }
      v25 = MiComputeCheckPte(v14, v36);
      v42 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v25, v20, v33, 0);
      if ( v24 )
      {
        break;
      }
      if ( (unsigned int)MiProtectInitialVaAttributes((__int64)&v31, (__int64 *)v25) )
      {
        v34 = 1;
        break;
      }
      v19 = (__int64)p_Blink;
      v23 = 0LL;
      MiLockWorkingSetShared((__int64)p_Blink);
LABEL_27:
      if ( v14 > v43 )
      {
LABEL_28:
        v18 = v46[0];
        goto LABEL_29;
      }
    }
    while ( 1 )
    {
      v26 = *(_QWORD *)v25;
      if ( (*(_QWORD *)v25 & 1) != 0 )
      {
        break;
      }
      if ( (v26 & 0x400) != 0 )
      {
        MiProtectFlushPayload(&v31);
        if ( (int)MiMakeProtoLeafValid(v25, 1, v33) < 0 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        if ( (v26 & 0x800) == 0 )
        {
          MiProtectPageFilePte((__int64)&v31, v14, v26);
LABEL_20:
          v14 += 8 * v41;
          v25 = MiComputeCheckPte(v14, v36);
          goto LABEL_21;
        }
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(a1, v25, a4, 1) )
        {
          goto LABEL_20;
        }
      }
LABEL_21:
      if ( (v14 & 0xFFF) == 0 )
      {
LABEL_26:
        v19 = (__int64)p_Blink;
        v23 = v42;
        goto LABEL_27;
      }
      if ( v14 > v43 )
      {
        v23 = v42;
        v19 = (__int64)p_Blink;
        goto LABEL_28;
      }
    }
    if ( !(unsigned int)MiProtectValidPte((__int64)&v31, (unsigned __int64 *)v25, v26) )
    {
      goto LABEL_26;
    }
    goto LABEL_20;
  }
  return result;
}
