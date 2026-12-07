/*
 * XREFs of ?SetGlobalCursorLevel@@YAXH@Z
 * Callers:
 *     ?MKHideMouseCursor@@YAXXZ
 *     ?MKShowMouseCursor@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SetGlobalCursorLevel(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 *j; // rcx
  __int64 v6; // r8
  __int64 i; // rdx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 k; // rcx
  __int64 v11; // rax
  __int64 v12; // rax

  v3 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(j, v4, v6) + 20312) + 40LL) + 16LL);
          i;
          i = *(_QWORD *)(i + 32) )
    {
      for ( j = *(__int64 **)(i + 176); j != (__int64 *)(i + 176); j = (__int64 *)*j )
      {
        v11 = *(j - 38);
        *((_DWORD *)j + 4) = v3;
        *(_DWORD *)(v11 + 552) = v3;
      }
    }
  }
  UserGdiSessionState = W32GetUserGdiSessionState(j);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  if ( ProcessWin32Process )
  {
    ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
  }
  for ( k = *(_QWORD *)(ProcessWin32Process + 344); k; k = *(_QWORD *)(k + 696) )
  {
    v12 = *(_QWORD *)(k + 464);
    *(_DWORD *)(k + 784) = v3;
    *(_DWORD *)(v12 + 552) = v3;
  }
}
