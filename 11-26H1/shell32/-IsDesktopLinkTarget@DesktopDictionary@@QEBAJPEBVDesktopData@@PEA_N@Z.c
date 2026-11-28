/*
 * XREFs of ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x18013D650
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800113A0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopDictionary::IsDesktopLinkTarget(
        DesktopDictionary *this,
        const struct DesktopData **a2,
        bool *a3)
{
  unsigned __int64 i; // r9
  const struct DesktopData **v5; // rcx

  *a3 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v5 = *(const struct DesktopData ***)(*((_QWORD *)this + 6) + 8 * i);
    if ( v5 != a2 && v5[11] == (const struct DesktopData *)a2 && v5[11] )
    {
      *a3 = 1;
      return 0LL;
    }
  }
  return 0LL;
}
