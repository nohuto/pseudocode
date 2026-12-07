/*
 * XREFs of ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 * Callers:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callees:
 *     TlsGetValue_0
 */

struct CDUIResourceManager::REFCOUNTEDPARSER *__fastcall CDUIResourceManager::_GetRefCountedParserForThread(
        CDUIResourceManager *this)
{
  DWORD v1; // ecx

  v1 = *((_DWORD *)this + 4);
  if ( v1 == -1 )
  {
    return 0LL;
  }
  else
  {
    return (struct CDUIResourceManager::REFCOUNTEDPARSER *)TlsGetValue_0(v1);
  }
}
