/*
 * XREFs of SHGetAssocKeysForIDList @ 0x180217E6C
 * Callers:
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180427BA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 * Callees:
 *     SHGetAssocKeys @ 0x18001BC50 (SHGetAssocKeys.c)
 *     SHGetUIObjectOf @ 0x1800B563C (SHGetUIObjectOf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetAssocKeysForIDList(const ITEMIDLIST *a1, HKEY *a2)
{
  DWORD v3; // esi
  IQueryAssociations *pqa; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)SHGetUIObjectOf(a1, (__int64)a2, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &pqa) >= 0 )
  {
    v3 = SHGetAssocKeys(pqa, a2, 0x40u);
    ((void (__fastcall *)(IQueryAssociations *))pqa->lpVtbl->GetKey)(pqa);
  }
  return v3;
}
