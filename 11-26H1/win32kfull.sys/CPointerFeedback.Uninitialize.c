/*
 * XREFs of ?Uninitialize@CPointerFeedback@@SAXXZ
 * Callers:
 *     ?CleanupFeedbackData@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CPointerFeedback::Uninitialize(int a1, int a2, __int64 a3)
{
  int v3; // edx
  void *v4; // rcx
  __int64 v5; // r8

  v4 = *(void **)(W32GetUserSessionState(a1, a2, a3) + 37488);
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  *(_QWORD *)(W32GetUserSessionState((_DWORD)v4, v3, v5) + 37488) = 0LL;
}
