/*
 * XREFs of ??$CreatePicker@UIFileOpenPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFileOpenPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x1801DF8B4
 * Callers:
 *     ?InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1FC8 (-InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$ActivateInstance@UIFileOpenPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFileOpenPicker@Pickers@Storage@1@@Z @ 0x1801AEEBC (--$ActivateInstance@UIFileOpenPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1801DF7D0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::DataModel::CAddExclusion::CreatePicker<Windows::Storage::Pickers::IFileOpenPicker>()
{
  HSTRING *v0; // r8
  const unsigned __int16 *v1; // rdx
  __int64 v2; // rdi
  __int64 v4; // [rsp+28h] [rbp-19h] BYREF
  HSTRING string; // [rsp+30h] [rbp-11h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-9h] BYREF
  __int64 v7[4]; // [rsp+48h] [rbp+7h] BYREF
  HSTRING v8; // [rsp+68h] [rbp+27h] BYREF

  v6[1] = -2LL;
  v4 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v7,
    L"Windows.Storage.Pickers.FileOpenPicker");
  if ( (int)Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFileOpenPicker>(v7[0], &v4) >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v7,
      (const WCHAR *)L"WindowsDefenderExclusion");
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 72LL))(v4, v7[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 88LL))(v4, 1LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, 1LL);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_Exclusions_ChooseFile",
                &string,
                v0) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v4 + 104LL))(v4, string);
    v6[0] = 0LL;
    Windows::Internal::StringReference::StringReference(&v8, (const unsigned __int16 (*)[2])v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 112LL))(v4, v6) >= 0
      && (*(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v6[0] + 104LL))(v6[0], v8) < 0 )
    {
      v2 = v4;
      v4 = 0LL;
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    WindowsDeleteString(string);
    string = 0LL;
  }
  return v4;
}
