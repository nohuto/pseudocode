/*
 * XREFs of DpiFreeAdapterInfo
 * Callers:
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiGetAdapterInfo
 * Callees:
 *     DxgkFreeUnicodeString
 */

void __fastcall DpiFreeAdapterInfo(_BYTE *a1)
{
  if ( *a1 )
  {
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 8));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 24));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 3);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 5);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 6);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 4);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 12);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 13);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 8);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 152));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 14);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)a1 + 15);
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 280));
    DxgkFreeUnicodeString((struct _UNICODE_STRING *)(a1 + 296));
  }
}
