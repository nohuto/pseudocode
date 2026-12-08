/*
 * XREFs of ?SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateCopiedThumbnail@InkWorkspaceHostedAppsManager@@AEAAJPEAUIWICBitmap@@PEAPEAU2@@Z
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?InternalAddRef@?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InkWorkspaceHostedAppsManager::SetThumbnail(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IWICBitmap *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  RTL_SRWLOCK *v9; // rdi
  InkWorkspaceHostedAppsManager *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  struct IWICBitmap **v14; // rax
  __int64 v15; // rdi
  struct IWICBitmap *v16; // rbx
  struct IWICBitmap *v17; // [rsp+20h] [rbp-1C8h] BYREF
  struct IWICBitmap *v18; // [rsp+28h] [rbp-1C0h] BYREF
  int v19; // [rsp+30h] [rbp-1B8h] BYREF
  int v20; // [rsp+34h] [rbp-1B4h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-1B0h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-1A8h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-198h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+70h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"SetThumbnailActivity");
  v24[0] = (volatile signed __int32 *)&InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::StartActivity(
    (InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *)v24,
    a2);
  v20 = 0;
  v19 = 0;
  v6 = ((__int64 (__fastcall *)(struct IWICBitmap *, int *, int *))a3->lpVtbl->GetSize)(a3, &v20, &v19);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v21, this + 14);
    try
    {
      std::wstring::wstring((__int64)v23, a2);
      v9 = this + 6;
      std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::find(
        v9,
        &v18,
        (__int64)v23);
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      v11 = InkWorkspaceHostedAppsManager::CreateCopiedThumbnail(v10, a3, &v17);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v14 = (struct IWICBitmap **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                                      (__int64)v9,
                                      v22);
        if ( v18 == *v14 )
        {
          std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::emplace<std::wstring &,Microsoft::WRL::ComPtr<IWICBitmap> &>(
            (float *)v9,
            (__int64)v22,
            (__int64)v23,
            &v17);
        }
        else
        {
          v15 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v18);
          v16 = v17;
          if ( *(struct IWICBitmap **)(v15 + 32) != v17 )
          {
            v18 = v17;
            Microsoft::WRL::ComPtr<INotesManagerCallback>::InternalAddRef((__int64 *)&v18);
            v18 = *(struct IWICBitmap **)(v15 + 32);
            *(_QWORD *)(v15 + 32) = v16;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        std::wstring::~wstring((__int64)v23);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
        wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v24);
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v24);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          60LL,
          (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        std::wstring::~wstring((__int64)v23);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v24);
        result = v12;
      }
    }
    catch ( ... )
    {
      LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x49,
                       (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
                       v13);
      InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v24);
      return (unsigned int)v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
      (const char *)(unsigned int)v6);
    InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(v24);
    return v7;
  }
  return result;
}
