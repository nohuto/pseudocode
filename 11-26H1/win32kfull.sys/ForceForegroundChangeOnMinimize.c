/*
 * XREFs of ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 */

bool __fastcall ForceForegroundChangeOnMinimize(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  bool result; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9

  v4 = *((_QWORD *)a1 + 2);
  result = (*(_DWORD *)(v4 + 1360) & 0x40000LL) != 0
        && *(struct tagWND **)(v4 + 1640) == a1
        && (v10 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056), v12 = *(_QWORD *)(v4 + 464), v12 == v10)
        && *(struct tagWND **)(v12 + 144) == a1
        && *(_QWORD *)(v4 + 1648)
        && (v13 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 20072),
            *(_QWORD *)(*(_QWORD *)(v4 + 1648) + 16LL) == v13)
        && (v17 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 20056),
            *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) != v17)
        && CanForceForeground(*(const struct tagPROCESSINFO **)(v4 + 456), v17, v18, v19) == 0;
  return result;
}
