/*
 * XREFs of ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x18000F7F8
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x18000FB34 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z @ 0x18000E670 (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToString@IconGridItem@@QEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18001A01C (-ToString@IconGridItem@@QEBAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopIconLayoutTelemetry::LogFinalAdjustment_(
        DesktopIconLayoutTelemetry *this,
        int a2,
        const struct IconGridItem *a3)
{
  __int64 v3; // rdi
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  const WCHAR *v9; // rcx
  int v10; // [rsp+20h] [rbp-28h]
  wchar_t *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  pv = 0LL;
  v4 = IconGridItem::ToString(a3, &pv);
  v5 = retaddr;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v4,
      v10);
  v6 = DesktopIconLayoutLogging::Provider((__int64)v5);
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = &pszStart;
    if ( pv )
      v9 = (const WCHAR *)pv;
    v14 = v9;
    v11 = off_1805DC070[v3];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (__int64)v6,
      byte_1806AD10D,
      v7,
      v8,
      (const WCHAR **)&v11,
      &v14);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
