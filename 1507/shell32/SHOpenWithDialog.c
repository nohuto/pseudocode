/*
 * XREFs of SHOpenWithDialog @ 0x1801F0D80
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x18028E5E0 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     GetCurrentProcessName @ 0x18008B190 (GetCurrentProcessName.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x1801EF6D4 (--$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1801EFB34 (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1801F0114 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801F0210 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801F0C84 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  int v4; // edi
  const unsigned __int16 *v5; // r14
  const unsigned __int16 *pcszClass; // rbx
  struct OpenWithTelemetry *v7; // rax
  OPEN_AS_INFO_FLAGS *p_oaifInFlags; // r15
  HRESULT v9; // ebx
  bool v10; // zf
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  OPEN_AS_INFO_FLAGS oaifInFlags; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v15; // [rsp+30h] [rbp-D0h] BYREF
  struct _openasinfo v16; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v18[40]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v19[40]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v20[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+500h] [rbp+400h] BYREF

  GetCurrentProcessName(ImageFileName);
  GetOpenWithExtension(poainfo, (char *)v20);
  v4 = 0;
  v5 = &pvParam;
  pcszClass = &pvParam;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  v7 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v18,
    *((_QWORD *)v7 + 1),
    (__int64)"SHOpenWithDialogActivity");
  p_oaifInFlags = &poainfo->oaifInFlags;
  oaifInFlags = poainfo->oaifInFlags;
  v18[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)v18,
    ImageFileName,
    v20,
    pcszClass,
    oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) == 0 )
  {
    if ( poainfo->pcszClass )
      v5 = poainfo->pcszClass;
    v15 = v5;
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::Start<unsigned short (&)[260],unsigned short (&)[260],unsigned short const * const,int const &>(
      (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v19,
      ImageFileName,
      v20,
      &v15,
      &poainfo->oaifInFlags);
    ShowSetDefaultMessage(hwndParent);
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v19, 0);
    v19[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
    wil::ActivityBase<1,35184372088832,5>::Destroy(v19);
    wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v19);
    v9 = 0;
    goto LABEL_15;
  }
  v10 = (*(_BYTE *)p_oaifInFlags & 0xC0) == 0;
  v11 = *(_OWORD *)&poainfo->pcszFile;
  memset(v17, 0, 24);
  v12 = *(_QWORD *)&poainfo->oaifInFlags;
  *(_OWORD *)&v16.pcszFile = v11;
  *(_QWORD *)&v16.oaifInFlags = v12;
  if ( !v10 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v17,
           (__int64)L"%s:",
           poainfo->pcszFile);
    if ( v9 < 0 )
      goto LABEL_14;
    v16.pcszFile = (LPCWSTR)v17[0];
  }
  v9 = _OpenWithDialogImmersive(hwndParent, &v16);
  if ( v9 >= 0 && !*p_oaifInFlags )
    v9 = 1;
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  if ( v9 != -2147023673 )
LABEL_15:
    v4 = v9;
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v18, v4);
  v18[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v18);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v18);
  return v9;
}
