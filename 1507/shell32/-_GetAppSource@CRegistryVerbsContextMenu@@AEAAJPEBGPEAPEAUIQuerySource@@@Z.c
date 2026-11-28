/*
 * XREFs of ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18032DBAC
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073B54 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x18032D258 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetAppSource(
        CRegistryVerbsContextMenu *this,
        const unsigned __int16 *a2,
        struct IQuerySource **a3)
{
  int VerbAssocObject; // esi
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  VerbAssocObject = CRegistryVerbsContextMenu::GetVerbAssocObject(
                      this,
                      (__int64)a2,
                      0x220000Fu,
                      (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
                      (__int64)&v6);
  if ( VerbAssocObject >= 0 )
    VerbAssocObject = (*(__int64 (__fastcall **)(__int64, GUID *, struct IQuerySource **))(*(_QWORD *)v6 + 32LL))(
                        v6,
                        &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                        a3);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)VerbAssocObject;
}
