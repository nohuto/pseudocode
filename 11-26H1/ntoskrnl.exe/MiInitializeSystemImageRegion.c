/*
 * XREFs of MiInitializeSystemImageRegion
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCreateInitialSystemWsles
 *     MiFreeKernelPadSections
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeDriverPtes
 *     MiInitializeDynamicRegion
 *     MiSplitBitmapPages
 *     MxMarkActiveDriverBits
 *     RtlClearBitsEx
 */

__int64 __fastcall MiInitializeSystemImageRegion(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  unsigned __int64 i; // rdi
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // ebp
  int v13; // ebx
  unsigned int v14; // ebx
  PVOID PoolMm; // rax
  _QWORD v17[8]; // [rsp+30h] [rbp-78h] BYREF

  v1 = qword_140E38048;
  v3 = qword_140E38040;
  if ( !(unsigned int)MiInitializeDynamicRegion(11, qword_140E38040, qword_140E38048) )
  {
    return 0LL;
  }
  v4 = v3 + v1 - 1;
  v5 = 0LL;
  do
  {
    v3 = (((v3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v4 = (((v4 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v6 = 2 * v5++;
    v17[v6] = v3;
    v17[v6 + 1] = v4;
  }
  while ( v5 != 4 );
  MxMarkActiveDriverBits((unsigned __int64 *)&qword_140E2DE70, (_QWORD *)v3, v4, (__int64)v17, 3);
  v7 = qword_140E2DE78;
  v8 = (_QWORD *)((((qword_140E2DE78 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  for ( i = 0LL; i < qword_140E2DE70; i += 0x8000LL )
  {
    if ( (*v8 & 0x800LL) == 0 )
    {
      if ( !(unsigned int)MiSplitBitmapPages(4u) )
      {
        return 0LL;
      }
      RtlClearBitsEx((__int64)&qword_140E2DE70, i, 0x8000uLL);
    }
    v7 += 4096LL;
    ++v8;
  }
  qword_140E2DE70 = i;
  v10 = 0LL;
  stru_140E2D510.SchedulerApc.NormalContext = 0LL;
  stru_140E2D510.SuspendEvent.Header.WaitListHead.Flink = 0LL;
  while ( !(_DWORD)v10 )
  {
    v11 = *((_QWORD *)&MiState + v10 + 463);
    v12 = *(_DWORD *)(v11 + 64) & 0xFFF;
    v13 = *(_DWORD *)(v11 + 64) >> 12;
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(*(_QWORD *)(v11 + 48)) )
    {
      v14 = ((v12 != 0) + 511 + v13) & 0xFFFFFE00;
    }
    else
    {
      v14 = (v12 != 0) + v13;
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               8 * (((v14 & 0x3F) != 0) + (v14 >> 6)),
               538987885LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      return 0LL;
    }
    v10 = 1LL;
    *((_QWORD *)&MiState + 464) = v14;
    *((_QWORD *)&MiState + 465) = PoolMm;
  }
  if ( !(unsigned int)MiInitializeBootLoadedDriverPfns(a1)
    || !(unsigned int)MiInitializeDriverPtes(a1)
    || !MiCreateInitialSystemWsles() )
  {
    return 0LL;
  }
  _mm_lfence();
  MiFreeKernelPadSections(
    *((_QWORD **)stru_140E2D510.SchedulerApc.Reserved[0] + 6),
    *((_QWORD *)stru_140E2D510.SchedulerApc.Reserved[0] + 6) + *((_DWORD *)stru_140E2D510.SchedulerApc.Reserved[0] + 16));
  return 1LL;
}
