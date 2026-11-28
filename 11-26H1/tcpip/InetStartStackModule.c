/*
 * XREFs of InetStartStackModule @ 0x14015C660
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_281deca998d43457d537c10e350a8576_Traceguids);
    }
    result = 3221225495LL;
  }
  InetStartedModules |= 4uLL;
  return result;
}
