/*
 * XREFs of IUnknown_GetFolderEnumMode @ 0x180515DB0
 * Callers:
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x1804398EC (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 *     BindCtx_GetFileOperation @ 0x180515AFC (BindCtx_GetFileOperation.c)
 *     BindCtx_GetFolderEnumMode @ 0x180515B98 (BindCtx_GetFolderEnumMode.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_GetFolderEnumMode(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _DWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
