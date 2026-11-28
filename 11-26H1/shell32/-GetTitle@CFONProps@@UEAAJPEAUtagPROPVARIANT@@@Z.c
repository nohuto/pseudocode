/*
 * XREFs of ?GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x18041E714 (-ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z.c)
 */

HRESULT __fastcall CFONProps::GetTitle(CFONProps *this, struct tagPROPVARIANT *a2)
{
  HRESULT result; // eax
  unsigned int v4; // edx

  result = -2147024809;
  v4 = *((_DWORD *)this + 34);
  if ( v4 <= 0x10 )
    return CFontProps::ConcatenateStringArray((BYTE *)this + 8, v4, a2);
  return result;
}
