/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DPA_DeleteAllPtrs
 *     DPA_EnumCallback
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CModifiedState::SetWallpaper(CFileSource **this, char *a2, unsigned __int16 *a3)
{
  int v6; // eax
  struct _DPA *v7; // rcx
  unsigned __int16 *v8; // rdx
  int EntryForMonitor; // eax
  unsigned __int16 *Ptr; // rax
  int appended; // eax
  int v12; // esi
  int CurrentUserSid; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  PSID v17; // rbx
  DWORD LengthSid; // eax
  NTSTATUS v19; // eax
  PSID pSid[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v22[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"SetWallpaper");
  v22[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SetWallpaper::`vftable';
  DesktopWallpaperTelemetry::SetWallpaper::StartActivity((DesktopWallpaperTelemetry::SetWallpaper *)v22);
  *(_DWORD *)this |= 1u;
  v6 = _DisableSpotlightIfNotSpotlightWallpaper(a3, 0);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      661LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(
        this[2],
        CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
        0LL);
      v7 = this[2];
      if ( v7 )
      {
        DPA_DeleteAllPtrs(v7);
      }
    }
    v8 = (unsigned __int16 *)&pszStart;
    goto LABEL_15;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v8 = (unsigned __int16 *)a2;
LABEL_15:
    appended = CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v8, a3);
    goto LABEL_16;
  }
  if ( !a3 )
  {
    a3 = (unsigned __int16 *)&pszStart;
  }
  Ptr = (unsigned __int16 *)DPA_GetPtr(this[2], EntryForMonitor);
  appended = StringCchCopyW(Ptr, 0x104uLL, a3);
LABEL_16:
  v12 = appended;
  if ( appended < 0 )
  {
    goto LABEL_25;
  }
  pSid[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    pSid,
    0LL);
  CurrentUserSid = GetCurrentUserSid(pSid);
  v14 = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v17 = pSid[0];
    if ( IsValidSid(pSid[0]) )
    {
      LengthSid = GetLengthSid(v17);
      v19 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0LL, v17, LengthSid, 0LL);
      v14 = v19 | 0x10000000;
      if ( v19 < 0 )
      {
        v15 = v14;
        v16 = 708LL;
        goto LABEL_22;
      }
      *((_BYTE *)this + 56) = 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pSid);
LABEL_25:
    wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, v12);
    v14 = v12;
    goto LABEL_26;
  }
  v15 = (unsigned int)CurrentUserSid;
  v16 = 699LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pSid);
LABEL_26:
  DesktopWallpaperTelemetry::SetWallpaper::~SetWallpaper(v22);
  return v14;
}
