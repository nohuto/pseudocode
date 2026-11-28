/*
 * XREFs of ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x180345CD8
 * Callers:
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180346050 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1803F7F4C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CContainerIterator::NextItem(struct IEnumShellItems *a1, struct IShellItem2 **a2)
{
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IEnumShellItems *, __int64, __int64 *, _BYTE *))a1->lpVtbl->Next)(
         a1,
         1LL,
         &v5,
         v6);
  if ( !v3 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v5)(
           v5,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
