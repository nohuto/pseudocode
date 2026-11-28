/*
 * XREFs of ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18019AE20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801FA5F0 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::SetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        char a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int FirstAppItemForAppIdAndContractId; // r14d
  const unsigned __int16 *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF
  struct IAppListItem *v11; // [rsp+70h] [rbp+50h] BYREF
  HSTRING string; // [rsp+78h] [rbp+58h] BYREF

  v2 = *((_QWORD *)this + 23);
  v4 = 0;
  string = 0LL;
  FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 56LL))(
                                        v2,
                                        &string);
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 24);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v7, &v11);
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                                            v11,
                                            &v10);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
      {
        LOBYTE(v4) = a2 == 0;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 72LL))(v10, v4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)FirstAppItemForAppIdAndContractId;
}
