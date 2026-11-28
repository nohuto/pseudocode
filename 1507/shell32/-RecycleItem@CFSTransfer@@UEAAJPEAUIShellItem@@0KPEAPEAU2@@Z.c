/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180413FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18002DB84 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18002E54C (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180411A94 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x180412D60 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180415010 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180415AB0 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180416534 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180418210 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180418694 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18041AB6C (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x1804E4958 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  unsigned int v5; // r14d
  CFSTransfer *v8; // r12
  int inited; // edi
  CFSTransfer *v10; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v12; // rdi
  unsigned int v13; // r9d
  int v14; // eax
  int v15; // r14d
  int v16; // eax
  __int64 v17; // r14
  LPCWSTR pszFile; // [rsp+38h] [rbp-30h] BYREF
  int v21; // [rsp+40h] [rbp-28h] BYREF
  int v22; // [rsp+44h] [rbp-24h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-20h] BYREF

  v5 = a4;
  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3u, a4);
  if ( inited < 0 || !IsFileSystemItem(a2) && !*((_BYTE *)this + 224) )
    goto LABEL_34;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v10, a2) )
    goto LABEL_34;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D, 0LL, 0);
    goto LABEL_34;
  }
  AvoidCurrentDirectory((char *)pszFile);
  while ( 1 )
  {
    v12 = *((_QWORD *)this + 8);
    if ( !v12
      || (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v12 + 32LL))(*((_QWORD *)this + 8), &v22) < 0
      || !v22
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 8) + 40LL))(*((_QWORD *)this + 8), &v21) < 0 )
    {
      goto LABEL_21;
    }
    if ( v21 >= 0 )
      goto LABEL_18;
    v14 = CFSTransfer::_HandleRecycleErrors(v8, v21, v5, v13, a2);
    v15 = v21;
    if ( v14 != 2555907 )
      v15 = v14;
    v21 = v15;
    if ( v15 >= 0 )
      break;
LABEL_23:
    v16 = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, v15, 0LL, 0);
    v17 = *((_QWORD *)this + 8);
    inited = v16;
    if ( v17 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 64LL))(*((_QWORD *)this + 8));
    if ( inited != 2555908 )
      goto LABEL_28;
    v5 = a4;
  }
  v5 = a4;
LABEL_18:
  if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), &v23) < 0 )
  {
LABEL_21:
    v15 = CFSTransfer::_CheckAndDeleteFile(v8, v5, a2, pszFile, a5);
    goto LABEL_22;
  }
  v15 = CFSTransfer::_DeleteFile(v8, v23, v5, a2, pszFile, a5);
  if ( v15 < 0 )
    goto LABEL_23;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8));
LABEL_22:
  if ( v15 < 0 )
    goto LABEL_23;
  inited = 2555912;
LABEL_28:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_34:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
