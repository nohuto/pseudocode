/*
 * XREFs of HalpInitializeCmc
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     HalpCmciInitializeErrorPacket
 *     HalpCmciInitProcessor
 *     HalpCmcInitializePolling
 *     HalpCmcStartPolling
 *     HalpIsCmciImplemented
 */

__int64 __fastcall HalpInitializeCmc(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // [rsp+40h] [rbp+18h]

  HIDWORD(v6) = 0;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 )
    {
      HalpCmcErrorSourceId = a2[7];
      HalpCmcErrorSource = a2;
      if ( HalpIsCmciImplemented(a1, (__int64)a2, a3) )
      {
        HalpCmciEnabled = 1;
        _InterlockedIncrement(&HalpCmciRevertToPolledMode);
      }
      HalpCmcInitializePolling((__int64)a2);
      HalpCmcStartPolling();
    }
    else
    {
      LODWORD(v6) = KeGetPcr()->Prcb.Number;
      if ( HalpIsCmciImplemented(a1, (__int64)a2, a3) )
      {
        HalpCmciInitializeErrorPacket((__int64)a2, v6);
        HalpCmciInitProcessor((__int64)a2, v6, v4);
      }
    }
  }
  else
  {
    HalpCmcErrorSourceId = a2[7];
    HalpCmcErrorSource = a2;
  }
  return 0LL;
}
