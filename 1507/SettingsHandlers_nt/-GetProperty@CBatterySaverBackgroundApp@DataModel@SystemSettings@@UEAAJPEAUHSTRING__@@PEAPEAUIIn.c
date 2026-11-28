/*
 * XREFs of ?GetProperty@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180054230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180049208 (--$As@UIInspectable@@@-$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@.c)
 *     ?CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING__@@0EPEAPEAV123@@Z @ 0x18004DD40 (-CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING_.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180236A78 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802372A4 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::GetProperty(
        SystemSettings::DataModel::CBatterySaverBackgroundApp *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int NamedValue; // edi
  int UInt32; // eax
  const unsigned __int16 *v14; // r8
  _QWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rbx
  USHORT v18; // dx
  HSTRING v19; // rdx
  unsigned int v20; // edx
  struct IInspectable *v21; // rax
  HSTRING *v22; // r8
  __int64 v23; // rax
  wchar_t *v24; // rcx
  _QWORD *v25; // rcx
  unsigned int v26; // edx
  __int64 v27; // rbx
  USHORT v28; // dx
  unsigned int v29; // edx
  unsigned int v30; // edx
  __int64 v32; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v34[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v35; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+58h] BYREF

  v34[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  v35 = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    v35 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v34[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x169u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4918, v7) )
  {
    NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
                   *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 24),
                   (HSTRING)a2,
                   a3);
    if ( NamedValue < 0 )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFu, a3);
LABEL_56:
      NamedValue = UInt32;
    }
LABEL_57:
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v30 = 5 * *(_DWORD *)Value;
      if ( v30 > 0x1E1 )
        v27 = 0LL;
      else
        v27 = 479LL - v30;
      v28 = 366;
LABEL_63:
      LODWORD(v32) = NamedValue;
      WPP_SF_sqd(v25[2], v28, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v27], this, v32);
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v11) )
  {
    if ( !*((_QWORD *)this + 27) )
    {
      v34[0] = 0LL;
      string = 0LL;
      Microsoft::WRL::Wrappers::HString::Set(&string, v34);
      WindowsDeleteString(string);
      string = 0LL;
      NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                     *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 24),
                     &string);
      if ( NamedValue < 0 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_31;
        v16 = 5 * *(_DWORD *)Value;
        if ( v16 > 0x1E1 )
          v17 = 0LL;
        else
          v17 = 479LL - v16;
        v18 = 362;
LABEL_30:
        LODWORD(v32) = NamedValue;
        WPP_SF_sqd(v15[2], v18, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v17], this, v32);
LABEL_31:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_64;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
      v19 = string;
      string = 0LL;
      NamedValue = SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase::CreateInstance(
                     *((HSTRING *)this + 26),
                     v19,
                     0,
                     (struct SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase **)this + 27);
      if ( NamedValue < 0 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_31;
        v20 = 5 * *(_DWORD *)Value;
        if ( v20 > 0x1E1 )
          v17 = 0LL;
        else
          v17 = 479LL - v20;
        v18 = 363;
        goto LABEL_30;
      }
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( !*((_QWORD *)this + 27) )
        goto LABEL_57;
    }
    string = 0LL;
    NamedValue = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase>::As<IInspectable>(
                   (_QWORD *)this + 27,
                   (__int64 *)&string);
    if ( NamedValue >= 0 )
    {
      v21 = (struct IInspectable *)string;
      string = 0LL;
      *a3 = v21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    goto LABEL_57;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4EA0, v14) )
  {
    UInt32 = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
               *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 24),
               (HSTRING)a2,
               a3);
    goto LABEL_56;
  }
  string = 0LL;
  v23 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v23 + 16) == 1 )
  {
    v24 = L"BatterySaver_UsagePage_BackgroundAppItemButtonText";
  }
  else
  {
    if ( *(_DWORD *)(v23 + 16) )
    {
      NamedValue = -2147467259;
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v29 = 5 * *(_DWORD *)Value;
        if ( v29 > 0x1E1 )
          v27 = 0LL;
        else
          v27 = 479LL - v29;
        v28 = 364;
        goto LABEL_63;
      }
      goto LABEL_64;
    }
    v24 = L"BatterySaver_UsagePage_AvailableBackgroundAppItemButtonText";
  }
  NamedValue = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v24, &string, v22);
  if ( NamedValue >= 0 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    goto LABEL_56;
  }
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v26 = 5 * *(_DWORD *)Value;
    if ( v26 > 0x1E1 )
      v27 = 0LL;
    else
      v27 = 479LL - v26;
    v28 = 365;
    goto LABEL_63;
  }
LABEL_64:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v35);
  return (unsigned int)NamedValue;
}
