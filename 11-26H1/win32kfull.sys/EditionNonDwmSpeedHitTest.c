/*
 * XREFs of EditionNonDwmSpeedHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     INPUTDEST_FROM_PWND
 */

_DWORD *__fastcall EditionNonDwmSpeedHitTest(_DWORD *a1, struct tagPOINT *a2, const struct _SUBPIXELS *a3, _DWORD *a4)
{
  __int64 UserSessionState; // rax
  struct tagWND *v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdx
  struct tagWND *v15; // rax

  *a4 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
  v9 = TopLevelSpeedHitTest(*(struct tagDESKTOP **)(UserSessionState + 20312), a2, a3);
  if ( v9 && (v15 = ClassicChildTreeSpeedHitTest(v9, *a2)) != 0LL )
  {
    *a4 = 1;
    v13 = (__int64)v15;
  }
  else
  {
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20312) + 8LL) + 24LL);
  }
  INPUTDEST_FROM_PWND(a1, v13);
  return a1;
}
