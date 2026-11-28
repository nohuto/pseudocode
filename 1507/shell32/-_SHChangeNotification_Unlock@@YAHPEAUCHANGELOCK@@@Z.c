/*
 * XREFs of ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x1800BA9A4
 * Callers:
 *     SHChangeNotification_Unlock @ 0x1800AFC60 (SHChangeNotification_Unlock.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CD41C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SHChangeNotification_Unlock(void **hMem)
{
  unsigned int v2; // ebx

  v2 = SHUnlockShared(hMem[3]);
  LocalFree(hMem);
  return v2;
}
