/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8B14
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E5DE0 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E5E20 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18000F204 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$CaptureByMoving@V?$CAutoHandle@PEAX@@@@YA?AV?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x180023098 (--$CaptureByMoving@V-$CAutoHandle@PEAX@@@@YA-AV-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@$$QEAV-.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x180024CB8 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$CaptureByMoving@V?$CMemString@UCMemString_PolicyLocalMem@@@@@@YA?AV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyLocalMem@@@@@@$$QEAV?$CMemString@UCMemString_PolicyLocalMem@@@@@Z @ 0x1801E0CC4 (--$CaptureByMoving@V-$CMemString@UCMemString_PolicyLocalMem@@@@@@YA-AV-$CCaptureByMoving@V-$CMem.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIStorageFolder@Storage@1@PEAUIFolderLauncherOptions@System@1@AEBV_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@Z @ 0x1801E1A7C (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolH_ea_1801E1A7C.c)
 *     _lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_ @ 0x1801E28B8 (_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_--__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180548A60 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x18054A060 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CBrokeredLauncher::_LaunchFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int16 *v6; // rbx
  void *v7; // rdi
  unsigned __int16 **v8; // rdx
  unsigned __int16 **v9; // rdx
  void *v10; // rdx
  enum WELL_KNOWN_SID_TYPE v11; // ecx
  void **v12; // r9
  void *v13; // r9
  void *v14; // r8
  void *v15; // rax
  char v16; // r10
  __int64 v17; // r8
  unsigned int v18; // esi
  unsigned __int16 *v20; // [rsp+38h] [rbp-89h] BYREF
  void *v21; // [rsp+40h] [rbp-81h] BYREF
  void *v22; // [rsp+48h] [rbp-79h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-71h] BYREF
  void *v24; // [rsp+58h] [rbp-69h] BYREF
  int v25; // [rsp+60h] [rbp-61h] BYREF
  __int64 v26; // [rsp+64h] [rbp-5Dh]
  unsigned __int16 *v27; // [rsp+70h] [rbp-51h]
  void *v28; // [rsp+78h] [rbp-49h]
  __int64 v29; // [rsp+80h] [rbp-41h] BYREF
  int v30; // [rsp+88h] [rbp-39h]
  __int128 v31; // [rsp+90h] [rbp-31h]
  LPVOID v32[4]; // [rsp+A0h] [rbp-21h] BYREF
  int v33; // [rsp+C0h] [rbp-1h]
  char v34; // [rsp+C4h] [rbp+3h]
  char v35[32]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+27h]
  void *v37; // [rsp+138h] [rbp+77h] BYREF
  void **v38; // [rsp+140h] [rbp+7Fh] BYREF

  v36 = -2LL;
  v6 = 0LL;
  *a3 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  hMem = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken((enum PROCESS_UICONTEXT *)&v38, &v20, &v24) < 0 )
    goto LABEL_6;
  LocalFree(0LL);
  if ( (int)CallerIdentity::GetCallingProcessPsmKey((CallerIdentity *)&hMem, v8) < 0 )
    goto LABEL_6;
  CoTaskMemFree(0LL);
  if ( (int)CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v22, v9) < 0 )
  {
    v7 = v22;
LABEL_6:
    v18 = -2147024891;
    v6 = v20;
    goto LABEL_7;
  }
  CheckAndGetCapability(v11, v10, (int *)&v37, v12);
  v27 = v20;
  v20 = 0LL;
  v28 = v22;
  v7 = 0LL;
  v22 = 0LL;
  CaptureByMoving<CMemString<CMemString_PolicyLocalMem>>(&v37, &hMem);
  CaptureByMoving<CAutoHandle<void *>>(&v21, (__int64 *)&v24);
  v29 = 0LL;
  v30 = 7;
  v31 = 0LL;
  v32[0] = v13;
  v27 = 0LL;
  v32[1] = v14;
  v28 = 0LL;
  v32[2] = v37;
  v37 = 0LL;
  v15 = v21;
  v21 = 0LL;
  v32[3] = v15;
  v33 = (int)v38;
  v34 = v16;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v35,
    (const struct Windows::Internal::AsyncWindowOperation *)&v29);
  v25 = 1;
  v26 = 4LL;
  v18 = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions,_lambda_4bc32655909a6fb0b43b5ad3b710c459_>(
          (__int64)&v25,
          a3,
          v17,
          a1,
          a2,
          (__int64)v32);
  lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_(v32);
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v29);
  v38 = &v21;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v21);
  LocalFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
LABEL_7:
  LocalFree(hMem);
  CoTaskMemFree(v7);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v24);
  CoTaskMemFree(v6);
  return v18;
}
