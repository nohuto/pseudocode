/*
 * XREFs of ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 * Callers:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 */

void __fastcall _CleanupUnneededSystemCursorSizes(struct tagCURSOR *a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ebp
  __int64 v5; // rsi
  struct tagCURSOR *DPICursor; // rax
  struct tagCURSOR *v7; // rdi
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9

  v3 = 0LL;
  v4 = (int)a1;
  v5 = 19LL;
  do
  {
    a1 = *(struct tagCURSOR **)(W32GetUserSessionState((_DWORD)a1, a2, a3) + v3 + 23048);
    if ( a1 )
    {
      DPICursor = FindDPICursor(a1, v4);
      v7 = DPICursor;
      if ( DPICursor )
      {
        if ( DPICursor != a1 )
        {
          UserGdiSessionState = W32GetUserGdiSessionState(a1);
          ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
          v10 = ProcessWin32Process;
          if ( ProcessWin32Process )
          {
            v10 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
          }
          FixupGlobalCursor((__int64)v7, v10);
          _DestroyCursor(v7, 0LL, v11, v12);
        }
      }
    }
    v3 += 552LL;
    --v5;
  }
  while ( v5 );
}
