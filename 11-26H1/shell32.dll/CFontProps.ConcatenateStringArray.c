/*
 * XREFs of ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 */

HRESULT __fastcall CFontProps::ConcatenateStringArray(BYTE *a1, LONG a2, struct tagPROPVARIANT *a3)
{
  HRESULT result; // eax
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  propvar.bstrblobVal.pData = a1;
  *(_OWORD *)&propvar.vt = 0LL;
  propvar.lVal = a2;
  propvar.vt = 4127;
  result = PropVariantToStringAlloc(&propvar, &a3->bstrVal);
  if ( result >= 0 )
  {
    a3->vt = 31;
  }
  return result;
}
