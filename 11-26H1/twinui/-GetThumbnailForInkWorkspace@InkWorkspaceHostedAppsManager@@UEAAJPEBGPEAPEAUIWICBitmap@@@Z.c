/*
 * XREFs of ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z @ 0x1802817C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ @ 0x18002B474 (-end@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equa.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ @ 0x1800AA95C (-InternalAddRef@-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801DD92C (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180281298 (--0-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ @ 0x18028154C (--1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x180281DA0 (-StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAX.c)
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180281EE8 (-Stop@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IWICBitmap **a3)
{
  RTL_SRWLOCK *v6; // rdi
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  __int64 *v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-1B8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+28h] [rbp-1B0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v15[40]; // [rsp+38h] [rbp-1A0h] BYREF
  _QWORD v16[42]; // [rsp+60h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"GetThumbnailForInkWorkspaceActivity");
  v16[0] = &InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity(
    (InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v16,
    a2);
  *a3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, this + 14);
  try
  {
    v6 = this + 6;
    std::wstring::wstring((__int64)v15, a2);
    std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::find(
      &this[6].Ptr,
      &v12,
      (__int64)v15);
    std::wstring::~wstring((__int64)v15);
    v7 = -2147023728;
    v8 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                     (__int64)v6,
                     &v14);
    if ( v12 != *v8 )
    {
      v9 = (__int64 *)(std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->((__int64)&v12)
                     + 32);
      Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef(v9);
      *a3 = (struct IWICBitmap *)*v9;
      v7 = 0;
    }
    wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
    InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity((InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v16);
    result = v7;
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x6A,
                     (int)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                     v10);
    InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity((InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *)v16);
    return (unsigned int)v12;
  }
  return result;
}
