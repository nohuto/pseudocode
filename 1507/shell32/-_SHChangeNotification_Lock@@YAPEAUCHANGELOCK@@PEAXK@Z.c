/*
 * XREFs of ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800CA290
 * Callers:
 *     SHChangeNotification_Lock @ 0x1800AFC80 (SHChangeNotification_Lock.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CD41C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x1800CA170 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 */

struct CHANGELOCK *__fastcall _SHChangeNotification_Lock(void *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  CHANGEEVENT *v3; // rax
  unsigned int *v4; // rbx
  _QWORD *v5; // rax

  v2 = 0LL;
  v3 = (CHANGEEVENT *)SHLockSharedEx(a1, a2, 0LL);
  v4 = (unsigned int *)v3;
  if ( v3 )
  {
    if ( (unsigned int)CHANGEEVENT::IsValid(v3) && (v5 = LocalAlloc(0x40u, 0x20uLL), (v2 = v5) != 0LL) )
    {
      *(_DWORD *)v5 = -1161905474;
      v5[3] = v4;
      if ( v4[6] )
        v5[1] = (char *)v4 + v4[6];
      if ( v4[7] )
        v5[2] = (char *)v4 + v4[7];
    }
    else
    {
      SHUnlockShared(v4);
    }
  }
  return (struct CHANGELOCK *)v2;
}
