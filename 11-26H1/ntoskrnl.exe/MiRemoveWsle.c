/*
 * XREFs of MiRemoveWsle
 * Callers:
 *     MiCombineWithExisting
 *     MiTerminateWsle
 * Callees:
 *     MiGetSystemRegionType
 *     MiIsDriverPage
 *     MiLockWorkingSetCoreShared
 *     MiLogRemoveWsleEvent
 *     MiReadPteShadow
 *     MiUnlockWorkingSetCoreShared
 *     MiUpdateWorkingSetAgeDistribution
 *     MiWriteWsle
 */

volatile signed __int32 *__fastcall MiRemoveWsle(__int64 a1, unsigned __int64 a2, char a3, int a4, int a5)
{
  int v5; // ebx
  __int64 *v10; // rcx
  BOOL v11; // r11d
  unsigned __int8 v12; // bp
  int v13; // r14d
  int *v14; // rdx
  char v15; // al
  volatile signed __int32 *result; // rax
  struct _KTHREAD *v17; // rax
  __int64 v18; // rax
  volatile signed __int64 *v19; // rcx
  volatile signed __int64 *v20; // rcx

  v5 = *(_DWORD *)(a1 + 184);
  MiLockWorkingSetCoreShared(a1);
  v10 = (__int64 *)0xFFFFF6FFFFFFFFFFLL;
  if ( a5 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 160));
    if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(a1 + 144));
    }
  }
  if ( (v5 & 0xF) == 3 )
  {
    if ( PsNtosImageBase
      && (a2 >= (unsigned __int64)PsNtosImageBase && a2 < PsNtosImageEnd
       || a2 >= (unsigned __int64)PsHalImageBase && a2 < PsHalImageEnd) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[72]);
    }
    else if ( (unsigned int)MiGetSystemRegionType(a2) == 11 )
    {
      v17 = MiIsDriverPage(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1);
      v10 = (__int64 *)0xFFFFF6FFFFFFFFFFLL;
      if ( v17 )
      {
        _InterlockedDecrement((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[76]);
      }
    }
    else
    {
      v10 = (__int64 *)0xFFFFF6FFFFFFFFFFLL;
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)(a1 + 152));
  v11 = (v5 & 0xF) != 0;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 136));
    v12 = a3 & 0xF;
    v11 = v12 == 8;
    if ( a4 == 9 )
    {
      goto LABEL_28;
    }
    v13 = 1;
    if ( a4 == 10 )
    {
      v10 = (__int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v18 = *v10;
      if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        LOBYTE(v18) = MiReadPteShadow((unsigned __int64)v10, *v10);
      }
      if ( (v18 & 1) != 0 )
      {
LABEL_28:
        MiWriteWsle((__int64)v10, a2, a4 & 0xF);
        v13 = 1;
      }
    }
  }
  else
  {
    v13 = 0;
    v12 = a3 & 0xF;
  }
  if ( !v11 )
  {
    MiUpdateWorkingSetAgeDistribution(a1, a2, v12, -1LL, 0);
  }
  v14 = &dword_140E37C40;
  v15 = *(_DWORD *)(a1 + 184) & 0xF;
  if ( v15 != 1 )
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v19 = &qword_140E37C48;
    if ( v15 != 1 )
    {
      v19 = (volatile signed __int64 *)8;
    }
    _InterlockedDecrement64(v19);
    if ( v13 )
    {
      v20 = &qword_140E37C50;
      if ( v15 != 1 )
      {
        v20 = (volatile signed __int64 *)16;
      }
      _InterlockedDecrement64(v20);
    }
  }
  result = MiUnlockWorkingSetCoreShared(a1);
  if ( (DWORD1(PerfGlobalGroupMask) & 0x8000000) != 0 )
  {
    return (volatile signed __int32 *)MiLogRemoveWsleEvent(a2, v5 & 0xF);
  }
  return result;
}
