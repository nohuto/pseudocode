/*
 * XREFs of ?_SetupFileExtensions@CAccountPicturePicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801B5A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CAccountPicturePicker::_SetupFileExtensions(
        SystemSettings::DataModel::CAccountPicturePicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  int v3; // eax
  __int64 i; // rsi
  __int64 v5; // rdi
  __int64 v6[2]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *v8[12]; // [rsp+58h] [rbp-19h]

  v6[1] = -2LL;
  v8[0] = L".jpg";
  v8[1] = L".jpeg";
  v8[2] = L".bmp";
  v8[3] = L".dib";
  v8[4] = L".png";
  v8[5] = L".gif";
  v8[6] = L".jfif";
  v8[7] = L".jpe";
  v8[8] = L".tif";
  v8[9] = L".tiff";
  v8[10] = L".accountpicture-ms";
  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  v3 = (*(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL))(
         a2,
         v6);
  for ( i = 0LL; v3 >= 0 && (unsigned int)i < 0xB; i = (unsigned int)(i + 1) )
  {
    v5 = v6[0];
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v7,
      (const WCHAR *)v8[i]);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, v7[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
}
