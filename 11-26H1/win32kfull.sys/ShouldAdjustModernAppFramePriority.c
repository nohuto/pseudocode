/*
 * XREFs of ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ShouldAdjustModernAppFramePriority(const struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v4 = *(_QWORD *)(v2 + 1360);
  if ( (v4 & 0x40000) != 0
    && (v4 & 0x180000) == 0
    && *(_QWORD *)(v2 + 1648)
    && *(const struct tagWND **)(v2 + 1640) == a1
    && *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20072)
    && *(_QWORD *)(v2 + 464) == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20072) + 464LL) )
  {
    return *(_QWORD *)(v2 + 456) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20072) + 456LL);
  }
  return v3;
}
