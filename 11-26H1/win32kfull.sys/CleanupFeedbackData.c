/*
 * XREFs of ?CleanupFeedbackData@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Uninitialize@CPointerFeedback@@SAXXZ
 */

void __fastcall CleanupFeedbackData(int a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37488) )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 37488);
    if ( *(_QWORD *)(v4 + 72) )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 37488);
      Win32FreePool(*(void **)(v6 + 72));
      *(_QWORD *)(v6 + 72) = 0LL;
      v4 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 37488);
      *(_QWORD *)(v4 + 72) = 0LL;
    }
  }
  CPointerFeedback::Uninitialize(v4, v3, v5);
}
