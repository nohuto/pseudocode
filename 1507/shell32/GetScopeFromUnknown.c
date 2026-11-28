/*
 * XREFs of GetScopeFromUnknown @ 0x1804F6CF8
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18030BF44 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     GetScopesFromSearch @ 0x1804F6D9C (GetScopesFromSearch.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetScopeFromUnknown(CDefView *a1, void *a2, _QWORD *a3)
{
  int v4; // esi
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0LL;
  v4 = IUnknown_QueryObject(
         a1,
         (const struct _GUID *)&OID_ListDescription,
         &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)v6 + 168LL))(
           v6,
           1LL,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
