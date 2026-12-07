/*
 * XREFs of CDBurn_GetStagingPathOrNormalPath
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDBurn_GetStagingPathOrNormalPath(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( (int)GetTargetItemFromMergedFolderItem(
              a1,
              (__int64)&CLSID_StagingFolder,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)v6,
              0LL,
              v6[1]) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)v6[0] + 40LL))(v6[0], 2147844096LL, a2);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6[0] + 16LL))(v6[0]);
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, a2);
  }
  return v4;
}
