/*
 * XREFs of LW_BrushInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall LW_BrushInit(int a1, int a2, __int64 a3)
{
  _QWORD *UserSessionState; // rdi
  __int64 Bitmap; // rax
  __int64 v5; // rsi
  __int64 PatternBrush; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 SolidBrush; // rax
  _DWORD v19[4]; // [rsp+30h] [rbp-28h] BYREF

  v19[0] = 11141205;
  v19[1] = 11141205;
  v19[2] = 11141205;
  v19[3] = 11141205;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  Bitmap = GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)v19);
  v5 = Bitmap;
  if ( !Bitmap )
  {
    return 0LL;
  }
  PatternBrush = GreCreatePatternBrush(Bitmap);
  *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 21040) + 4944LL) = PatternBrush;
  UserSessionState[5526] = GreGetStockObject(0LL);
  UserSessionState[5527] = GreGetStockObject(4LL);
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 21040) + 4944LL) )
  {
    return 0LL;
  }
  GreDeleteObject(v5);
  v16 = W32GetUserSessionState(v14, v13, v15);
  GreSetBrushOwner(*(_QWORD *)(*(_QWORD *)(v16 + 21040) + 4944LL), 0LL);
  SolidBrush = GreCreateSolidBrush(0LL);
  UserSessionState[5525] = SolidBrush;
  if ( !SolidBrush )
  {
    return 0LL;
  }
  GreSetBrushOwner(SolidBrush, 0LL);
  return 1LL;
}
