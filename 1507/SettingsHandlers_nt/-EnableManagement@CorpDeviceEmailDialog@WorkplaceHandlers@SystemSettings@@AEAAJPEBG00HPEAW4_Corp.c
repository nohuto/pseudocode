/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_CorpDeviceResult@@@Z @ 0x180171688
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180170124 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180111FE8 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5,
        enum _CorpDeviceResult *a6)
{
  int v7; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  int v14; // eax
  _DWORD v16[2]; // [rsp+60h] [rbp-58h] BYREF
  struct _GUID v17; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *(_QWORD *)v17.Data4 = -2LL;
  v7 = RoInitialize(1LL);
  v8 = v7;
  v16[1] = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v17.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v14 = SystemSettings::DataModel::ExecuteAdminComObject(
            ForegroundWindow,
            (const wchar_t *)&stru_1802F6488,
            &GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692,
            &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
            &v17);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v16[0] = *((unsigned __int8 *)this + 296);
      v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD *, char *, const unsigned __int16 *, const unsigned __int16 *, enum _CorpDeviceResult *))(**(_QWORD **)&v17.Data1 + 24LL))(
              *(_QWORD *)&v17.Data1,
              a2,
              *((_QWORD *)this + 47),
              *((_QWORD *)this + 50),
              *((_QWORD *)this + 60),
              *((_QWORD *)this + 57),
              *((_DWORD *)this + 112),
              v16,
              &a5,
              a3,
              a4,
              a6);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        988LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      986LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v7);
    v12 = v8;
  }
  if ( v8 >= 0 )
    RoUninitialize(v10, v9, v11);
  return v12;
}
