/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1801A85B4
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18000C8E4 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU_tlgWrapperPtrSize@@4445555AEBU?$_tlgWrapSz@G@@4@Z @ 0x1801A87D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x1801A8990 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1801A8A78 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        unsigned int a9)
{
  const struct _tlgProvider_t *v12; // rdi
  const WCHAR **v13; // rax
  const WCHAR *v14; // rcx
  bool v15; // zf
  BOOL v16; // [rsp+A0h] [rbp-80h] BYREF
  int v17; // [rsp+A4h] [rbp-7Ch] BYREF
  int v18; // [rsp+A8h] [rbp-78h] BYREF
  int v19; // [rsp+ACh] [rbp-74h] BYREF
  BOOL v20; // [rsp+B0h] [rbp-70h] BYREF
  BOOL v21; // [rsp+B4h] [rbp-6Ch] BYREF
  int v22; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v23; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-48h] BYREF
  int v28; // [rsp+E0h] [rbp-40h]
  __int64 v29; // [rsp+E8h] [rbp-38h] BYREF
  int v30; // [rsp+F0h] [rbp-30h]
  __int64 v31; // [rsp+F8h] [rbp-28h] BYREF
  int v32; // [rsp+100h] [rbp-20h]
  __int64 v33; // [rsp+108h] [rbp-18h] BYREF
  int v34; // [rsp+110h] [rbp-10h]
  __int64 v35; // [rsp+118h] [rbp-8h] BYREF
  int v36; // [rsp+120h] [rbp+0h]
  unsigned __int16 v37; // [rsp+128h] [rbp+8h] BYREF
  __int64 v38; // [rsp+130h] [rbp+10h] BYREF

  v38 = a5;
  v37 = a4;
  v12 = DesktopIconLayoutLogging::Provider(a1);
  if ( *(_DWORD *)v12 > 5u
    && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
  {
    v16 = IsDesktopOnFixedDrive();
    v13 = (const WCHAR **)GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
                            &pv,
                            a9);
    v14 = &pszStart;
    v27 = a3;
    v30 = 2;
    v15 = *v13 == 0LL;
    v34 = 2;
    if ( !v15 )
      v14 = *v13;
    v24 = (__int64)v14;
    v31 = a2;
    v17 = a4;
    v36 = 8;
    v23 = a9;
    v28 = 20 * v37;
    v29 = (__int64)&v37;
    v32 = 24 * v37;
    v22 = a8;
    v33 = (__int64)&v37;
    v18 = a7;
    v19 = a6;
    v35 = (__int64)&v38;
    v25 = 0x1000000LL;
    v20 = (a8 & 4) != 0;
    v21 = (a8 & 2) != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v12,
      (__int64)&v25,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v35,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v33,
      (__int64)&v31,
      (__int64)&v29,
      (__int64)&v27,
      (__int64)&v24,
      (__int64)&v16);
    if ( pv )
      CoTaskMemFree(pv);
  }
}
