/*
 * XREFs of SHOpenWithDialog @ 0x1802C16A0
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x18035A310 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800ABB54 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801CDC24 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x18021D900 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18027E558 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C048C (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SHOpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1802C0610 (--1SHOpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ??1SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1802C063C (--1SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1802C075C (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1802C0E44 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1802C0F4C (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C104C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  const unsigned __int16 *v4; // rsi
  const unsigned __int16 *pcszClass; // rbx
  char v6; // si
  HRESULT v7; // ebx
  int v8; // edx
  wchar_t *v10[3]; // [rsp+30h] [rbp-D0h] BYREF
  struct _openasinfo v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12[42]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v14[264]; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int16 v15[264]; // [rsp+510h] [rbp+410h] BYREF

  GetCurrentProcessName(v15);
  GetOpenWithExtension(poainfo, v14);
  v4 = &pszStart;
  pcszClass = &pszStart;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"SHOpenWithDialogActivity");
  v13[0] = (__int64)&OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)v13,
    v15,
    v14,
    pcszClass,
    poainfo->oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) != 0 )
  {
    v6 = 0;
  }
  else
  {
    if ( poainfo->pcszClass )
      v4 = poainfo->pcszClass;
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v12,
      (__int64)"SHOpenWithDialogToSetDefaultActivity");
    v12[0] = (__int64)&OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
      (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v12,
      v15,
      v14,
      v4,
      poainfo->oaifInFlags);
    ShowSetDefaultMessage(hwndParent);
    v6 = 1;
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0);
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::~SHOpenWithDialogToSetDefaultActivity((OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v12);
  }
  v7 = 0;
  if ( !v6 )
  {
    v11 = *poainfo;
    memset(v10, 0, sizeof(v10));
    if ( (poainfo->oaifInFlags & 0xC0) != 0 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             v10,
             L"%s:",
             poainfo->pcszFile);
      if ( v7 < 0 )
      {
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v10);
        goto LABEL_17;
      }
      v11.pcszFile = v10[0];
    }
    v7 = _OpenWithDialogImmersive(hwndParent, &v11);
    if ( v7 >= 0 && !poainfo->oaifInFlags )
      v7 = 1;
    goto LABEL_16;
  }
LABEL_17:
  v8 = 0;
  if ( v7 != -2147023673 )
    v8 = v7;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, v8);
  OpenWithTelemetry::SHOpenWithDialogActivity::~SHOpenWithDialogActivity((OpenWithTelemetry::SHOpenWithDialogActivity *)v13);
  return v7;
}
