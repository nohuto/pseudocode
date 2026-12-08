/*
 * XREFs of ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 */

bool __fastcall ForceForegroundChangeOnMinimize(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rbx
  bool result; // al
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx

  v2 = *((_QWORD *)a1 + 2);
  result = (*(_DWORD *)(v2 + 1360) & 0x40000LL) != 0
        && *(struct tagWND **)(v2 + 1640) == a1
        && (v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056), v9 = *(_QWORD *)(v2 + 464), v9 == v8)
        && *(struct tagWND **)(v9 + 144) == a1
        && *(_QWORD *)(v2 + 1648)
        && (v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20072), *(_QWORD *)(*(_QWORD *)(v2 + 1648) + 16LL) == v10)
        && (v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20056), *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) != v12)
        && CanForceForeground(*(const struct tagPROCESSINFO **)(v2 + 456), v12) == 0;
  return result;
}
