/*
 * XREFs of ?SetSite@CRTFPreviewHandler@@UEAAJPEAUIUnknown@@@Z @ 0x1802B0C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::SetSite(CRTFPreviewHandler *this, struct IUnknown *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, char *); // rdi

  IUnknown_Set((IUnknown **)this + 8, a2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  v3 = (void (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 8);
  if ( v3 )
    (**v3)(v3, &GUID_fec87aaf_35f9_447a_adb7_20234491401a, (char *)this + 80);
  return 0LL;
}
