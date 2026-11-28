/*
 * XREFs of ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801C6EAC
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4950 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4F30 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C55E0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D42B0 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::IsMSADefaultAccount(SystemSettings::DataModel *this, bool *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
         0LL,
         1u,
         &GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
         &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 48LL))(ppv, &v8);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *(_BYTE *)this = (unsigned int)(v8 - 1) <= 1;
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 80LL;
  }
  else
  {
    v5 = 79LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&ppv);
  return v4;
}
