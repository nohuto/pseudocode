/*
 * XREFs of ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x1801671D8
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18014D880 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18015D3D0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$ActivateInstance@UIFolderPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFolderPicker@Pickers@Storage@1@@Z @ 0x1801667B8 (--$ActivateInstance@UIFolderPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING_.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801F3890 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct Windows::Storage::Pickers::IFolderPicker *__fastcall SystemSettings::Personalization::CreateFolderPicker(
        SystemSettings::Personalization *this,
        const WCHAR *a2,
        const WCHAR **a3,
        const unsigned __int16 *const *const a4)
{
  unsigned int v4; // r15d
  HSTRING *v8; // r8
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v13; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  v14[1] = -2LL;
  v4 = (unsigned int)a4;
  v12 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  if ( (int)Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFolderPicker>((__int64)string, &v12) >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a2);
    (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v12 + 72LL))(v12, string);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 88LL))(v12, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 56LL))(v12, 1LL);
    v13 = 0LL;
    WindowsDeleteString(0LL);
    v13 = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(this, &v13, v8) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v12 + 104LL))(v12, v13);
    v14[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 112LL))(v12, v14) >= 0 )
    {
      v9 = 0;
      if ( v4 )
      {
        while ( 1 )
        {
          v10 = v14[0];
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, *a3);
          if ( (*(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v10 + 104LL))(v10, string) < 0 )
            break;
          ++v9;
          ++a3;
          if ( v9 >= v4 )
            goto LABEL_12;
        }
        SafeRelease<IQueryContinue>(&v12);
      }
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    WindowsDeleteString(v13);
    v13 = 0LL;
  }
  return (struct Windows::Storage::Pickers::IFolderPicker *)v12;
}
