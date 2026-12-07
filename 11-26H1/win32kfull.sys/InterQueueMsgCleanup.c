/*
 * XREFs of ?InterQueueMsgCleanup@@YAXK@Z
 * Callers:
 *     zzzDesktopSwitchSideEffects
 * Callees:
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     xxxReceiverDied
 */

void __fastcall InterQueueMsgCleanup(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD **v4; // rsi
  _QWORD *v5; // rdi
  const struct tagTHREADINFO *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // rdx

  v4 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 70424);
  v5 = *v4;
  while ( v5 != v4 )
  {
    v7 = (__int64)v5;
    v5 = (_QWORD *)*v5;
    v8 = *(_QWORD *)(v7 + 32);
    if ( v8 )
    {
      v6 = *(const struct tagTHREADINFO **)(v7 + 40);
      if ( v6 )
      {
        if ( *(_QWORD *)(v8 + 464) != *((_QWORD *)v6 + 58) && IsThreadHungTimeCheck(v6, 0x1388u) )
        {
          v11 = (unsigned int)(*(_DWORD *)(v7 + 104) - 6);
          if ( *(_DWORD *)(v7 + 104) == 6
            || (v11 = (unsigned int)(*(_DWORD *)(v7 + 104) - 7), *(_DWORD *)(v7 + 104) == 7)
            || (v11 = (unsigned int)(*(_DWORD *)(v7 + 104) - 8), *(_DWORD *)(v7 + 104) == 8)
            || (v11 = (unsigned int)(*(_DWORD *)(v7 + 104) - 28), *(_DWORD *)(v7 + 104) == 28)
            || (v11 = (unsigned int)(*(_DWORD *)(v7 + 104) - 81), *(_DWORD *)(v7 + 104) == 81)
            || (v11 = (unsigned int)(*(_DWORD *)(v7 + 104) - 134), *(_DWORD *)(v7 + 104) == 134)
            || *(_DWORD *)(v7 + 104) == 783 )
          {
            if ( (*(_DWORD *)(v7 + 84) & 0x10) == 0 )
            {
              xxxReceiverDied(v7, (__int64 *)v11, v9, v10);
            }
          }
        }
      }
    }
  }
}
