/*
 * XREFs of ?IsNamespaceUri@CUnmappedXmlAttrib@@QEBA_NPEBG@Z @ 0x1804ADAB8
 * Callers:
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x1804AC610 (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CUnmappedXmlAttrib::IsNamespaceUri(CUnmappedXmlAttrib *this, const unsigned __int16 *a2)
{
  const WCHAR *v3; // rdx
  bool result; // al
  bool v6; // zf

  v3 = (const WCHAR *)*((_QWORD *)this + 1);
  if ( !v3 )
  {
    if ( !a2 || !*a2 )
      return StrCmpIW(L"xmlns", *((PCWSTR *)this + 2)) == 0;
    return 0;
  }
  if ( !a2 )
    return 0;
  if ( !*a2 )
    return 0;
  if ( StrCmpIW(L"xmlns", v3) )
    return 0;
  v6 = StrCmpIW(*((PCWSTR *)this + 2), a2) == 0;
  result = 1;
  if ( !v6 )
    return 0;
  return result;
}
