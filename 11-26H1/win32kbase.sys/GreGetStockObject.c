/*
 * XREFs of GreGetStockObject
 * Callers:
 *     _GetDCEx
 *     bInitICM
 *     CleanupGDI
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 __fastcall GreGetStockObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  int v11; // eax
  __int64 result; // rax

  v2 = (int)a1;
  LOBYTE(v3) = 18;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
    if ( *CurrentThreadWin32Thread )
    {
      if ( *(_QWORD *)(v8 + 400) )
      {
        CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v5, v7);
      }
      if ( *(_DWORD *)(v8 + 392) )
      {
        LOBYTE(v3) = *(_DWORD *)(v8 + 392);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
        if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
        {
          v3 = *(_DWORD *)(CurrentProcessWin32Process + 268);
        }
      }
    }
  }
  v10 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  if ( (unsigned int)v2 > 0x10
    || (v11 = 74752, !_bittest(&v11, v2))
    || (v3 & 0xF) != 0
    || (result = *(_QWORD *)(*(_QWORD *)(v10 + 3096) + 8 * v2)) == 0 )
  {
    if ( (_DWORD)v2 == 17 || (unsigned int)v2 > 0x15 )
    {
      return 0LL;
    }
    else
    {
      return *(_QWORD *)(*(_QWORD *)(v10 + 3088) + 8 * v2);
    }
  }
  return result;
}
