/*
 * XREFs of ?CursorCrosshairHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CursorCrosshairHotkeyCallback(int a1, int a2, __int64 a3)
{
  _BOOL8 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // [rsp+28h] [rbp-10h]
  BOOL v13; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) + 40LL) )
  {
    v13 = 0;
    if ( (unsigned int)xxxSystemParametersInfo(8244LL, 0LL, (__int64)&v13, 0LL) )
    {
      v3 = !v13;
      v13 = !v13;
      if ( (unsigned int)xxxSystemParametersInfo(8245LL, 0LL, v3, 2LL) )
      {
        v4 = UPDWORDPointer(8245LL);
        v5 = *(_QWORD *)(v4 + 8);
        v6 = *(_DWORD *)(v4 + 4);
        UserSessionState = W32GetUserSessionState(v8, v7, v9);
        LODWORD(v12) = 4;
        FastWriteProfileValue(
          *(_QWORD *)(*(_QWORD *)(UserSessionState + 20312) + 40LL) + 168LL,
          v6,
          v5,
          4LL,
          (__int64)&v13,
          v12);
      }
    }
  }
  return 0LL;
}
