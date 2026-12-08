/*
 * XREFs of _SetLayeredWindowAttributes
 * Callers:
 *     ComposeWindow
 *     NtUserSetLayeredWindowAttributes
 *     UnsetLayeredWindow
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     SetRedirectedWindow
 *     UpdateSprite
 *     UserSetLastError
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall SetLayeredWindowAttributes(struct tagWND *a1, unsigned int a2, unsigned __int8 a3, int a4)
{
  char v5; // bl
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 RedirectionBitmap; // rdi
  __int64 v13; // rdx
  unsigned int v14; // r15d
  __int64 UserSessionState; // rax
  __int64 v16; // rax
  _DWORD *v17; // r8
  __int64 v18; // rsi
  __int64 v19; // rcx
  HDC v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  int updated; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r8
  struct _BLENDFUNCTION v32; // [rsp+60h] [rbp-19h] BYREF
  struct tagSIZE v33[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34; // [rsp+78h] [rbp-1h] BYREF
  __int128 v35; // [rsp+80h] [rbp+7h] BYREF

  v5 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v9 = *((_DWORD *)a1 + 95);
    if ( (v9 & 0x8000) != 0 )
    {
      *((_DWORD *)a1 + 95) = v9 & 0xFFFF7FFF;
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
  {
    UserSetLastError(87);
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
  if ( !RedirectionBitmap || (GetRedirectionFlags((__int64)a1, v11) & 1) == 0 )
  {
    result = SetRedirectedWindow(a1, a4 & 0x10 | 1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !RedirectionBitmap )
    {
      v5 = 1;
    }
  }
  *(_WORD *)&v32.BlendOp = 0;
  v14 = a4 & 0xDFFFFFEF | 0x20000000;
  *(_WORD *)&v32.SourceConstantAlpha = a3;
  if ( RedirectionBitmap )
  {
    v34 = 0LL;
    v35 = 0LL;
    UserSessionState = W32GetUserSessionState(1LL, v13);
    v16 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), RedirectionBitmap);
    v17 = (_DWORD *)*((_QWORD *)a1 + 5);
    v18 = v16;
    v33[0].cx = v17[24] - v17[22];
    v33[0].cy = v17[25] - v17[23];
    v20 = *(HDC *)(W32GetUserSessionState(v19, (unsigned int)v33[0].cy) + 44384);
    v23 = W32GetUserSessionState(v22, v21);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v23 + 58104) + 40LL),
                a1,
                v24,
                0LL,
                0LL,
                v33,
                v20,
                (struct tagPOINT *)&v34,
                a2,
                &v32,
                v14,
                (struct tagRECT *)((unsigned __int64)&v35 & -(__int64)(v5 != 0)));
    v28 = W32GetUserSessionState(v27, v26);
    GreSelectBitmap(*(_QWORD *)(v28 + 44384), v18);
  }
  else
  {
    v30 = W32GetUserSessionState(1LL, v13);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v30 + 58104) + 40LL),
                a1,
                v31,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                a2,
                &v32,
                v14,
                0LL);
  }
  if ( updated >= 0 )
  {
    LOBYTE(v33[0].cx) = 0;
    v33[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v33, v29);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v33);
  }
  return (unsigned int)updated;
}
