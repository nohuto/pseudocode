/*
 * XREFs of ?InterQueueMsgCleanup@@YAXK@Z
 * Callers:
 *     zzzDesktopSwitchSideEffects
 * Callees:
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     xxxReceiverDied
 */

void __fastcall InterQueueMsgCleanup(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rsi
  _QWORD *v3; // rdi
  const struct tagTHREADINFO *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v2 = (_QWORD **)(W32GetUserSessionState(a1, a2) + 70424);
  v3 = *v2;
  while ( v3 != v2 )
  {
    v5 = (__int64)v3;
    v3 = (_QWORD *)*v3;
    v6 = *(_QWORD *)(v5 + 32);
    if ( v6 )
    {
      v4 = *(const struct tagTHREADINFO **)(v5 + 40);
      if ( v4 )
      {
        if ( *(_QWORD *)(v6 + 464) != *((_QWORD *)v4 + 58) && IsThreadHungTimeCheck(v4, 0x1388u) )
        {
          v7 = (unsigned int)(*(_DWORD *)(v5 + 104) - 6);
          if ( *(_DWORD *)(v5 + 104) == 6
            || (v7 = (unsigned int)(*(_DWORD *)(v5 + 104) - 7), *(_DWORD *)(v5 + 104) == 7)
            || (v7 = (unsigned int)(*(_DWORD *)(v5 + 104) - 8), *(_DWORD *)(v5 + 104) == 8)
            || (v7 = (unsigned int)(*(_DWORD *)(v5 + 104) - 28), *(_DWORD *)(v5 + 104) == 28)
            || (v7 = (unsigned int)(*(_DWORD *)(v5 + 104) - 81), *(_DWORD *)(v5 + 104) == 81)
            || (v7 = (unsigned int)(*(_DWORD *)(v5 + 104) - 134), *(_DWORD *)(v5 + 104) == 134)
            || *(_DWORD *)(v5 + 104) == 783 )
          {
            if ( (*(_DWORD *)(v5 + 84) & 0x10) == 0 )
            {
              xxxReceiverDied(v5, (_QWORD *)v7);
            }
          }
        }
      }
    }
  }
}
