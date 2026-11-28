/*
 * XREFs of ?DVCustomOrderComparer@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18046A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DVCustomOrderComparer(void *p1, void *p2, LPARAM lParam)
{
  int v5; // edi

  v5 = (*(__int64 (__fastcall **)(LPARAM, void *, _QWORD))(*(_QWORD *)lParam + 192LL))(lParam, p1, 0LL);
  return v5 - (*(unsigned int (__fastcall **)(LPARAM, void *, _QWORD))(*(_QWORD *)lParam + 192LL))(lParam, p2, 0LL);
}
