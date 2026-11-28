/*
 * XREFs of ?GetPropertyValue@CFloatingBarWindowRawElementProvider@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180430FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CFloatingBarWindowRawElementProvider::GetPropertyValue(
        CFloatingBarWindowRawElementProvider *this,
        int a2,
        struct tagVARIANT *a3)
{
  __int64 result; // rax

  VariantInit(a3);
  if ( a2 == 30011 )
    return InitVariantFromString((const OLECHAR *)L"FloatingBarHWNDHost", a3);
  if ( a2 <= 30015 )
    return 0LL;
  if ( a2 > 30017 )
  {
    if ( a2 == 30020 )
    {
      a3->vt = 3;
      a3->lVal = *((_DWORD *)this + 4);
    }
    return 0LL;
  }
  a3->vt = 11;
  result = 0LL;
  a3->iVal = 0;
  return result;
}
