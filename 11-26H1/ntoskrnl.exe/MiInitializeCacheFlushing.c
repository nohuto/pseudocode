/*
 * XREFs of MiInitializeCacheFlushing
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeInvalidateAllCaches
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFinalizePageAttribute
 *     MiFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiReleaseFreshPageAtDpc
 *     MiZeroPhysicalPage
 *     ZwQuerySystemInformation
 */

__int64 MiInitializeCacheFlushing()
{
  unsigned __int8 v0; // al
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // edx
  __int64 CurrentIrql; // r12
  int v6; // r15d
  int v7; // esi
  size_t v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // r14
  PVOID PoolMm; // r13
  size_t v12; // r12
  LARGE_INTEGER v13; // rbx
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER v15; // rcx
  signed __int32 v16[8]; // [rsp+0h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-58h] BYREF
  size_t Size; // [rsp+28h] [rbp-50h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  _OWORD SystemInformation[2]; // [rsp+40h] [rbp-38h] BYREF

  v19 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemFlushInformation, SystemInformation, 0x20u, 0LL) >= 0
    && (BYTE8(SystemInformation[0]) & 1) != 0 )
  {
    byte_140E2DAD9 = 1;
  }
  MiInitializePageColorBase(0LL, 3, 0, (__int64)&v19);
  v0 = _InterlockedExchangeAdd((volatile signed __int32 *)v19, 1u);
  result = MiGetPage((__int64)&MiSystemPartition, v0 | DWORD2(v19) & 0xFFFFFF00, 0);
  v2 = result;
  if ( result != -1 )
  {
    Size = 0LL;
    v3 = 48 * result - 0x220000000000LL;
    MiFinalizePageAttribute(v3, 1u, 0);
    CurrentIrql = KeGetCurrentIrql();
    v6 = 2;
    *(_QWORD *)&v19 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    v7 = 4;
    do
    {
      MiZeroPhysicalPage(0LL, v2, 2, 0);
      PerformanceFrequency.LowPart = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&PerformanceFrequency);
        }
        while ( *(__int64 *)(v3 + 24) < 0 );
      }
      *(_DWORD *)(v3 + 32) &= 0xFF3FFFFF;
      _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiFlushCacheForAttributeChange(v2, 1LL, 0, &Size);
      PerformanceFrequency.LowPart = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&PerformanceFrequency);
        }
        while ( *(__int64 *)(v3 + 24) < 0 );
      }
      *(_DWORD *)(v3 + 32) = *(_DWORD *)(v3 + 32) & 0xFF3FFFFF | 0x400000;
      _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiFlushEntireTbDueToAttributeChange();
      --v7;
    }
    while ( v7 );
    v8 = Size >> 2;
    if ( Size >> 2 )
    {
      v9 = dword_140E2DAB0;
      v10 = 0LL;
      if ( !dword_140E2DAB0 )
      {
        v9 = 256;
      }
      Size = 3 * (v9 >> 2);
      PoolMm = ExAllocatePoolMm(
                 64LL,
                 Size,
                 538996045LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      if ( PoolMm )
      {
        v12 = Size;
        do
        {
          memset_0(PoolMm, 0, v12);
          PerformanceFrequency.QuadPart = 0LL;
          v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
          if ( PerformanceFrequency.QuadPart != 10000000 )
          {
            v13.QuadPart = 10000000 * v13.QuadPart / PerformanceFrequency.QuadPart;
          }
          _InterlockedOr(v16, 0);
          ++dword_140E2DAEC;
          KeInvalidateAllCaches();
          _InterlockedOr(v16, 0);
          PerformanceFrequency.QuadPart = 0LL;
          v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
          if ( PerformanceFrequency.QuadPart != 10000000 )
          {
            v14.QuadPart = 10000000 * v14.QuadPart / PerformanceFrequency.QuadPart;
          }
          _InterlockedOr(v16, 0);
          v15 = v13;
          if ( v14.QuadPart >= (unsigned __int64)v13.QuadPart )
          {
            v15 = v14;
          }
          v10 += v15.QuadPart - v13.QuadPart;
          --v6;
        }
        while ( v6 );
        ExFreePoolWithTag(PoolMm, 0);
        LOBYTE(CurrentIrql) = v19;
        dword_140E2DAF4 = (v10 & 0xFFFFFFFFFFFFFFFEuLL) / v8;
      }
    }
    MiReleaseFreshPageAtDpc(v3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = (unsigned __int8)CurrentIrql;
    __writecr8((unsigned __int8)CurrentIrql);
  }
  return result;
}
