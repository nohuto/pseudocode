/*
 * XREFs of ?OnDeviceRemoval@Edgy@@YAXPEAX@Z
 * Callers:
 *     PostDeviceNotification
 * Callees:
 *     ?_RemoveListenersForDevice@Edgy@@YAXAEAUtagEDGY_DATA@@PEAX@Z
 */

void __fastcall Edgy::OnDeviceRemoval(Edgy *this, void *a2)
{
  __int64 i; // rdi
  struct tagEDGY_LISTENER *v4; // r8
  __int64 j; // rbx
  Edgy *v6; // rcx

  for ( i = *(_QWORD *)(W32GetUserSessionState(this, a2) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      v6 = *(Edgy **)(j + 5400);
      if ( v6 )
      {
        Edgy::_RemoveListenersForDevice(v6, this, v4);
      }
    }
  }
}
