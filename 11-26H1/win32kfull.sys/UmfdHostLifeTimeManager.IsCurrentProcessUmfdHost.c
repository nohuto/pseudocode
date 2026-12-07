/*
 * XREFs of ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     FinishStockFontInit
 *     GreTextInitialized
 *     NtGdiExtEscape
 * Callees:
 *     <none>
 */

bool __fastcall UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // bl

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24240LL;
  GreAcquirePushLockShared(v2);
  v5 = *(_QWORD *)(W32GetSessionState(v4, v3) + 96);
  v10 = *(_QWORD *)(v5 + 24176) == PsGetCurrentProcess(v7, v6, v8, v9);
  if ( v2 )
  {
    GreReleasePushLockShared(v2);
  }
  return v10;
}
