/*
 * XREFs of MiCompleteProtoPteFault
 * Callers:
 *     MiIssueHardFault
 *     MiResolveDemandZeroFault
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAddWorkingSetEntries
 *     MiAllocateWsle
 *     MiCopyOnWrite
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetVirtualAddressState
 *     MiLockAndDecrementShareCount
 *     MiProtoFaultApplyPrivateFixups
 *     MiProtoFaultGetProtection
 *     MiProtoFaultLog
 *     MiSetFaultPacketDirectives
 */

__int64 __fastcall MiCompleteProtoPteFault(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // edi
  int v7; // eax
  ULONG_PTR v8; // r13
  ULONG_PTR v9; // r15
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  ULONG_PTR v16; // rbx
  unsigned int v17; // esi
  __int64 result; // rax
  ULONG_PTR v19; // r8
  int v20; // r12d
  _BYTE *v21; // rcx
  unsigned __int64 v22; // r15
  char v23; // di
  unsigned __int64 v24; // rax
  char v25; // dl
  unsigned __int64 v26; // rbx
  __int64 v27; // rax
  int v28; // eax
  char v29; // cl
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  char v32; // r9
  __int16 v33; // ax
  char v34; // al
  char v35; // al
  ULONG_PTR v36; // rbx
  int v37; // edx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-71h]
  __int128 v41; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-41h]
  __int64 v43; // [rsp+60h] [rbp-31h] BYREF
  _QWORD *v44; // [rsp+68h] [rbp-29h]
  __int64 v45; // [rsp+70h] [rbp-21h]
  __int64 v46; // [rsp+78h] [rbp-19h]
  ULONG_PTR v47; // [rsp+80h] [rbp-11h]
  ULONG_PTR v48; // [rsp+88h] [rbp-9h]
  __int64 v49; // [rsp+90h] [rbp-1h]
  unsigned __int64 v50; // [rsp+98h] [rbp+7h]
  __int64 v51; // [rsp+A0h] [rbp+Fh]
  ULONG_PTR BugCheckParameter2; // [rsp+F0h] [rbp+5Fh] BYREF
  __int64 v53; // [rsp+F8h] [rbp+67h]
  unsigned __int64 v54; // [rsp+100h] [rbp+6Fh]

  v5 = 0;
  v43 = a1;
  v44 = 0LL;
  v45 = 0LL;
  v7 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v46 = a2;
  if ( a3 )
  {
    v7 = 64;
    LODWORD(v51) = 64;
  }
  if ( a4 )
  {
    LODWORD(v51) = v7 | 0x20;
  }
  v53 = *(_QWORD *)(a1 + 56);
  v54 = *(_QWORD *)a1;
  v8 = ((v54 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = 48 * a2 - 0x220000000000LL;
  BugCheckParameter2 = v9;
  v47 = v9;
  v10 = *(_QWORD *)(v9 + 16);
  if ( (v10 & 0x400) != 0 )
  {
    if ( qword_140E2DB00 )
    {
      if ( (v10 & 0x10) != 0 )
      {
        v10 &= ~0x10uLL;
      }
      else
      {
        v10 &= qword_140E2DB08;
      }
    }
    v11 = (v10 >> 12) & 0x3FFFFFFFFFFLL;
    if ( v11 )
    {
      v12 = (_QWORD *)(qword_140E37F50 - 8 + 8 * v11);
    }
    else
    {
      v12 = 0LL;
    }
    v44 = v12;
    v45 = *v12;
    if ( PfSnNumActiveTraces )
    {
      MiProtoFaultLog((__int64)&v43);
    }
  }
  if ( v8 >= 0xFFFF800000000000uLL && byte_140E37E30[((v8 >> 39) & 0x1FF) - 256] == 4 )
  {
    v42 = 0LL;
    v41 = 0LL;
    if ( (int)MiGetVirtualAddressState((__int64)&v41, v8, 0) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x530BuLL, v8, 1uLL, v8);
    }
    v15 = v42 >> 12;
  }
  else
  {
    v13 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v14 = *(_QWORD *)v13;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL
      && v13 <= 0xFFFFF6FB7DBED7F8uLL
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v13 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v14 |= 0x20uLL;
          }
        }
      }
    }
    v15 = (v14 >> 12) & 0xFFFFFFFFFFLL;
  }
  v16 = 48 * v15 - 0x220000000000LL;
  v48 = v16;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v16 + 24) < 0 );
  }
  *(_QWORD *)(v16 + 24) = (*(_QWORD *)(v16 + 24) + 1LL) ^ (*(_QWORD *)(v16 + 24) ^ (*(_QWORD *)(v16 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiProtoFaultGetProtection((__int64)&v43);
  v17 = v51;
  if ( (v51 & 0x20) != 0 )
  {
    v19 = v9;
  }
  else
  {
    result = MiProtoFaultApplyPrivateFixups((__int64)&v43);
    if ( (int)result < 0 )
    {
      return result;
    }
    v19 = v47;
    v17 = v51;
    BugCheckParameter2 = v47;
  }
  v20 = HIDWORD(v49);
  if ( (v17 & 1) != 0 )
  {
    v20 = 0;
  }
  v21 = (_BYTE *)(a5 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (a5 & 1) != 0 && *v21 == 5 )
  {
    v22 = a5 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_30:
    v23 = v49;
    goto LABEL_31;
  }
  v22 = 0LL;
  if ( (a5 & 1) == 0 || *v21 != 3 )
  {
    goto LABEL_30;
  }
  v23 = v49 | 1;
LABEL_31:
  v24 = v50;
  if ( (v17 & 0x40) != 0
    && (v50 & 0x800) == 0
    && (v50 & 0x200) != 0
    && !KeGetCurrentThread()->ApcState.Process[1].ActiveGroupPadding[0] )
  {
    if ( !v22 && (MiFlags & 0x8000000) == 0 && (byte_140E2DA49 & 1) != 0 )
    {
      v24 = v50 & 0xFFFFFFFFFFFFFFDFuLL;
      v17 |= 0x10u;
    }
    v17 |= 8u;
  }
  v25 = *(_BYTE *)(a1 + 69);
  v26 = v24 & 0xFFFFFFFFFFFFFFDFuLL;
  if ( (v25 & 0x20) == 0 )
  {
    v26 = v24;
  }
  v27 = *(_QWORD *)(a1 + 16);
  if ( (v27 & 1) != 0 && *(_BYTE *)(v27 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    v26 &= ~0x20uLL;
  }
  if ( (v25 & 9) != 8 || (v25 & 4) != 0 )
  {
    goto LABEL_50;
  }
  v28 = *(unsigned __int16 *)(a1 + 66);
  if ( (_WORD)v28 )
  {
    if ( v28 + *(unsigned __int16 *)(a1 + 64) != (((unsigned int)v8 >> 3) & 0x1FF) )
    {
      goto LABEL_98;
    }
    v29 = *(_BYTE *)(a1 + 69) & 2;
    if ( *(__int64 *)(v19 + 40) >= 0 )
    {
      if ( !v29 )
      {
        v30 = *(_QWORD *)(a1 + 56);
        v31 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 64) << 12)
            + ((__int64)(*(_QWORD *)(a1 + 72) << 25) >> 16 << 25 >> 16);
        if ( v31 < 0xFFFFF68000000000uLL || v31 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v32 = 5;
        }
        else
        {
          v32 = 0;
          if ( (*(_DWORD *)(v30 + 184) & 0xF) == 0 )
          {
            v32 = 4;
          }
        }
        MiAddWorkingSetEntries(v30, v31, *(unsigned __int16 *)(a1 + 66), v32);
        *(_WORD *)(a1 + 66) = 0;
      }
      goto LABEL_44;
    }
    if ( v29 )
    {
LABEL_98:
      MiEmptyDeferredWorkingSetEntries(a1 + 56);
    }
  }
LABEL_44:
  v33 = *(_WORD *)(a1 + 66);
  if ( v33 )
  {
    v25 = *(_BYTE *)(a1 + 69);
    *(_WORD *)(a1 + 66) = v33 + 1;
  }
  else
  {
    *(_WORD *)(a1 + 66) = 1;
    *(_WORD *)(a1 + 64) = ((unsigned int)v8 >> 3) & 0x1FF;
    v34 = *(_BYTE *)(a1 + 69);
    v25 = v34 & 0xFD;
    v35 = v34 | 2;
    if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
    {
      v25 = v35;
    }
    *(_BYTE *)(a1 + 69) = v25;
  }
  v23 |= 4u;
LABEL_50:
  if ( (v25 & 1) != 0 )
  {
    v23 |= 0x10u;
  }
  BugCheckParameter4 = v26;
  v36 = BugCheckParameter2;
  if ( (unsigned int)MiAllocateWsle(v53, v8, (const __m128i *)BugCheckParameter2, v20, BugCheckParameter4, v23, v22) )
  {
    v37 = 0;
    if ( (v17 & 8) != 0 )
    {
      BugCheckParameter2 = 0LL;
      if ( *(_QWORD *)(a1 + 72) && (*(_BYTE *)(a1 + 69) & 1) == 0 && *(_WORD *)(a1 + 66) )
      {
        MiEmptyDeferredWorkingSetEntries(a1 + 56);
      }
      v37 = MiCopyOnWrite(v54, (unsigned __int64 *)v8, -1LL, 8 * ((v17 >> 4) & 1), (__int64 *)&BugCheckParameter2);
      if ( v37 < 0 )
      {
        MiSetFaultPacketDirectives(a1, v37, BugCheckParameter2);
        return 3221226548LL;
      }
    }
  }
  else
  {
    if ( (v23 & 4) != 0 )
    {
      --*(_WORD *)(a1 + 66);
    }
    MiLockAndDecrementShareCount(v36, 2);
    if ( (v17 & 2) == 0 )
    {
      MiLockAndDecrementShareCount(v48, 2);
    }
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v37;
}
