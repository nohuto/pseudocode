/*
 * XREFs of RawStartConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider
 */

__int64 RawStartConfigModule()
{
  __int64 result; // rax

  result = InetStartNsiProvider((__int64)RawInetTransport, (__int64)&RawNsiInterfaceDispatch);
  if ( (int)result >= 0 )
  {
    RawStartedModules |= 0x20uLL;
  }
  return result;
}
