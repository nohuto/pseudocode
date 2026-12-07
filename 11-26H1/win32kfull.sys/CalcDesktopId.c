/*
 * XREFs of ?CalcDesktopId@@YA_KPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalcDesktopId(unsigned __int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 UserSessionState; // rbx
  __int64 v7; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( ++*(_QWORD *)(UserSessionState + 64080) == 0xFFFFFFFFLL )
  {
    *(_QWORD *)(UserSessionState + 64080) = 1LL;
  }
  return ((*(_QWORD *)(W32GetUserSessionState(v5, v4, v7) + 43712) ^ a1) << 32) | *(unsigned int *)(UserSessionState
                                                                                                  + 64080);
}
