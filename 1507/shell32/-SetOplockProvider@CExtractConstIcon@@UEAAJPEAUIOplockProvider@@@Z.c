/*
 * XREFs of ?SetOplockProvider@CExtractConstIcon@@UEAAJPEAUIOplockProvider@@@Z @ 0x1804E6650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::SetOplockProvider(CExtractConstIcon *this, struct IOplockProvider *a2)
{
  (*(void (__fastcall **)(struct IOplockProvider *))(*(_QWORD *)a2 + 56LL))(a2);
  return 0LL;
}
