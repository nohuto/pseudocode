/*
 * XREFs of CreateScaledFont
 * Callers:
 *     EnsureDpiMetricsForDpi
 *     EnsureDpiServerInfoForDpi
 *     EnsureDpiServerInfoForDpiOld
 *     GetScaledLogFontForDpi
 * Callees:
 *     __security_check_cookie
 *     GetCharDimensions
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreSelectFont
 */

__int64 __fastcall CreateScaledFont(Gre::Base *a1, __int64 *a2, __int64 a3, INT a4, _DWORD *a5, _DWORD *a6, __int64 a7)
{
  unsigned int v8; // ebx
  INT v10; // eax
  __int64 FontIndirectW; // rax
  __int64 v12; // r14
  __int64 UserSessionState; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  int CharDimensions; // eax
  __int64 v17; // rax
  INT a[23]; // [rsp+20h] [rbp-98h] BYREF
  __int16 v20; // [rsp+7Ch] [rbp-3Ch]

  v8 = 0;
  *a2 = 0LL;
  v20 = 0;
  if ( (unsigned int)GreExtGetObjectW(a1, 96, (__int64)a) )
  {
    a[0] = EngMulDiv(a[0], a4, 96);
    v10 = EngMulDiv(a[1], a4, 96);
    v20 = 257;
    a[1] = v10;
    FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
    *a2 = FontIndirectW;
    v12 = FontIndirectW;
    if ( FontIndirectW )
    {
      if ( a5 || a6 || (v8 = 1, a7) )
      {
        UserSessionState = W32GetUserSessionState();
        v14 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 64LL), v12);
        v15 = W32GetUserSessionState();
        CharDimensions = GetCharDimensions(*(_QWORD *)(*(_QWORD *)(v15 + 58104) + 64LL), a7, a6);
        if ( a5 )
        {
          *a5 = CharDimensions;
        }
        v17 = W32GetUserSessionState();
        GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v17 + 58104) + 64LL), v14);
        return 1;
      }
    }
  }
  return v8;
}
