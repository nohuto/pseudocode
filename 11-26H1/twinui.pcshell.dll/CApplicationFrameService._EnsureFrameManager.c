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
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int UniqueContext; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  CCriticalFailureHandler *v18; // rcx
  unsigned __int64 v19; // rcx
  _QWORD v20[6]; // [rsp+30h] [rbp-30h] BYREF
  CCriticalFailureHandler *v21; // [rsp+A0h] [rbp+40h] BYREF
  int v22; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v24; // [rsp+B8h] [rbp+58h] BYREF

  v22 = a2;
  *a3 = 0LL;
  LODWORD(v21) = -2147023728;
  v23 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = (_DWORD *)(a1 + 196);
  v6 = *(_DWORD *)(a1 + 196);
  if ( v6 )
  {
    v7 = 0;
    if ( v6 == 2 )
    {
      LODWORD(v21) = 0;
      v8 = *(_QWORD *)(a1 + 176);
      v9 = v23;
      if ( v23 != v8 )
      {
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(a1 + 176));
          v9 = v23;
        }
        v23 = v8;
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
    v19 = *v5 != 2 ? 0x80070490 : 0;
    LODWORD(v21) = *v5 != 2 ? 0x80070490 : 0;
    if ( !v22 )
    {
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure((CCriticalFailureHandler *)v19, (int *)&v21);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v19 = (unsigned int)v21;
      }
      if ( (v19 & 0x80000000) == 0LL )
      {
        goto LABEL_30;
      }
      if ( (_DWORD)v19 != -2147024882 && (_DWORD)v19 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          (CCriticalFailureHandler *)v19,
          (int *)&v21,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          1231);
        LODWORD(v19) = (_DWORD)v21;
      }
    }
    if ( (v19 & 0x80000000) != 0LL )
    {
LABEL_31:
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      goto LABEL_11;
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v23, (_QWORD *)(a1 + 176));
    goto LABEL_31;
  }
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
    &v24,
    a1);
  _lambda_712b0f2f9fa774d9b54f88f4633a7b7e_::_lambda_712b0f2f9fa774d9b54f88f4633a7b7e_(
    v20,
    (__int64)&v21,
    a1,
    (__int64)&v22,
    (__int64)&v24,
    (__int64)&v23);
  UniqueContext = SHTaskPoolGetUniqueContext(v13, v12);
  v17 = Windows::Internal::ComTaskPool::QueueTask__lambda_4374eff018dc91e582b31b47abd97ab1____(
          v16,
          v15,
          UniqueContext,
          (__int64)v20);
  if ( v17 < 0 )
  {
    LODWORD(v21) = v17;
    if ( !v22 )
    {
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v18, (int *)&v21);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v17 = (int)v21;
      }
      if ( v17 < 0 && v17 != -2147024882 && v17 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v18,
          (int *)&v21,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          1213);
      }
    }
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    *(_DWORD *)(v24 + 196) = 0;
    WakeByAddressAll((PVOID)(v24 + 196));
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
LABEL_11:
  *a3 = v23;
  return (unsigned int)v21;
}
