/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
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
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
  }
}
