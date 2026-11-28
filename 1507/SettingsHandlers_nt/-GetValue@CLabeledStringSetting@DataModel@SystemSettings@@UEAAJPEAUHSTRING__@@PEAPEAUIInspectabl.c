/*
 * XREFs of ?GetValue@CLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056960
 * Callers:
 *     ?GetValue@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018B390 (-GetValue@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLabeledStringSetting::GetValue(
        SystemSettings::DataModel::CLabeledStringSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  struct IInspectable *v6; // rax
  struct IInspectable *v8; // [rsp+50h] [rbp+18h] BYREF
  HSTRING v9; // [rsp+58h] [rbp+20h] BYREF

  v5 = -2147024809;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLabeledStringSetting *, HSTRING *))(*(_QWORD *)this
                                                                                                  + 256LL))(
           this,
           &v9);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(v9, &v8);
      if ( v5 >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        *a3 = v6;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)v5;
}
