/*
 * XREFs of WpCreateProfileSchemaCollection @ 0x180228D20
 * Callers:
 *     WpCreateXmlDoc @ 0x180228E4C (WpCreateXmlDoc.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002CF6C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1802279C8 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 */

__int64 __fastcall WpCreateProfileSchemaCollection(struct IXMLDOMSchemaCollection **a1)
{
  struct IXMLDOMSchemaCollection *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  unsigned int LastError; // esi
  int v5; // eax
  __int64 v6; // rdx
  const struct _XC_SCHEMA_LOCATION *v7; // rcx
  struct IXMLDOMSchemaCollection *v9; // [rsp+20h] [rbp-248h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer; // [rsp+40h] [rbp-228h] BYREF
  _BYTE v12[526]; // [rsp+42h] [rbp-226h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  VariantInit(&pvarg);
  Buffer = 0;
  memset_0(v12, 0, 0x206uLL);
  *a1 = 0LL;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(&Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
      v5 = StringCchCatW((unsigned __int16 *)&Buffer, 260LL, (size_t *)L"\\L2Schemas\\");
      LastError = v5;
      if ( v5 >= 0 )
        goto LABEL_9;
      if ( (v5 & 0x1FFF0000) == 0x70000 )
        LastError = (unsigned __int16)v5;
      if ( !LastError )
      {
LABEL_9:
        LastError = XcCreateSchemaCollection(v7, v6, (char *)&Buffer, &v9);
        if ( LastError )
          v2 = v9;
        else
          *a1 = v9;
      }
    }
    else
    {
      LastError = 122;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  VariantClear(&pvarg);
  if ( v2 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v2->lpVtbl->Release)(v2);
  return LastError;
}
