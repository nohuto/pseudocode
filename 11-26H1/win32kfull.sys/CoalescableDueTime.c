/*
 * XREFs of ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 * Callers:
 *     InternalSetTimer
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

__int64 __fastcall CoalescableDueTime(const struct tagTIMER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // edx
  int v17; // eax
  unsigned int v19; // ecx

  if ( (*((_DWORD *)a1 + 12) & 0x200) == 0 )
  {
    return *((unsigned int *)a1 + 13);
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v9 = *((unsigned int *)a1 + 11);
  if ( (unsigned int)v9 <= *(_DWORD *)(UserSessionState + 63868) )
  {
    LODWORD(v9) = *(_DWORD *)(W32GetUserSessionState(v9, v6, v7, v8) + 63868);
  }
  v10 = (unsigned int)(*((_DWORD *)a1 + 13) + v9);
  if ( (unsigned int)v10 >= 0x7FFFFFFF )
  {
    v16 = 0x7FFFFFFF;
  }
  else
  {
    v11 = W32GetUserSessionState(v10, v6, v7, v8);
    v15 = *((unsigned int *)a1 + 11);
    if ( (unsigned int)v15 <= *(_DWORD *)(v11 + 63868) )
    {
      LODWORD(v15) = *(_DWORD *)(W32GetUserSessionState(v15, v12, v13, v14) + 63868);
    }
    v16 = v15 + *((_DWORD *)a1 + 13);
  }
  v17 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 456LL) + 1016LL);
  if ( v17 )
  {
    v19 = v17 + v16;
    v16 = 0x7FFFFFFF;
    if ( v19 < 0x7FFFFFFF )
    {
      return v19;
    }
  }
  return v16;
}
