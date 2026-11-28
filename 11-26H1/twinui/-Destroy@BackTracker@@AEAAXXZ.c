/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x1800D3B6C
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800D3CE0 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D4010 (-SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180316450 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800B1394 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  BackTracker::Reset((__int64)this, 1);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
  v2 = *((_QWORD *)this + 76);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 76);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    if ( *((_DWORD *)this + 135) )
    {
      v3 = *((_QWORD *)this + 75);
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
        *((_DWORD *)this + 135) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 75);
    if ( *((_DWORD *)this + 134) )
    {
      v4 = *((_QWORD *)this + 74);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
        *((_DWORD *)this + 134) = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  }
  if ( *((_DWORD *)this + 133) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 104LL))(*((_QWORD *)this + 73));
    *((_DWORD *)this + 133) = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 73);
  if ( *((_DWORD *)this + 132) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 72) + 32LL))(*((_QWORD *)this + 72));
    *((_DWORD *)this + 132) = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 70);
  if ( this != (BackTracker *)-632LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
}
