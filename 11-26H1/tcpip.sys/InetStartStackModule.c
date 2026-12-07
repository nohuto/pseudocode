/*
 * XREFs of InetStartStackModule
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

__int64 InetStartStackModule()
{
  __int64 result; // rax

  InetNscb = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1112763977LL);
  if ( InetNscb )
  {
    result = 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_281deca998d43457d537c10e350a8576_Traceguids);
    }
    result = 3221225495LL;
  }
  InetStartedModules |= 4uLL;
  return result;
}
