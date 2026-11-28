/*
 * XREFs of ??$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x1801DFA90
 * Callers:
 *     ?InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E20E0 (-InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$ActivateInstance@UIFolderPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFolderPicker@Pickers@Storage@1@@Z @ 0x1801667B8 (--$ActivateInstance@UIFolderPicker@Pickers@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING_.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1801DF7D0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801F3890 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::DataModel::CAddExclusion::CreatePicker<Windows::Storage::Pickers::IFolderPicker>()
{
  HSTRING *v0; // r8
  const unsigned __int16 *v1; // rdx
  __int64 v3; // [rsp+28h] [rbp-19h] BYREF
  HSTRING string; // [rsp+30h] [rbp-11h] BYREF
  __int64 v5[2]; // [rsp+38h] [rbp-9h] BYREF
  __int64 v6[4]; // [rsp+48h] [rbp+7h] BYREF
  HSTRING v7; // [rsp+68h] [rbp+27h] BYREF

  v5[1] = -2LL;
  v3 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v6,
    L"Windows.Storage.Pickers.FolderPicker");
  if ( (int)Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IFolderPicker>(v6[0], &v3) >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v6,
      (const WCHAR *)L"WindowsDefenderExclusion");
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, v6[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 88LL))(v3, 1LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 56LL))(v3, 1LL);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_Exclusions_ChooseFolder",
                &string,
                v0) >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v3 + 104LL))(v3, string);
    v5[0] = 0LL;
    Windows::Internal::StringReference::StringReference(&v7, (const unsigned __int16 (*)[2])v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 112LL))(v3, v5) >= 0
      && (*(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v5[0] + 104LL))(v5[0], v7) < 0 )
    {
      SafeRelease<IQueryContinue>(&v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    WindowsDeleteString(string);
    string = 0LL;
  }
  return v3;
}
