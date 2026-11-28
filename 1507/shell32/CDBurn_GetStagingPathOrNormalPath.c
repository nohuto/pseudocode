/*
 * XREFs of CDBurn_GetStagingPathOrNormalPath @ 0x18001911C
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath @ 0x180019110 (SHELL32_CDBurn_GetStagingPathOrNormalPath.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180413084 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     GetTargetItemFromMergedFolderItem @ 0x18001919C (GetTargetItemFromMergedFolderItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDBurn_GetStagingPathOrNormalPath(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( (int)GetTargetItemFromMergedFolderItem(a1, a2, a3, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, a2);
  }
  return v5;
}
