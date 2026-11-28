/*
 * XREFs of ?GameControllerAdded@NavigationControllerStatics@@UEAAJPEAUIGameController@Input@Gaming@Windows@@@Z @ 0x18026D4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18026DCF4 (-_Reserve@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NavigationControllerStatics::GameControllerAdded(
        NavigationControllerStatics *this,
        struct Windows::Gaming::Input::IGameController *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD *i; // rax
  _QWORD *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Gaming::Input::IGameController *, GUID *, __int64 *))a2)(
         a2,
         &GUID_ee0ec2a3_32c8_4082_bfef_2c9b5843b8f9,
         &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 88, (__int64)&v11);
    for ( i = (_QWORD *)*((_QWORD *)this + 8); i != *((_QWORD **)this + 9); ++i )
    {
      if ( v10 == *i )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
        v6 = 0;
        goto LABEL_10;
      }
    }
    try
    {
      if ( *((_QWORD *)this + 9) == *((_QWORD *)this + 10) )
        std::vector<Microsoft::WRL::ComPtr<INavigationController>>::_Reserve((char *)this + 64);
      v8 = (_QWORD *)*((_QWORD *)this + 9);
      if ( v8 )
      {
        *v8 = v10;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      *((_QWORD *)this + 9) += 8LL;
    }
    catch ( std::bad_alloc )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      return 2147942414LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontrollerstatics.cpp",
      (const char *)(unsigned int)v5);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return v6;
  }
}
