/*
 * XREFs of _lambda_4bc32655909a6fb0b43b5ad3b710c459_::operator() @ 0x1801E2C60
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1801E6670 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@.c)
 * Callees:
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210B8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801E5D6C (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4bc32655909a6fb0b43b5ad3b710c459_::operator()(
        __int64 a1,
        int a2,
        int a3,
        struct Windows::Storage::IStorageFolder *a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // ebx
  __int64 v10; // r14
  char v11; // di
  const struct _GUID *v12; // rdx
  const unsigned __int16 *v13; // r9
  __int64 v14; // rdx
  char v15; // r8
  int v16; // ecx
  int v17; // ebx
  _QWORD v19[5]; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  char v22; // [rsp+68h] [rbp-18h]
  __int16 v23; // [rsp+69h] [rbp-17h]
  char v24; // [rsp+6Bh] [rbp-15h]
  int v25; // [rsp+6Ch] [rbp-14h]
  char v26; // [rsp+74h] [rbp-Ch]
  void *v27; // [rsp+B0h] [rbp+30h] BYREF

  v7 = a3;
  v10 = a6;
  v11 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    if ( (int)Windows::Internal::AsyncWindowOperation::GetWindowData(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                v12,
                &v27) < 0 )
      goto LABEL_5;
    v14 = *(_QWORD *)(a1 + 24);
    v15 = *(_BYTE *)(a1 + 36);
    v16 = *(_DWORD *)(a1 + 32);
    v19[0] = *(_QWORD *)a1;
    v19[1] = v27;
    v19[2] = 0LL;
    v19[3] = a5;
    v19[4] = v14;
    v20 = v16;
    v21 = 0LL;
    v22 = v15;
    v23 = 1;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v17 = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
            (CBrokeredLauncher::CLaunchHelper *)v19,
            a4,
            *(const unsigned __int16 **)(a1 + 8),
            v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    if ( v17 < 0 )
LABEL_5:
      v11 = 0;
    *(_BYTE *)(v10 + 16) = v11;
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, v7, (__int64 *)v10);
}
