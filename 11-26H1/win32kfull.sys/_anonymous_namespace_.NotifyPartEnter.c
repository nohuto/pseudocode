/*
 * XREFs of _anonymous_namespace_::NotifyPartEnter
 * Callers:
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     _GetTopLevelWindow
 */

char __fastcall anonymous_namespace_::NotifyPartEnter(__int64 a1, unsigned __int16 a2, _WORD *a3)
{
  __int64 TopLevelWindow; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const struct tagWND *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r15
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int16 v22; // bx
  unsigned __int16 v23; // bx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9

  TopLevelWindow = GetTopLevelWindow(a1);
  v11 = (const struct tagWND *)TopLevelWindow;
  if ( TopLevelWindow )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 21040);
    v13 = *(unsigned __int16 *)(v12 + 4960);
    v18 = v13 | (*(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v12) + 21040) + 4964LL) << 16);
    LOBYTE(v19) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL) + 404LL);
    v20 = v19 & 1;
    LOWORD(v20) = 4 * (v19 & 1);
    v21 = (unsigned __int16)v20;
    LOWORD(v21) = v20 | 1;
    if ( (v19 & 0x10) == 0 )
    {
      LOWORD(v21) = 4 * (v19 & 1);
    }
    v22 = v21 | 2;
    if ( (v19 & 4) == 0 )
    {
      v22 = v21;
    }
    v23 = v22 | 0x8000;
    if ( *(_QWORD *)(W32GetUserSessionState(v20, v21, v19, v17) + 20056)
      && *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 20056) + 144LL) == v11 )
    {
      v23 |= 0x200u;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v11 + 5) + 31LL) & 1) != 0 )
    {
      v23 |= 0x800u;
    }
    else if ( IsArranged(v11) )
    {
      v23 |= 0x400u;
    }
    LOBYTE(TopLevelWindow) = anonymous_namespace_::NotifyShellSimplePayload(
                               *(_QWORD *)v11,
                               10,
                               v23 | (a2 << 16) | (unsigned __int16)(16 * (*a3 & 0x1F)),
                               v18,
                               0);
    if ( (_BYTE)TopLevelWindow )
    {
      *(_DWORD *)(a1 + 380) |= 1u;
    }
  }
  return TopLevelWindow;
}
