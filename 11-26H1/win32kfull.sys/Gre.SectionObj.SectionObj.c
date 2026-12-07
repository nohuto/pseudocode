/*
 * XREFs of ??0SectionObj@Gre@@QEAA@PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     cMapRemoteFonts
 * Callees:
 *     <none>
 */

Gre::SectionObj *__fastcall Gre::SectionObj::SectionObj(
        Gre::SectionObj *this,
        union _LARGE_INTEGER *a2,
        __int64 a3,
        __int64 a4)
{
  LOBYTE(a4) = 1;
  Gre::SectionObj::SectionObj((__int64)this, 0LL, (__int64)a2, a4, 0LL);
  return this;
}
