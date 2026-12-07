/*
 * XREFs of MiPrepareImagePagesForHotPatch
 * Callers:
 *     MiPrepareToHotPatchImage
 *     MmPrepareImagePagesForHotPatch
 * Callees:
 *     _tlgKeywordOn
 *     IoFreeMdl
 *     IopAllocateMdl
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiCountSharedPages
 *     MiGetProtoPteAddress
 *     MiLockWorkingSetShared
 *     MiLogHotPatchPagesLocked
 *     MiMakeSystemAddressValid
 *     MiModeCopyExceptionFilterEx
 *     MiProbeAndLockPages
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     RtlReadULong64FromUser
 */

__int64 __fastcall MiPrepareImagePagesForHotPatch(__int64 *a1, __int64 a2, __int64 a3)
{
  _KPROCESS *Process; // rbx
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  __int64 result; // rax
  __int64 p_Blink; // r15
  struct _MDL *v10; // rsi
  unsigned __int64 v11; // r12
  int v12; // ebx
  char v13; // bl
  unsigned __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // ebx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r14
  __int64 v23; // r9
  struct _MDL *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r13
  struct _MDL *v27; // r15
  struct _MDL *v28; // r8
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 v30; // r12
  __int64 v31; // rbx
  unsigned __int16 v32; // cx
  __int64 v33; // r9
  struct _MDL *v34; // rax
  __int64 v35; // rax
  int v36; // [rsp+30h] [rbp-B8h]
  __int64 v37; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v38; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v39; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v40; // [rsp+50h] [rbp-98h]
  __int64 v41; // [rsp+58h] [rbp-90h]
  unsigned __int8 v42; // [rsp+60h] [rbp-88h]
  struct _MDL *v43; // [rsp+68h] [rbp-80h]
  __int64 v44; // [rsp+70h] [rbp-78h] BYREF
  __int128 v45; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v46; // [rsp+90h] [rbp-58h]
  PMDL Mdl; // [rsp+98h] [rbp-50h]
  __int64 v48[9]; // [rsp+A0h] [rbp-48h] BYREF
  struct _MDL *v52; // [rsp+108h] [rbp+20h] BYREF

  v44 = 0LL;
  v45 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v40 = (ULONG_PTR)Process;
  v5 = *a1;
  v37 = v5;
  v6 = (((a2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v46 = v6 + 8 * (a3 - 1);
  v7 = MiCountSharedPages(v5, v6, v46);
  v39 = v7;
  if ( v7 )
  {
    result = MiChargeFullProcessCommitment((ULONG_PTR)Process, v7);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v10 = 0LL;
  Mdl = 0LL;
  v41 = 0LL;
  v38 = a2;
  v11 = 0LL;
  v12 = 1;
  v36 = 1;
  LOBYTE(v52) = MiLockWorkingSetShared(p_Blink);
  while ( v6 <= v46 )
  {
    if ( !v12 && (v6 & 0xFFF) != 0 )
    {
      v13 = (char)v52;
    }
    else
    {
      if ( v11 )
      {
        MiUnlockPageTableInternal(p_Blink, v11);
      }
      v11 = (((v6 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      v13 = (char)v52;
      MiMakeSystemAddressValid(v6, (*(_DWORD *)(v5 + 48) >> 10) & 0x7F, (KIRQL)v52, 0);
      v36 = 0;
    }
    v14 = *(_QWORD *)v6;
    if ( (*(_QWORD *)v6 & 1) == 0 )
    {
      MiUnlockPageTableInternal(p_Blink, v11);
      LOBYTE(v15) = v13;
      MiUnlockWorkingSetShared(p_Blink, v15);
      v11 = 0LL;
      RtlReadULong64FromUser(v38);
      goto LABEL_13;
    }
    if ( *(__int64 *)(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) < 0
      && (*(__int64 *)(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) <= 0
       || (*(_QWORD *)(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0x10000000000LL) != 0)
      && (v16 = *(_QWORD *)(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8),
          (v16 | 0x8000000000000000uLL) == MiGetProtoPteAddress(v37, v38 >> 12, 0, v48)) )
    {
      if ( (v14 & 0x800) != 0 )
      {
        MiUnlockPageTableInternal(p_Blink, v11);
        LOBYTE(v17) = (_BYTE)v52;
        MiUnlockWorkingSetShared(p_Blink, v17);
        v18 = -1073741755;
LABEL_54:
        v5 = v37;
        goto LABEL_55;
      }
      v19 = MiCopyOnWrite(v38, (unsigned __int64 *)v6, -1LL, 0, &v44);
      if ( v19 >= 0 )
      {
        if ( (v14 & 0x200) == 0 )
        {
          ++v41;
        }
        goto LABEL_24;
      }
      MiUnlockPageTableInternal(p_Blink, v11);
      LOBYTE(v20) = (_BYTE)v52;
      MiUnlockWorkingSetShared(p_Blink, v20);
      v11 = 0LL;
      MiCopyOnWriteCheckConditions(p_Blink, v19, v44);
LABEL_13:
      v12 = 1;
      v36 = 1;
      MiLockWorkingSetShared(p_Blink);
      v5 = v37;
    }
    else
    {
LABEL_24:
      v6 += 8LL;
      v38 += 4096LL;
      v5 = v37;
      v12 = v36;
    }
  }
  MiUnlockPageTableInternal(p_Blink, v11);
  LOBYTE(v21) = (_BYTE)v52;
  MiUnlockWorkingSetShared(p_Blink, v21);
  v22 = a3;
  v24 = (struct _MDL *)IopAllocateMdl(a2, (_DWORD)a3 << 12, 0, v23, 0LL, 0);
  v10 = v24;
  v43 = v24;
  if ( !v24 )
  {
    v18 = -1073741670;
    goto LABEL_55;
  }
  *(_QWORD *)&v45 = 0LL;
  v18 = MiProbeAndLockPages((__int64)v24, &v45);
  if ( v18 >= 0 )
  {
    v10->MdlFlags |= 0x80u;
    v26 = 0LL;
    v27 = v10 + 1;
    v28 = (struct _MDL *)((char *)v10 + 8 * a3 + 48);
    v52 = v28;
    CurrentIrql = KeGetCurrentIrql();
    v42 = CurrentIrql;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v25) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v25);
      v28 = v52;
    }
    if ( v27 < v28 )
    {
      v30 = (unsigned __int64)v52;
      do
      {
        v31 = 48 * (__int64)v27->Next;
        LODWORD(v52) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)&v52);
          }
          while ( *(__int64 *)(v31 - 0x220000000000LL + 24) < 0 );
        }
        v25 = *(_QWORD *)(v31 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL;
        v32 = (v25 != 0) + 1;
        if ( (*(_BYTE *)(v31 - 0x220000000000LL + 34) & 8) != 0 )
        {
          v25 = -v25;
          v32 = (v25 != 0) + 2;
        }
        if ( (unsigned __int16)*(_DWORD *)(v31 - 0x220000000000LL + 32) > v32 )
        {
          ++v26;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v31 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v27 = (struct _MDL *)((char *)v27 + 8);
      }
      while ( (unsigned __int64)v27 < v30 );
      v10 = v43;
      CurrentIrql = v42;
      v22 = a3;
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v25) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
    }
    __writecr8(CurrentIrql);
    if ( v26
      && *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
    {
      v33 = *(_QWORD *)(***(_QWORD ***)(v37 + 80) + 56LL);
      MiLogHotPatchPagesLocked(a2, a2, (v22 << 12) + a2 - 1, *(_DWORD *)(v33 + 60), *(_DWORD *)(v33 + 72), v26);
    }
    v34 = (struct _MDL *)a1[7];
    if ( v34 )
    {
      v10->Next = v34;
    }
    a1[7] = (__int64)v10;
    v10 = 0LL;
    v18 = 0;
    goto LABEL_54;
  }
LABEL_55:
  if ( v41 )
  {
    v35 = v41 + (((unsigned __int64)*(unsigned __int8 *)(v5 + 34) << 32) | *(unsigned int *)(v5 + 52));
    *(_DWORD *)(v5 + 52) += v41;
    *(_BYTE *)(v5 + 34) = BYTE4(v35);
  }
  if ( v39 != v41 )
  {
    MiReturnFullProcessCommitment(v40, v39 - v41);
  }
  if ( v10 )
  {
    IoFreeMdl(v10);
  }
  return (unsigned int)v18;
}
