/*
 * XREFs of ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180054870
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001F868 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180049208 (--$As@UIInspectable@@@-$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18004DA28 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING__@@0EPEAPEAV123@@Z @ 0x18004DD40 (-CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING_.c)
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180050738 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180236A78 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802372A4 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetProperty(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING Value; // r14
  unsigned int v7; // ecx
  __int64 v8; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned __int16 *v10; // r13
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  double v13; // xmm3_8
  const WCHAR *v14; // rcx
  int NamedValue; // edi
  const unsigned __int16 *v16; // r8
  int UInt32; // eax
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  _QWORD *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rbx
  USHORT v23; // dx
  HSTRING v24; // rdx
  unsigned int v25; // edx
  HSTRING v26; // rcx
  unsigned int v27; // edx
  struct IInspectable *v28; // rax
  unsigned __int16 *v29; // r8
  _QWORD *v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rbx
  USHORT v33; // dx
  const unsigned __int16 *v34; // r8
  double v35; // xmm1_8
  double v36; // xmm2_8
  double v37; // xmm0_8
  const unsigned __int16 *v38; // r8
  double v39; // xmm1_8
  int v40; // ecx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v41; // rcx
  _QWORD *v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // rbx
  USHORT v45; // dx
  HSTRING v46; // rdx
  unsigned int v47; // edx
  int v48; // ecx
  int v49; // ecx
  _QWORD *v50; // rcx
  unsigned int v51; // edx
  __int64 v52; // rbx
  USHORT v53; // dx
  unsigned __int16 **v54; // r8
  unsigned int v55; // edx
  unsigned int v56; // edx
  unsigned __int16 **v57; // r8
  unsigned int v58; // edx
  unsigned int v59; // edx
  unsigned __int16 **v60; // r8
  unsigned int v61; // edx
  unsigned int v62; // edx
  unsigned int v63; // edx
  __int64 v65; // [rsp+30h] [rbp-41h]
  HSTRING newString; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  __int64 v68; // [rsp+48h] [rbp-29h] BYREF
  int TlsValue; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v70[3]; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-1h] BYREF
  HSTRING v72; // [rsp+88h] [rbp+17h]

  v70[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v68) = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    LODWORD(v68) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v70[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12Eu,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v8],
      (char)this,
      StringRawBuffer);
  }
  v10 = (unsigned __int16 *)operator new[](0xEuLL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4E08, v11) )
  {
    v13 = *((double *)this + 29);
    if ( v13 >= 1.0 )
    {
      NamedValue = StringCchPrintfW(v10, 7LL, L"%.1f%S", v13, L"%");
      if ( NamedValue < 0 )
        goto LABEL_152;
      v14 = (const WCHAR *)v10;
    }
    else
    {
      v14 = (const WCHAR *)L"<1%";
    }
    NamedValue = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
LABEL_152:
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v63 = 5 * *(_DWORD *)Value;
      if ( v63 > 0x1E1 )
        v32 = 0LL;
      else
        v32 = 479LL - v63;
      v33 = 316;
LABEL_158:
      LODWORD(v65) = NamedValue;
      WPP_SF_sqd(
        v30[2],
        v33,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v32],
        this,
        v65,
        newString,
        string,
        v68);
      goto LABEL_159;
    }
    goto LABEL_159;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4918, v12) )
  {
    NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
                   *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 28),
                   (HSTRING)a2,
                   a3);
    if ( NamedValue >= 0 )
      goto LABEL_152;
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFu, a3);
LABEL_76:
    NamedValue = UInt32;
    goto LABEL_152;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4E40, v16) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 264), a3);
    goto LABEL_76;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v18) )
  {
    if ( !*((_QWORD *)this + 34) )
    {
      newString = 0LL;
      string = 0LL;
      Microsoft::WRL::Wrappers::HString::Set(&string, &newString);
      if ( *((_BYTE *)this + 264) )
      {
        v72 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
        NamedValue = SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase::CreateInstance(
                       *((HSTRING *)this + 32),
                       v72,
                       *((_BYTE *)this + 264),
                       (struct SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase **)this + 34);
        v72 = 0LL;
        if ( NamedValue < 0 )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_48;
          v27 = 5 * *(_DWORD *)Value;
          if ( v27 > 0x1E1 )
            v22 = 0LL;
          else
            v22 = 479LL - v27;
          v23 = 305;
          goto LABEL_47;
        }
        v26 = string;
      }
      else
      {
        WindowsDeleteString(string);
        string = 0LL;
        NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                       *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 28),
                       &string);
        if ( NamedValue < 0 )
        {
          WindowsDeleteString(string);
          string = 0LL;
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_48;
          v21 = 5 * *(_DWORD *)Value;
          if ( v21 > 0x1E1 )
            v22 = 0LL;
          else
            v22 = 479LL - v21;
          v23 = 303;
LABEL_47:
          LODWORD(v65) = NamedValue;
          WPP_SF_sqd(
            v20[2],
            v23,
            &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
            &asc_180271260[v22],
            this,
            v65,
            newString,
            string,
            v68);
LABEL_48:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_159;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
        v24 = string;
        string = 0LL;
        NamedValue = SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase::CreateInstance(
                       *((HSTRING *)this + 32),
                       v24,
                       *((_BYTE *)this + 264),
                       (struct SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase **)this + 34);
        if ( NamedValue < 0 )
        {
          WindowsDeleteString(string);
          string = 0LL;
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_48;
          v25 = 5 * *(_DWORD *)Value;
          if ( v25 > 0x1E1 )
            v22 = 0LL;
          else
            v22 = 479LL - v25;
          v23 = 304;
          goto LABEL_47;
        }
        WindowsDeleteString(string);
        v26 = 0LL;
        string = 0LL;
      }
      WindowsDeleteString(v26);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( !*((_QWORD *)this + 34) )
        goto LABEL_152;
    }
    newString = 0LL;
    NamedValue = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase>::As<IInspectable>(
                   (_QWORD *)this + 34,
                   (__int64 *)&newString);
    if ( NamedValue >= 0 )
    {
      v28 = (struct IInspectable *)newString;
      newString = 0LL;
      *a3 = v28;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&newString);
    goto LABEL_152;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4EA0, v19) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4F28, v29) )
    {
      v35 = *((double *)this + 30);
      v36 = DOUBLE_100_0;
      if ( v35 >= 0.0 )
      {
        if ( v35 > 100.0 )
          *((_QWORD *)this + 30) = 0x4059000000000000LL;
      }
      else
      {
        *((_QWORD *)this + 30) = 0LL;
      }
      v37 = *((double *)this + 29) * *((double *)this + 30);
LABEL_75:
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v37 / v36 + 1.0 - 1.0, a3);
      goto LABEL_76;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4F48, v34) )
    {
      v39 = *((double *)this + 31);
      v36 = DOUBLE_100_0;
      if ( v39 >= 0.0 )
      {
        if ( v39 > 100.0 )
          *((_QWORD *)this + 31) = 0x4059000000000000LL;
      }
      else
      {
        *((_QWORD *)this + 31) = 0LL;
      }
      v37 = *((double *)this + 29) * *((double *)this + 31);
      goto LABEL_75;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4F68, v38) )
    {
      UInt32 = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
                 *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 28),
                 (HSTRING)a2,
                 a3);
      goto LABEL_76;
    }
    v40 = 0;
    LODWORD(string) = 0;
    if ( !*((_BYTE *)this + 264) )
    {
      v70[0] = 0LL;
      newString = 0LL;
      Microsoft::WRL::Wrappers::HString::Set(&newString, v70);
      WindowsDeleteString(newString);
      newString = 0LL;
      NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                     *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 28),
                     &newString);
      if ( NamedValue < 0 )
      {
        WindowsDeleteString(newString);
        newString = 0LL;
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_94;
        v43 = 5 * *(_DWORD *)Value;
        if ( v43 > 0x1E1 )
          v44 = 0LL;
        else
          v44 = 479LL - v43;
        v45 = 307;
LABEL_93:
        LODWORD(v65) = NamedValue;
        WPP_SF_sqd(
          v42[2],
          v45,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          &asc_180271260[v44],
          this,
          v65,
          newString);
LABEL_94:
        WindowsDeleteString(newString);
        newString = 0LL;
        goto LABEL_159;
      }
      v46 = newString;
      newString = 0LL;
      NamedValue = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                     v41,
                     v46,
                     (enum SystemSettings::DataModel::BackgroundCapability *)&string);
      if ( NamedValue < 0 )
      {
        WindowsDeleteString(newString);
        newString = 0LL;
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_94;
        v47 = 5 * *(_DWORD *)Value;
        if ( v47 > 0x1E1 )
          v44 = 0LL;
        else
          v44 = 479LL - v47;
        v45 = 308;
        goto LABEL_93;
      }
      WindowsDeleteString(newString);
      newString = 0LL;
      WindowsDeleteString(0LL);
      newString = 0LL;
      v40 = (int)string;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v48 = v40 - 1;
    if ( v48 )
    {
      v49 = v48 - 1;
      if ( v49 )
      {
        if ( v49 == 1 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          NamedValue = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"BatterySaver_UsagePage_AppBackgroundCapability_AlwaysAllowed",
                         (STRSAFE_LPWSTR *)&hstringHeader,
                         v54);
          if ( NamedValue < 0 )
          {
            v50 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_149;
            v55 = 5 * *(_DWORD *)Value;
            if ( v55 > 0x1E1 )
              v52 = 0LL;
            else
              v52 = 479LL - v55;
            v53 = 311;
            goto LABEL_148;
          }
          NamedValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)hstringHeader.Reserved.Reserved1,
                         a3);
          if ( NamedValue < 0 )
          {
            v50 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_149;
            v56 = 5 * *(_DWORD *)Value;
            if ( v56 > 0x1E1 )
              v52 = 0LL;
            else
              v52 = 479LL - v56;
            v53 = 312;
            goto LABEL_148;
          }
        }
        else
        {
          NamedValue = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
          if ( NamedValue < 0 )
          {
            v50 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_149;
            v51 = 5 * *(_DWORD *)Value;
            if ( v51 > 0x1E1 )
              v52 = 0LL;
            else
              v52 = 479LL - v51;
            v53 = 315;
LABEL_148:
            LODWORD(v65) = NamedValue;
            WPP_SF_sqd(
              v50[2],
              v53,
              &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
              &asc_180271260[v52],
              this,
              v65,
              newString);
LABEL_149:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            goto LABEL_159;
          }
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        NamedValue = SystemSettings::DataModel::GetResourceStringById(
                       (SystemSettings::DataModel *)L"BatterySaver_UsagePage_AppBackgroundCapability_Allowed",
                       (STRSAFE_LPWSTR *)&hstringHeader,
                       v57);
        if ( NamedValue < 0 )
        {
          v50 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_149;
          v58 = 5 * *(_DWORD *)Value;
          if ( v58 > 0x1E1 )
            v52 = 0LL;
          else
            v52 = 479LL - v58;
          v53 = 309;
          goto LABEL_148;
        }
        NamedValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)hstringHeader.Reserved.Reserved1,
                       a3);
        if ( NamedValue < 0 )
        {
          v50 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_149;
          v59 = 5 * *(_DWORD *)Value;
          if ( v59 > 0x1E1 )
            v52 = 0LL;
          else
            v52 = 479LL - v59;
          v53 = 310;
          goto LABEL_148;
        }
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
      NamedValue = SystemSettings::DataModel::GetResourceStringById(
                     (SystemSettings::DataModel *)L"BatterySaver_UsagePage_AppBackgroundCapability_NotAllowed",
                     (STRSAFE_LPWSTR *)&hstringHeader,
                     v60);
      if ( NamedValue < 0 )
      {
        v50 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_149;
        v61 = 5 * *(_DWORD *)Value;
        if ( v61 > 0x1E1 )
          v52 = 0LL;
        else
          v52 = 479LL - v61;
        v53 = 313;
        goto LABEL_148;
      }
      NamedValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)hstringHeader.Reserved.Reserved1,
                     a3);
      if ( NamedValue < 0 )
      {
        v50 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_149;
        v62 = 5 * *(_DWORD *)Value;
        if ( v62 > 0x1E1 )
          v52 = 0LL;
        else
          v52 = 479LL - v62;
        v53 = 314;
        goto LABEL_148;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_152;
  }
  newString = 0LL;
  NamedValue = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)L"BatterySaver_UsagePage_AppListItemDetailsButtonText",
                 &newString,
                 (HSTRING *)v29);
  if ( NamedValue >= 0 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, a3);
    goto LABEL_76;
  }
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v31 = 5 * *(_DWORD *)Value;
    if ( v31 > 0x1E1 )
      v32 = 0LL;
    else
      v32 = 479LL - v31;
    v33 = 306;
    goto LABEL_158;
  }
LABEL_159:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v68);
  return (unsigned int)NamedValue;
}
