/*
 * XREFs of ?get_IsSetByGroupPolicy@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801A4160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingControl::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CFlightsMusRingControl *this,
        bool *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int16 v8; // [rsp+58h] [rbp+28h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF

  ppv = 0LL;
  *a2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_2826eb4f_a6e9_4aa7_b30f_f0f6d4ef2114, &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 331LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_12;
  }
  v9 = 0;
  v8 = -1;
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, int *, __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, 1LL, &v9, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 337LL;
    goto LABEL_10;
  }
  if ( !v9 || v9 == 6 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, int *, __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, 2LL, &v9, &v8);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *a2 = ((v9 - 3) & 0xFFFFFFFD) == 0;
      goto LABEL_12;
    }
    v5 = 348LL;
    goto LABEL_10;
  }
  *a2 = 1;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
