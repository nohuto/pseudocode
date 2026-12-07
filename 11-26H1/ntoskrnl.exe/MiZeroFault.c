/*
 * XREFs of MiZeroFault
 * Callers:
 *     MiUserFault
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiAllowGuardFault
 *     MiCheckFatalAccessViolation
 *     MiCheckVadSequential
 *     MiCheckVirtualAddress
 *     MiInitializeZeroFaultPacket
 *     MiMakeDemandZeroPte
 *     MiMakePrototypePteVadLookup
 *     MiPrefetchJumpVad
 *     MiResolvePrivateZeroFault
 *     MiResolveSharedZeroFault
 *     MiUpdatePageTableUseCount
 */

__int64 __fastcall MiZeroFault(__int64 a1, _BYTE *a2, unsigned int *a3, __int64 *a4, _QWORD *a5)
{
  _QWORD *v5; // rax
  struct _KTHREAD *CurrentThread; // r9
  ULONG_PTR v8; // r14
  ULONG_PTR v9; // r12
  __int64 *v10; // r12
  __int64 v11; // r8
  _BYTE *v12; // rcx
  __int64 Process; // r13
  __int64 v14; // rax
  struct _LIST_ENTRY *Flink; // rbx
  __int64 v16; // r15
  volatile signed __int32 *v17; // rcx
  int v18; // ecx
  volatile signed __int32 *v19; // rcx
  unsigned int v20; // esi
  __int64 result; // rax
  char v22; // si
  char v23; // cl
  __int64 PrototypePteVadLookup; // rax
  unsigned int v25; // r14d
  struct _LIST_ENTRY BugCheckParameter2; // [rsp+30h] [rbp-51h] BYREF
  __int128 v27; // [rsp+40h] [rbp-41h] BYREF
  __int128 v28; // [rsp+50h] [rbp-31h]
  __int128 v29; // [rsp+60h] [rbp-21h]
  __m256i v30; // [rsp+70h] [rbp-11h]
  void *retaddr; // [rsp+D8h] [rbp+57h]
  unsigned int v32; // [rsp+E0h] [rbp+5Fh] BYREF
  _BYTE *v33; // [rsp+E8h] [rbp+67h]
  unsigned int *v34; // [rsp+F0h] [rbp+6Fh]
  __int64 *v35; // [rsp+F8h] [rbp+77h]

  v35 = a4;
  v34 = a3;
  v33 = a2;
  v5 = a5;
  *a2 = 1;
  *a4 = 0LL;
  *(_OWORD *)v30.m256i_i8 = 0LL;
  *v5 = 0LL;
  *(_OWORD *)((char *)&v30.m256i_u64[1] + 4) = 0LL;
  BugCheckParameter2.Flink = 0LL;
  v27 = 0LL;
  v32 = 0;
  v28 = 0LL;
  BugCheckParameter2.Blink = 0LL;
  v29 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)a1;
  v9 = *(_QWORD *)a1;
  *a3 = 24;
  v10 = (__int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( v8 >= 0xFFFF800000000000uLL )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (v11 & 1) != 0 && *v12 == 1 )
    {
      return 0LL;
    }
    if ( v8 >= 0xFFFFF68000000000uLL
      && v8 <= 0xFFFFF6FFFFFFFFFFuLL
      && v11
      && ((v11 & 1) == 0 || (unsigned __int8)(*v12 - 7) > 1u) )
    {
      KeBugCheckEx(0x50u, v8, *(_QWORD *)(a1 + 8), (ULONG_PTR)v10, 6uLL);
    }
  }
  Process = (__int64)CurrentThread->ApcState.Process;
  v14 = MiCheckVirtualAddress(v8, (int *)&v32, (__int64 *)&BugCheckParameter2, &BugCheckParameter2.Blink);
  Flink = BugCheckParameter2.Flink;
  v16 = v14;
  if ( BugCheckParameter2.Flink )
  {
    if ( (unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
    {
      if ( !_InterlockedIncrement((volatile signed __int32 *)&Flink[2].Flink + 1) )
      {
        KeBugCheckEx(0x1Au, 0x41203uLL, (ULONG_PTR)Flink, 0LL, 0LL);
      }
      *(_QWORD *)(a1 + 152) = Flink;
      v17 = (volatile signed __int32 *)&Flink[4];
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v17, 0xBFFFFFFF);
        _InterlockedDecrement(v17);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v17, retaddr);
      }
      *(_DWORD *)(a1 + 80) &= ~0x40000u;
      if ( BugCheckParameter2.Blink )
      {
        v18 = (LODWORD(BugCheckParameter2.Blink->Flink[3].Blink) >> 20) & 0x7F;
        *(_DWORD *)(a1 + 80) |= 0x40000u;
        *(_DWORD *)(a1 + 160) = v18;
      }
    }
    else
    {
      v19 = (volatile signed __int32 *)&Flink[4];
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v19, 0xBFFFFFFF);
        _InterlockedDecrement(v19);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v19, retaddr);
      }
    }
  }
  MiInitializeZeroFaultPacket(a1, &BugCheckParameter2, (unsigned int *)&v27);
  v20 = v32;
  if ( v32 == 24 )
  {
    MiCheckFatalAccessViolation(v8, (__int64)Flink, *(_QWORD *)(a1 + 8), Process);
    if ( (v27 & 2) != 0 && Flink )
    {
      MiPrefetchJumpVad(v30.m256i_i64[0], (__int64)Flink, v8);
      return 3221225477LL;
    }
    return 3221225477LL;
  }
  if ( v32 >> 3 == 2 )
  {
    if ( (v27 & 2) == 0 )
    {
      if ( !MiAllowGuardFault(*(_QWORD *)(a1 + 16)) )
      {
        return 3221225477LL;
      }
      v22 = v20 & 0xEF;
      v23 = v22;
      if ( v16 )
      {
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(v22);
      }
      else
      {
        if ( ((__int64)Flink[3].Flink & 0x8080000) != 0x8080000 )
        {
          v23 = v22;
        }
        PrototypePteVadLookup = MiMakeDemandZeroPte(v23);
      }
      *v10 = PrototypePteVadLookup;
      MiUpdatePageTableUseCount(v8, 1);
      *v33 = 2;
    }
    return 0LL;
  }
  LODWORD(v29) = v32;
  *((_QWORD *)&v28 + 1) = v16;
  if ( v16 )
  {
    v25 = 0;
    if ( (v27 & 2) == 0 )
    {
      if ( Flink )
      {
        if ( (__int64)Flink[8].Flink >= 0 )
        {
          v25 = MiCheckVadSequential((__int64)&v27);
          if ( v25 == -1073741280 )
          {
            *(_DWORD *)(a1 + 80) |= 0x20u;
            *(_QWORD *)(a1 + 88) = Flink;
          }
        }
      }
    }
    *v33 = 0;
    *v34 = v20;
    *v35 = v16;
    MiResolveSharedZeroFault((unsigned int *)&v27);
    result = v25;
    *(_DWORD *)(a1 + 80) ^= (*(_DWORD *)(a1 + 80) ^ ((unsigned int)v27 >> 1)) & 0x1FE00;
  }
  else
  {
    result = MiResolvePrivateZeroFault((__int64)&v27);
    *a5 = v30.m256i_i64[3];
  }
  return result;
}
