/*
 * XREFs of ?DxgkEngAcquireWin32kLocks@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     EnterSharedCrit
 */

void __fastcall DxgkEngAcquireWin32kLocks(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8

  EnterSharedCrit(1LL, 1LL, a3);
  v4 = *(__int64 **)(W32GetSessionState(v3) + 88);
  GreAcquireSemaphore<1,>(v4, v5, v6);
  GreAcquireSemaphore<2,>((_ERESOURCE **)v4, v7, v8);
  GreAcquireSemaphore<3,>((_ERESOURCE **)v4, v9, v10);
}
