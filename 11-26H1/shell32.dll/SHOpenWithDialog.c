/*
 * XREFs of SHOpenWithDialog
 * Callers:
 *     SHELL32_SHOpenWithDialog
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SHOpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ
 *     ??1SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z
 *     ?GetCurrentProcessName@@YAJPEAGK@Z
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  const unsigned __int16 *v4; // rsi
  const unsigned __int16 *pcszClass; // rbx
  char v6; // si
  HRESULT v7; // ebx
  int v8; // edx
  LPVOID v10[3]; // [rsp+30h] [rbp-D0h] BYREF
  struct _openasinfo v11; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v12[42]; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v14[264]; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int16 v15[264]; // [rsp+510h] [rbp+410h] BYREF

  GetCurrentProcessName(v15);
  GetOpenWithExtension(poainfo, v14);
  v4 = &pszStart;
  pcszClass = &pszStart;
  if ( poainfo->pcszClass )
  {
    pcszClass = poainfo->pcszClass;
  }
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"SHOpenWithDialogActivity");
  v13[0] = (volatile signed __int32 *)&OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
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
    {
      v4 = poainfo->pcszClass;
    }
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v12,
      (__int64)"SHOpenWithDialogToSetDefaultActivity");
    v12[0] = (volatile signed __int32 *)&OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
      (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v12,
      v15,
      v14,
      v4,
      poainfo->oaifInFlags);
    ShowSetDefaultMessage(hwndParent);
    v6 = 1;
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v12,
      0);
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::~SHOpenWithDialogToSetDefaultActivity(v12);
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
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v10);
        goto LABEL_17;
      }
      v11.pcszFile = (LPCWSTR)v10[0];
    }
    v7 = _OpenWithDialogImmersive(hwndParent, &v11);
    if ( v7 >= 0 && !poainfo->oaifInFlags )
    {
      v7 = 1;
    }
    goto LABEL_16;
  }
LABEL_17:
  v8 = 0;
  if ( v7 != -2147023673 )
  {
    v8 = v7;
  }
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v13,
    v8);
  OpenWithTelemetry::SHOpenWithDialogActivity::~SHOpenWithDialogActivity(v13);
  return v7;
}
