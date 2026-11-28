/*
 * XREFs of ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18050E380
 * Callers:
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x18050E30C (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 *     ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18050E7B0 (-s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v1; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return a1;
}
