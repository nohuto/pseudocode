/*
 * XREFs of ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180129680
 * Callers:
 *     <none>
 * Callees:
 *     ?SkuEquals@@YAJPEBGPEAH@Z @ 0x1801296F0 (-SkuEquals@@YAJPEBGPEAH@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_SkuEquals(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString(a1, L"Sku", &pv);
  if ( String >= 0 )
  {
    String = SkuEquals((LPCWSTR)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
