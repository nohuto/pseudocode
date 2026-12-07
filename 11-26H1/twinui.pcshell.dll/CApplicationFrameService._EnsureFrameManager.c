/*
 * XREFs of ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 * Callers:
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 *     ?EndFrameRecovery@CApplicationFrameService@@UEAAXXZ
 *     ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ
 * Callees:
 *     ??$WaitOnAddressNotEqualHelper@W4FrameManagerState@CApplicationFrameService@@@@YAXPEAW4FrameManagerState@CApplicationFrameService@@W401@@Z
 *     ??0_lambda_712b0f2f9fa774d9b54f88f4633a7b7e_@@QEAA@PEAV?$SimpleVectorIterator@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@4Collections@Foundation@6@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@KeyboardHosting@@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAIAEAPEAUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@AEAPEAIAEAV_lambda_990521e561bc13f238039e7a89bd70b9_@@@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4374eff018dc91e582b31b47abd97ab1__&_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationFrameService::_EnsureFrameManager(__int64 a1, int a2, unsigned __int64 *a3)
{
  _DWORD *v5; // rsi
  int v6; // r15d
  char v7; // bl
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  int v10; // edx
  unsigned int UniqueContext; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  CCriticalFailureHandler *v16; // rcx
  unsigned __int64 v17; // rcx
  _QWORD v18[6]; // [rsp+30h] [rbp-30h] BYREF
  CCriticalFailureHandler *v19; // [rsp+A0h] [rbp+40h] BYREF
  int v20; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v21; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v22; // [rsp+B8h] [rbp+58h] BYREF

  v20 = a2;
  *a3 = 0LL;
  LODWORD(v19) = -2147023728;
  v21 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = (_DWORD *)(a1 + 196);
  v6 = *(_DWORD *)(a1 + 196);
  if ( v6 )
  {
    v7 = 0;
    if ( v6 == 2 )
    {
      LODWORD(v19) = 0;
      v8 = *(_QWORD *)(a1 + 176);
      v9 = v21;
      if ( v21 != v8 )
      {
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(a1 + 176));
          v9 = v21;
        }
        v21 = v8;
        if ( v9 )
        {
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        v7 = 0;
      }
    }
  }
  else
  {
    v7 = 1;
    *v5 = 1;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v7 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_11;
    }
    WaitOnAddressNotEqualHelper<enum CApplicationFrameService::FrameManagerState>((unsigned int *)(a1 + 196), v10);
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v17 = *v5 != 2 ? 0x80070490 : 0;
    LODWORD(v19) = *v5 != 2 ? 0x80070490 : 0;
    if ( !v20 )
    {
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure((CCriticalFailureHandler *)v17, (int *)&v19);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v17 = (unsigned int)v19;
      }
      if ( (v17 & 0x80000000) == 0LL )
      {
        goto LABEL_30;
      }
      if ( (_DWORD)v17 != -2147024882 && (_DWORD)v17 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          (CCriticalFailureHandler *)v17,
          (int *)&v19,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          1231);
        LODWORD(v17) = (_DWORD)v19;
      }
    }
    if ( (v17 & 0x80000000) != 0LL )
    {
LABEL_31:
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      goto LABEL_11;
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v21, (_QWORD *)(a1 + 176));
    goto LABEL_31;
  }
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
    &v22,
    a1);
  _lambda_712b0f2f9fa774d9b54f88f4633a7b7e_::_lambda_712b0f2f9fa774d9b54f88f4633a7b7e_(
    v18,
    (__int64)&v19,
    a1,
    (__int64)&v20,
    (__int64)&v22,
    (__int64)&v21);
  UniqueContext = SHTaskPoolGetUniqueContext();
  v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_4374eff018dc91e582b31b47abd97ab1____(
          v14,
          v13,
          UniqueContext,
          (__int64)v18);
  if ( v15 < 0 )
  {
    LODWORD(v19) = v15;
    if ( !v20 )
    {
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v16, (int *)&v19);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v15 = (int)v19;
      }
      if ( v15 < 0 && v15 != -2147024882 && v15 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v16,
          (int *)&v19,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          1213);
      }
    }
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    *(_DWORD *)(v22 + 196) = 0;
    WakeByAddressAll((PVOID)(v22 + 196));
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
LABEL_11:
  *a3 = v21;
  return (unsigned int)v19;
}
