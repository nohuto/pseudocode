/*
 * XREFs of MiCapturePfnVm
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckProcessCombineSequence
 *     MiCombineCandidate
 *     MiGetAnyMultiplexedVm
 *     MiGetCombineDomain
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 *     MiProcessSuitableForCombining
 *     MiSafeLockPage
 *     ObReferenceObjectSafeWithTag
 *     VmCheckPageCombine
 */

__int64 __fastcall MiCapturePfnVm(__int64 a1, const __m128i *a2, char a3, __int64 a4, __int64 a5)
{
  _QWORD *v6; // r15
  unsigned int v8; // r10d
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ebp
  unsigned __int8 v13; // al
  unsigned __int64 v14; // rsi
  int v15; // r15d
  int v16; // ecx
  __int64 TopLevelPfn; // r13
  PEPROCESS PageTablePfnBuddyRaw; // r15
  __int64 AnyMultiplexedVm; // rbx
  int v22; // [rsp+90h] [rbp+28h]

  v6 = *(_QWORD **)a1;
  v8 = *(_DWORD *)(a1 + 136);
  v10 = *(_QWORD *)(a1 + 120);
  v11 = 0LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_DWORD *)(a5 + 16) = 24;
  while ( 1 )
  {
    if ( (unsigned int)v11 >= v8 )
    {
      v12 = 0;
      goto LABEL_6;
    }
    if ( a4 == *(_QWORD *)(v10 + 8 * v11) )
    {
      break;
    }
    v11 = (unsigned int)(v11 + 1);
  }
  v12 = 1;
  *(_QWORD *)(a5 + 24) = qword_140E2EE10;
LABEL_6:
  v13 = MiSafeLockPage((__int64)a2[0x22000000000LL].m128i_i64 / 48);
  v14 = v13;
  if ( v13 == 17 )
  {
    return 0LL;
  }
  v22 = MiCombineCandidate(v6, a3, a2);
  v15 = v22;
  if ( !v22 )
  {
    _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v14 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      __writecr8(v14);
    }
    return 0LL;
  }
  v16 = ((unsigned __int32)a2[1].m128i_i32[0] >> 5) & 0x1F;
  *(_QWORD *)(a5 + 8) = a2->m128i_i64[1] | 0x8000000000000000uLL;
  *(_DWORD *)(a5 + 16) = v16;
  if ( v22 == 1 )
  {
    TopLevelPfn = MiGetTopLevelPfn((ULONG_PTR)a2);
    PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
    AnyMultiplexedVm = (unsigned __int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink & -(__int64)MiProcessSuitableForCombining((__int64)PageTablePfnBuddyRaw);
    if ( !v12
      && ((HIDWORD(PageTablePfnBuddyRaw[4].ThreadListHead.Flink) & 0x1000) != 0
       || !MiCheckProcessCombineSequence((__int64)PageTablePfnBuddyRaw, *(_DWORD *)(a1 + 288))) )
    {
      AnyMultiplexedVm = 0LL;
    }
    if ( ObReferenceObjectSafeWithTag(PageTablePfnBuddyRaw, 'bCmM') )
    {
      *(_QWORD *)a5 = PageTablePfnBuddyRaw;
    }
    else
    {
      AnyMultiplexedVm = 0LL;
    }
    v15 = v22;
    if ( (const __m128i *)TopLevelPfn != a2 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else if ( v12 )
  {
    AnyMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(3);
  }
  else
  {
    AnyMultiplexedVm = 0LL;
  }
  _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v14 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(v14);
  }
  if ( AnyMultiplexedVm )
  {
    if ( !v12 )
    {
      *(_QWORD *)(a5 + 24) = MiGetCombineDomain(v15, AnyMultiplexedVm);
    }
    if ( v15 == 1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a5 + 1648LL) )
      {
        return -(__int64)VmCheckPageCombine(*(_QWORD *)a5, v12) & AnyMultiplexedVm;
      }
    }
  }
  return AnyMultiplexedVm;
}
