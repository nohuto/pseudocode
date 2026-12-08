/*
 * XREFs of MiRemoveSystemImagePage
 * Callers:
 *     MiLockCode
 *     MiMakeDriverPageStayResident
 * Callees:
 *     KeYieldProcessorEx
 *     MiTerminateWsle
 */

__int64 __fastcall MiRemoveSystemImagePage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  unsigned int *p_UserTime; // rax
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v7; // [rsp+48h] [rbp+10h] BYREF

  *(_BYTE *)(a3 + 35) |= 8u;
  v7.Value = 0;
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v4 = a2 << 25 >> 16;
  if ( PsNtosImageBase
    && (v4 < PsNtosImageEnd && v4 >= (unsigned __int64)PsNtosImageBase
     || v4 < PsHalImageEnd && v4 >= (unsigned __int64)PsHalImageBase) )
  {
    p_UserTime = (unsigned int *)&stru_140E2D510.SchedulerApcFill5[80];
  }
  else
  {
    p_UserTime = &stru_140E2D510.UserTime;
  }
  _InterlockedDecrement((volatile signed __int32 *)p_UserTime);
  result = MiTerminateWsle(a1, v4, 0, 1u, (int *)&v7);
  v7.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
      result = *(_QWORD *)(a3 + 24);
    }
    while ( result < 0 );
  }
  return result;
}
