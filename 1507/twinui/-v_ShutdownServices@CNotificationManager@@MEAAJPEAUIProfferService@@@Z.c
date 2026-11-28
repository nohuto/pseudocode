/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x180110BB0
 * Callers:
 *     ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x1801106F0 (-ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationManager::v_ShutdownServices(CNotificationManager *this, struct IProfferService *a2)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
    SetEvent(v2);
  return 0LL;
}
