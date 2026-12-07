/*
 * XREFs of _GetKeyboardState
 * Callers:
 *     NtUserGetKeyboardState
 *     NtUserGetKeyEventInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceUIPIInputError
 *     IsKeyStateCached
 */

char __fastcall GetKeyboardState(_BYTE *a1)
{
  struct tagTHREADINFO *v2; // rbx
  char v3; // si
  __int64 v4; // rbp
  __int64 v5; // rcx
  int KeyStateBlocked; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 UserSessionState; // rax
  int i; // ebx
  unsigned __int64 v14; // r10
  char v15; // r8
  __int64 v17; // [rsp+30h] [rbp-18h] BYREF
  int v18; // [rsp+38h] [rbp-10h]

  v2 = PtiCurrent();
  v3 = 1;
  v4 = *((_QWORD *)v2 + 58);
  KeyStateBlocked = ApiSetEditionIsGetKeyStateBlocked(v5);
  if ( KeyStateBlocked )
  {
    goto LABEL_4;
  }
  KeyStateBlocked = ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL);
  if ( !KeyStateBlocked )
  {
    v9 = *(__int64 **)(W32GetUserSessionState(v8, v7) + 20056);
    v10 = *((_DWORD *)v9 + 2);
    v17 = *v9;
    v18 = v10;
    UserSessionState = W32GetUserSessionState(v9, v11);
    LOBYTE(KeyStateBlocked) = EtwTraceUIPIInputError(
                                (PETHREAD *)v2,
                                0LL,
                                *(_QWORD *)(UserSessionState + 20056),
                                &v17,
                                3);
LABEL_4:
    v3 = 0;
  }
  for ( i = 0; i < 256; ++i )
  {
    *a1 = 0;
    if ( v3 || (LOBYTE(KeyStateBlocked) = IsKeyStateCached(i), (_BYTE)KeyStateBlocked) )
    {
      v14 = (unsigned __int64)(unsigned __int8)i >> 2;
      v15 = 0;
      if ( ((unsigned __int8)(1 << (2 * (i & 3))) & *(_BYTE *)(v14 + v4 + 400)) != 0 )
      {
        *a1 = 0x80;
        v15 = 0x80;
      }
      if ( ((unsigned __int8)(1 << (2 * (i & 3) + 1)) & *(_BYTE *)(v14 + v4 + 400)) != 0 )
      {
        *a1 = v15 | 1;
      }
    }
    ++a1;
  }
  return KeyStateBlocked;
}
