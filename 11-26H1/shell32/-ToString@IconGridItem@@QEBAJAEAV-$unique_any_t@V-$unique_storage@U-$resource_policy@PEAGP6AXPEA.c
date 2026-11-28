/*
 * XREFs of ?ToString@IconGridItem@@QEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18001A01C
 * Callers:
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x18000E5CC (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x18000F7F8 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18001B8FC (-IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridItem@@@Z @ 0x180598374 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x18059A310 (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x18059A3A4 (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800186F0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconGridItem::ToString(__int64 a1, char *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rbp
  LPWSTR ExtensionW; // rax
  const wchar_t *v10; // r8
  unsigned int v11; // edi
  int v13; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF

  pv = 0LL;
  v13 = *(_DWORD *)(a1 + 8);
  v4 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
         (char *)&pv,
         L"{ \"1_x\": %3.3f, \"2_y\":%3.3f, \"3_monitorIndex\": %d }",
         *(float *)a1,
         *(float *)(a1 + 4),
         v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
      (const char *)(unsigned int)v4);
    if ( pv )
      CoTaskMemFree(pv);
    return v5;
  }
  else
  {
    v6 = pv;
    v7 = L"true";
    v8 = L"true";
    if ( (*(_BYTE *)(a1 + 24) & 4) == 0 )
      v8 = L"false";
    if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
      v7 = L"false";
    if ( (*(_BYTE *)(a1 + 24) & 2) != 0 )
    {
      v10 = L"folder";
    }
    else
    {
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)(a1 + 16));
      v10 = L"no_ext";
      if ( *ExtensionW )
        v10 = ExtensionW;
    }
    v11 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            a2,
            L"{ \"1_name\": \"%ls\", \"2_isV2\": %ls, \"3_isPublic\":%ls, \"4_position\":%ls }",
            v10,
            v7,
            v8,
            v6);
    if ( v6 )
      CoTaskMemFree(v6);
    return v11;
  }
}
