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
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r15d
  __int64 UserSessionState; // rax
  __int64 v20; // rax
  _DWORD *v21; // r8
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r9
  HDC v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r8
  int updated; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // r8
  struct _BLENDFUNCTION v43; // [rsp+60h] [rbp-19h] BYREF
  struct tagSIZE v44[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v45; // [rsp+78h] [rbp-1h] BYREF
  __int128 v46; // [rsp+80h] [rbp+7h] BYREF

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
  if ( !RedirectionBitmap || (GetRedirectionFlags((__int64)a1, v11, v13, v14) & 1) == 0 )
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
  *(_WORD *)&v43.BlendOp = 0;
  v18 = a4 & 0xDFFFFFEF | 0x20000000;
  *(_WORD *)&v43.SourceConstantAlpha = a3;
  if ( RedirectionBitmap )
  {
    v45 = 0LL;
    v46 = 0LL;
    UserSessionState = W32GetUserSessionState(1LL, v15, v16, v17);
    v20 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), RedirectionBitmap);
    v21 = (_DWORD *)*((_QWORD *)a1 + 5);
    v22 = v20;
    v44[0].cx = v21[24] - v21[22];
    v44[0].cy = v21[25] - v21[23];
    v25 = *(HDC *)(W32GetUserSessionState(v23, (unsigned int)v44[0].cy, v21, v24) + 44384);
    v30 = W32GetUserSessionState(v27, v26, v28, v29);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v30 + 58104) + 40LL),
                a1,
                v31,
                0LL,
                0LL,
                v44,
                v25,
                (struct tagPOINT *)&v45,
                a2,
                &v43,
                v18,
                (struct tagRECT *)((unsigned __int64)&v46 & -(__int64)(v5 != 0)));
    v37 = W32GetUserSessionState(v34, v33, v35, v36);
    GreSelectBitmap(*(_QWORD *)(v37 + 44384), v22);
  }
  else
  {
    v41 = W32GetUserSessionState(1LL, v15, v16, v17);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v41 + 58104) + 40LL),
                a1,
                v42,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                a2,
                &v43,
                v18,
                0LL);
  }
  if ( updated >= 0 )
  {
    LOBYTE(v44[0].cx) = 0;
    v44[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v44, v38, v39, v40);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v44);
  }
  return (unsigned int)updated;
}
