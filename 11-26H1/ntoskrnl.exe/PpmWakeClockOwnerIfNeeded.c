/*
 * XREFs of PpmWakeClockOwnerIfNeeded
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     memset_0
 *     PoAllProcessorsDeepIdle
 */

char __fastcall PpmWakeClockOwnerIfNeeded(__int64 a1, char a2)
{
  char result; // al
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v8[264]; // [rsp+28h] [rbp-120h] BYREF

  result = (unsigned __int8)memset_0(v8, 0, 0x100uLL);
  if ( !(_BYTE)KiDynamicTickDisableReason && !PpmIpiLastClockOwnerDisable )
  {
    v5 = KiClockTimerOwner;
    if ( (_DWORD)KiClockTimerOwner != *(_DWORD *)(a1 + 36) && !a2 )
    {
      v6 = *(_QWORD *)(a1 + 35008);
      result = PoAllProcessorsDeepIdle();
      if ( result )
      {
        v7 = 2097153LL;
        memset_0(v8, 0, 0x100uLL);
        KeAddProcessorAffinityEx((unsigned __int16 *)&v7, v5);
        *(_WORD *)(v6 + 56) |= 0x800u;
        return HalRequestIpi(0, (unsigned __int16 *)&v7);
      }
    }
  }
  return result;
}
