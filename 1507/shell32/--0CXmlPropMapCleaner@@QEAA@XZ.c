/*
 * XREFs of ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x1800AE0FC
 * Callers:
 *     sub_180001310 @ 0x180001310 (sub_180001310.c)
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__fastcall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  hdpa = 0LL;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
