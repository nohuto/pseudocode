/*
 * XREFs of ?DestroyProviderData@@YAXXZ @ 0x180590858
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x180590928 (-EasEngineUninitialize@@YAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void DestroyProviderData(void)
{
  if ( qword_1807188F8 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1807188F8 + 80LL))(qword_1807188F8, 1LL);
    qword_1807188F8 = 0LL;
  }
}
