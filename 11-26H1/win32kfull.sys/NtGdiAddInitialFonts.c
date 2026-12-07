/*
 * XREFs of NtGdiAddInitialFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 */

__int64 NtGdiAddInitialFonts()
{
  __int64 CSRSSProcess; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 SessionState; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx

  CSRSSProcess = UserGetCSRSSProcess();
  if ( PsGetCurrentProcess(v2, v1, v3, v4) != CSRSSProcess )
  {
    return 3221225506LL;
  }
  SessionState = W32GetSessionState(v5);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 24192LL) = CurrentThread;
  v10 = UmfdHostLifeTimeManager::AddInitialFonts((__int64)CurrentThread, v9) == 0 ? 0xC0000017 : 0;
  v12 = *(_QWORD *)(W32GetSessionState(v11) + 96);
  result = v10;
  *(_QWORD *)(v12 + 24192) = KeGetCurrentThread();
  return result;
}
