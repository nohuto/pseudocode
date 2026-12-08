/*
 * XREFs of ?LaunchPeopleShare@PeoplePaneViewManager@@UEAAJPEBGPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ??0PeoplePaneViewInfo@@QEAA@PEBGW4ViewType@@UtagSIZE@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UPeoplePaneViewInfo@@@2@@Z
 *     ?RemovePendingShareViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetAppId@PeoplePaneViewManager@@CAPEBGXZ
 *     ?StartTelemetryShowTimer@PeoplePaneViewInfo@@QEAAJXZ
 *     ?TrySendFocusToTray@PeoplePaneViewManager@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PeoplePaneViewManager::LaunchPeopleShare(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3)
{
  _DWORD *v5; // rdi
  __m128i v6; // xmm6
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  PeoplePaneViewManager *v11; // rcx
  const char *v12; // r9
  IUnknown *v13; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r9d
  HSTRING_HEADER *v20; // rax
  IUnknown *pUnk; // [rsp+48h] [rbp-59h] BYREF
  __int64 AppId; // [rsp+50h] [rbp-51h] BYREF
  int v24; // [rsp+58h] [rbp-49h] BYREF
  const unsigned __int16 *v25; // [rsp+60h] [rbp-41h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+68h] [rbp-39h] BYREF
  char v27; // [rsp+78h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-21h] BYREF
  __int64 v29; // [rsp+98h] [rbp-9h]
  HSTRING_HEADER v30; // [rsp+A0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v25 = a2;
  AppId = 0x25E000001F4LL;
  v5 = operator new(96LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<PeoplePaneViewInfo>::`vftable';
  PeoplePaneViewInfo::PeoplePaneViewInfo((__int64)(v5 + 4), (__int64)v25, 1, AppId);
  v26[0] = (std::_Ref_count_base *)(v5 + 4);
  v26[1] = (std::_Ref_count_base *)v5;
  PeoplePaneViewInfo::StartTelemetryShowTimer((PeoplePaneViewInfo *)(v5 + 4));
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&AppId, this + 5);
  std::vector<std::shared_ptr<PeoplePaneViewInfo>>::push_back(&this[6].Ptr, v26);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&AppId);
  if ( v26[1] )
  {
    std::_Ref_count_base::_Decref(v26[1]);
  }
  v6 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                     (struct tagRECT *)v26,
                     (__int64)&this[-11],
                     (__int64)&v25);
  *(__m128i *)v26 = v6;
  v27 = 1;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
               (LPVOID *)&pUnk);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 305LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    PeoplePaneViewManager::RemovePendingShareViewInfoForContactId(
      (RTL_SRWLOCK *)v6.m128i_i64[0],
      *(const unsigned __int16 **)_mm_srli_si128(v6, 8).m128i_i64[0]);
    return v8;
  }
  v10 = CoAllowSetForegroundWindow(pUnk, 0LL);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      307LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  if ( !PeoplePaneViewManager::TrySendFocusToTray(v11) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x135,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      v12);
  }
  v24 = 0;
  v13 = pUnk;
  QueryInterface = pUnk->lpVtbl[1].QueryInterface;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
  v15 = v29;
  AppId = (__int64)PeoplePaneViewManager::s_GetAppId(v17, v16, v18, v19);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&AppId);
  Instance = ((__int64 (__fastcall *)(IUnknown *, PVOID, _QWORD, __int64, struct IInspectable *, _DWORD, int *))QueryInterface)(
               v13,
               v20[1].Reserved.Reserved1,
               0LL,
               v15,
               a3,
               0,
               &v24);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 318LL;
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return 0LL;
}
