/*
 * XREFs of ?HKInsertHashElement@@YAXPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HKInsertHashElement(struct tagHOTKEY *a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // r8

  v4 = *((_BYTE *)a1 + 36) & 0x7F;
  v5 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 8 * v4 + 13960);
  *((_QWORD *)a1 + 6) = v5;
  *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 8 * v4 + 13960) = a1;
}
