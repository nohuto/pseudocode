/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800057BC
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     SHRegGetStringValueMergeWow64 @ 0x180003B68 (SHRegGetStringValueMergeWow64.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x18000505C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, LPWSTR *ppwsz)
{
  int String; // ebx
  void *v5; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v8[128]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((_QWORD **)this + 1, 0x2010007u, 0LL, ppwsz);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v8, 0x80uLL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(*((HKEY *)this + 22), v8, 0, psz, 260) >= 0
        || (StringCchPrintfW(v8, 0x80uLL, L"CLSID\\%s\\LocalServer32", pv),
            String = SHRegGetStringValueMergeWow64(*((HKEY *)this + 22), v8, 0, psz, 260),
            String >= 0) )
      {
        String = SHStrDupW(psz, ppwsz);
      }
    }
    v5 = pv;
    pv = 0LL;
    CoTaskMemFree(v5);
  }
  return (unsigned int)String;
}
