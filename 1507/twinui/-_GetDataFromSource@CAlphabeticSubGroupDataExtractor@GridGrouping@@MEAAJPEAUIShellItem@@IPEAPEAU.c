/*
 * XREFs of ?_GetDataFromSource@CAlphabeticSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C2E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CItemNameDataExtractor@GridGrouping@@QEAA@XZ @ 0x1802BDBFC (--0CItemNameDataExtractor@GridGrouping@@QEAA@XZ.c)
 *     ?Create@CSubGroupAZSortData@GridGrouping@@SAJPEBG00PEAPEAUISubGroupSortData@2@@Z @ 0x1802C14E4 (-Create@CSubGroupAZSortData@GridGrouping@@SAJPEBG00PEAPEAUISubGroupSortData@2@@Z.c)
 *     ?ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802C2C20 (-ExtractData@CDataExtractor@GridGrouping@@UEAAJPEAUIShellItem@@IAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GridGrouping::CAlphabeticSubGroupDataExtractor::_GetDataFromSource(
        GridGrouping::CAlphabeticSubGroupDataExtractor *this,
        struct IShellItem *a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  __int64 v8; // rax
  int Lpcwstr; // ebx
  const WCHAR *v10; // rbx
  __int64 v11; // rdi
  void *v12; // rdi
  const unsigned __int16 *v13; // rax
  struct GridGrouping::ISubGroupSortData *v14; // rax
  void *v16; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string; // [rsp+40h] [rbp-29h] BYREF
  struct GridGrouping::ISubGroupSortData *v18; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-9h]
  _QWORD v22[4]; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 0LL;
  GridGrouping::CItemNameDataExtractor::CItemNameDataExtractor((GridGrouping::CItemNameDataExtractor *)v20);
  v8 = *((_QWORD *)this + 4);
  v16 = 0LL;
  v21 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Lpcwstr = GridGrouping::CDataExtractor::ExtractData(
              (GridGrouping::CDataExtractor *)v20,
              a2,
              a3,
              &GUID_1fcafee1_a354_400e_8ab8_b3f9623c304f,
              &v16);
  if ( Lpcwstr >= 0 )
  {
    string = 0LL;
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v16 + 24LL))(v16);
    v11 = *((_QWORD *)this + 3);
    WindowsDeleteString(string);
    string = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v22, v10);
    Lpcwstr = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, v22[0], &string);
    if ( Lpcwstr >= 0 )
    {
      Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)&v19);
      if ( Lpcwstr >= 0 )
      {
        v18 = 0LL;
        v12 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        v13 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v12 + 24LL))(v12);
        Lpcwstr = GridGrouping::CSubGroupAZSortData::Create(v19, v19, v13, &v18);
        if ( Lpcwstr >= 0 )
        {
          v14 = v18;
          v18 = 0LL;
          *a4 = (struct IUnknown *)v14;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
    }
    Windows::Internal::String::~String(&string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)Lpcwstr;
}
