/*
 * XREFs of ?GetScopeAndSubQueries@CHomeGroupUserGroupedFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180437A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180439E04 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // esi
  void *v10; // [rsp+30h] [rbp-48h] BYREF

  v10 = 0LL;
  *a5 = 0LL;
  v8 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)(a1 - 32),
         &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
         &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  if ( v10 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v8;
}
