/*
 * XREFs of ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ShouldAdjustModernAppFramePriority(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  char v5; // bl
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  v4 = *((_QWORD *)a1 + 2);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 1360);
  if ( (v6 & 0x40000) != 0
    && (v6 & 0x180000) == 0
    && *(_QWORD *)(v4 + 1648)
    && *(const struct tagWND **)(v4 + 1640) == a1
    && *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20072)
    && *(_QWORD *)(v4 + 464) == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20072) + 464LL) )
  {
    return *(_QWORD *)(v4 + 456) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20072) + 456LL);
  }
  return v5;
}
