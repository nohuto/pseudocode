/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z
 */

__int64 __fastcall NotesManager::SubscribeToServices(NotesManager *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)((char *)this + 328);
  AcquireSRWLockExclusive((PSRWLOCK)this + 41);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 42, (__int64)a2);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return NotesManager::_SubscribeToServicesInner((RTL_SRWLOCK *)this - 9, a2);
}
