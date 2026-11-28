/*
 * XREFs of sub_180001310 @ 0x180001310
 * Callers:
 *     <none>
 * Callees:
 *     ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x1800AE0FC (--0CXmlPropMapCleaner@@QEAA@XZ.c)
 */

int __fastcall sub_180001310(CXmlPropMapCleaner *a1)
{
  CXmlPropMapCleaner::CXmlPropMapCleaner(a1);
  return atexit((void (__cdecl *)())CXmlPropMapCleaner::~CXmlPropMapCleaner);
}
