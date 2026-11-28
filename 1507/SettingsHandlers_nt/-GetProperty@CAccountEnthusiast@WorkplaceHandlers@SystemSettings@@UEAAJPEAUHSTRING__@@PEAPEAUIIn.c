/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180173DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18000C6F0 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     wcscmp_0 @ 0x180012ABE (wcscmp_0.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x180173BC4 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x180173C9C (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180175DA0 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  _bstr_t *v7; // rax
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  _bstr_t *v10; // rax
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  _bstr_t *v13; // rax
  __int64 v14; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  _bstr_t *v17; // rax
  __int64 v18; // rcx
  HANDLE v19; // rax
  void *v20; // r14
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  unsigned int v23; // ecx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  HSTRING v31; // rbx
  HSTRING v32; // rdi
  HSTRING *v33; // r8
  int ResourceStringById; // eax
  struct IInspectable **v35; // rdx
  const WCHAR *v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // edi
  const unsigned __int16 *v39; // r8
  char v40; // cl
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  DWORD ThreadId; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6B10, (const unsigned __int16 *)a3) )
  {
    v7 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress");
    _bstr_t::operator=(v8, (__int64)v7);
LABEL_12:
    _bstr_t::_Free((_bstr_t::Data_t **)&string);
    v19 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v20 = v19;
    if ( v19 )
      WaitForSingleObject(v19, 0xFFFFFFFF);
    CloseHandle(v20);
    goto LABEL_25;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6C38, v6) )
  {
    v10 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber");
    _bstr_t::operator=(v11, (__int64)v10);
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6CB8, v9)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6B88, v12) )
  {
    v13 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    _bstr_t::operator=(v14, (__int64)v13);
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6BA0, v15) )
  {
    v17 = _bstr_t::_bstr_t((_bstr_t *)&string, (const OLECHAR *)L"./Vendor/MSFT/DMClient/Provider/%s/ExchangeID");
    _bstr_t::operator=(v18, (__int64)v17);
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6C20, v16) )
  {
    v23 = 1;
LABEL_21:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v23);
    goto LABEL_25;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6DE8, v22) )
  {
    v23 = 0;
    goto LABEL_21;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E00, v24) )
  {
    v23 = 2;
    goto LABEL_21;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCAB8, v25) )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    *((_BYTE *)this + 196) = 1;
LABEL_25:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6B10, v21) )
    {
      *((_BYTE *)this + 192) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6C38, v28) )
    {
      *((_BYTE *)this + 193) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6CB8, v29) )
    {
      *((_BYTE *)this + 194) = 1;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6BA0, v30) )
    {
      *((_BYTE *)this + 195) = 1;
    }
    v31 = 0LL;
    string = 0LL;
    v32 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
    if ( !wcscmp_0(
            (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
            L"CorpDeviceManagementNoValue") )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                             &string,
                             v33);
      v31 = string;
      v35 = a3;
      if ( ResourceStringById >= 0 )
      {
        v37 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
LABEL_41:
        v38 = v37;
        WindowsDeleteString(v31);
        string = 0LL;
        return v38;
      }
      v36 = &pszDefault;
    }
    else
    {
      v35 = a3;
      v36 = (const WCHAR *)v32;
    }
    v37 = SystemSettings::DataModel::PropValueHelper::CreateString(v36, v35);
    goto LABEL_41;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E20, v26) )
  {
    v40 = *((_BYTE *)this + 192);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6E40, v39) )
  {
    v40 = *((_BYTE *)this + 193);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6D30, v41) )
  {
    v40 = *((_BYTE *)this + 194);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6D58, v42) )
  {
    v40 = *((_BYTE *)this + 195);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6D80, v43) )
  {
    v40 = *((_BYTE *)this + 196);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40, a3);
  }
  return 2147942487LL;
}
