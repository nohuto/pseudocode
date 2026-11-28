/*
 * XREFs of ?GetNamedValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BB670
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180044D94 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetBrightness@CDisplayDataSingleton@@QEAAKXZ @ 0x1800BB5AC (-GetBrightness@CDisplayDataSingleton@@QEAAKXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayBrightness::GetNamedValue(
        SystemSettings::DataModel::CDisplayBrightness *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // edi
  const unsigned __int16 *v6; // r8
  CDisplayDataSingleton *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int Brightness; // eax
  unsigned int v10; // ecx
  unsigned int *v11; // rdx
  int Int32; // eax
  int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  int Boolean; // eax
  CDisplayDataSingleton *v18; // rcx
  unsigned int v19; // eax
  int v20; // eax
  int String; // eax
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v24[8]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v23[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, v23);
  v5 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", v6) )
  {
    Brightness = CDisplayDataSingleton::GetBrightness(v7);
    if ( Brightness < 0x64 )
    {
      v10 = 0;
      v11 = (unsigned int *)&unk_1802DFB70;
      while ( Brightness >= *v11 )
      {
        ++v10;
        ++v11;
        if ( v10 >= 4 )
          goto LABEL_9;
      }
      Brightness = *v11;
    }
    else
    {
      Brightness = 25;
    }
LABEL_9:
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(Brightness, a3);
    v13 = Int32;
    if ( Int32 < 0 )
    {
      v14 = (unsigned int)Int32;
      v15 = 1853LL;
LABEL_20:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)v14);
      v5 = v13;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionIsActive", v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    v13 = Boolean;
    if ( Boolean < 0 )
    {
      v14 = (unsigned int)Boolean;
      v15 = 1857LL;
      goto LABEL_20;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DF4F8, v16) )
    {
      v13 = -2147024809;
      v14 = 2147942487LL;
      v15 = 1869LL;
      goto LABEL_20;
    }
    v19 = CDisplayDataSingleton::GetBrightness(v18);
    v20 = StringCchPrintfW(v24, 5LL, L"%d%%", v19);
    v13 = v20;
    if ( v20 < 0 )
    {
      v14 = (unsigned int)v20;
      v15 = 1864LL;
      goto LABEL_20;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v24, a3);
    v13 = String;
    if ( String < 0 )
    {
      v14 = (unsigned int)String;
      v15 = 1865LL;
      goto LABEL_20;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v23);
  return v5;
}
