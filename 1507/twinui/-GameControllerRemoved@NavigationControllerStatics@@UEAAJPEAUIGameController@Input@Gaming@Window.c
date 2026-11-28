/*
 * XREFs of ?GameControllerRemoved@NavigationControllerStatics@@UEAAJPEAUIGameController@Input@Gaming@Windows@@@Z @ 0x18026D680
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?erase@?$vector@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UINavigationController@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x18026DD70 (-erase@-$vector@V-$ComPtr@UINavigationController@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UINavig.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NavigationControllerStatics::GameControllerRemoved(
        NavigationControllerStatics *this,
        struct Windows::Gaming::Input::IGameController *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD *i; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+18h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Gaming::Input::IGameController *, GUID *, __int64 *))a2)(
         a2,
         &GUID_ee0ec2a3_32c8_4082_bfef_2c9b5843b8f9,
         &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 88, (__int64)&v10);
    for ( i = (_QWORD *)*((_QWORD *)this + 8); i != *((_QWORD **)this + 9); ++i )
    {
      if ( v9 == *i )
      {
        std::vector<Microsoft::WRL::ComPtr<INavigationController>>::erase((char *)this + 64, &v11);
        break;
      }
    }
    v6 = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7A,
      (__int64)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontrollerstatics.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v6;
}
