/*
 * XREFs of _lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::operator() @ 0x1801E2EE0
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1801E6760 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@.c)
 * Callees:
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210B8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800222A0 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::operator()(
        __int64 a1,
        int a2,
        int a3,
        struct Windows::Storage::IStorageFile *a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // esi
  __int64 v10; // r14
  char v11; // bl
  const struct _GUID *v12; // rdx
  __int64 v13; // rdx
  char v14; // r8
  int v15; // ecx
  const unsigned __int16 *v16; // r13
  int Properties; // esi
  unsigned __int16 *v19; // [rsp+20h] [rbp-60h]
  _QWORD v20[5]; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  char v23; // [rsp+68h] [rbp-18h]
  __int16 v24; // [rsp+69h] [rbp-17h]
  char v25; // [rsp+6Bh] [rbp-15h]
  int v26; // [rsp+6Ch] [rbp-14h]
  char v27; // [rsp+74h] [rbp-Ch]
  void *v28; // [rsp+B0h] [rbp+30h] BYREF

  v7 = a3;
  v10 = a6;
  v11 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    if ( (int)Windows::Internal::AsyncWindowOperation::GetWindowData(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                v12,
                &v28) < 0 )
      goto LABEL_7;
    v13 = *(_QWORD *)(a1 + 24);
    v14 = *(_BYTE *)(a1 + 36);
    v15 = *(_DWORD *)(a1 + 32);
    v20[0] = *(_QWORD *)a1;
    v20[1] = v28;
    v20[2] = a5;
    v20[3] = 0LL;
    v20[4] = v13;
    v21 = v15;
    v22 = 0LL;
    v23 = v14;
    v24 = 1;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v16 = *(const unsigned __int16 **)(a1 + 16);
    v19 = *(unsigned __int16 **)(a1 + 8);
    Properties = CBrokeredLauncher::CLaunchHelper::_GetProperties((CBrokeredLauncher::CLaunchHelper *)v20);
    if ( Properties >= 0 )
      Properties = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
                     (CBrokeredLauncher::CLaunchHelper *)v20,
                     a4,
                     v19,
                     v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    if ( Properties < 0 )
LABEL_7:
      v11 = 0;
    *(_BYTE *)(v10 + 16) = v11;
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, v7, (__int64 *)v10);
}
