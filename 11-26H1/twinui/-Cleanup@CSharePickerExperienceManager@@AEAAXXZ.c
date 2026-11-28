/*
 * XREFs of ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F3BEC
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F3EB4 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA834 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180031A84 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA7E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@QEAA_NXZ @ 0x1801FAE7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SCFCS@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ @ 0x1801FAF84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSharePickerExperienceManager::Cleanup(CSharePickerExperienceManager *this)
{
  CSharePickerExperienceManager *v1; // rbx
  DWORD CurrentThreadId; // esi
  char IsEnabled; // al
  SmartCookie *v4; // rcx
  unsigned int v5; // r14d
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r8
  const char *v9; // rcx
  int v10; // r15d
  int v11; // r14d
  const char *v12; // r9
  const char *v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  _QWORD *v16; // rax

  v1 = this;
  CurrentThreadId = GetCurrentThreadId();
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled();
    v4 = (CSharePickerExperienceManager *)((char *)v1 + 256);
    if ( IsEnabled )
    {
      v5 = SmartCookie::Unregister(v4);
      v6 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 128));
      v7 = v5;
      v8 = 1099LL;
      v9 = "%S(%d) Cleanup completed (message=0x%08X, view=0x%08X). ThreadId=%u";
LABEL_11:
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        v9,
        "CSharePickerExperienceManager::Cleanup",
        v8,
        v7,
        v6,
        CurrentThreadId);
      goto LABEL_23;
    }
    v10 = SmartCookie::Unregister(v4);
    v11 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 128));
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SCFCS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SCFCS>::GetImpl'::`2'::impl) )
    {
      v6 = v11 != 0;
      v7 = v10 != 0;
      v8 = 1116LL;
      v9 = "%S(%d) Cleanup completed (message=%d, view=%d). ThreadId=%u";
      goto LABEL_11;
    }
    v12 = "true";
    v13 = "true";
    if ( !v11 )
      v13 = "false";
    if ( !v10 )
      v12 = "false";
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Cleanup completed (message=%s, view=%s). ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
      1110,
      v12,
      v13,
      CurrentThreadId);
  }
  catch ( ... )
  {
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Unknown exception during unregistration. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
      1121,
      CurrentThreadId);
    v1 = this;
  }
LABEL_23:
  if ( *((_DWORD *)v1 + 164) )
  {
    v14 = *((_QWORD *)v1 + 84);
    if ( v14 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
      if ( v15 < 0 )
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Failed to unregister frame events hr=0x%08X. ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
          1129,
          v15,
          CurrentThreadId);
      *((_DWORD *)v1 + 164) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 75);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 76);
  v16 = (_QWORD *)((char *)v1 + 616);
  *((_QWORD *)v1 + 79) = 0LL;
  if ( *((_QWORD *)v1 + 80) > 0xFuLL )
    v16 = (_QWORD *)*v16;
  *(_BYTE *)v16 = 0;
  *((_QWORD *)v1 + 12) = 0LL;
  *((_QWORD *)v1 + 104) = 0LL;
  *((_QWORD *)v1 + 85) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v1 + 81);
}
