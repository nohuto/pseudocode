/*
 * XREFs of ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     xxxAddShadow
 * Callees:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     UserSetLastError
 *     zzzUpdateLayeredWindow
 */

_BOOL8 __fastcall zzzApplyShadow(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  HDC CompatibleDC; // rax
  HDC v10; // rsi
  __int64 v11; // r9
  __int64 WindowShadow; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  BOOL v20; // ebx
  int v22; // eax
  Gre::Base *v23; // rdi
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // r8
  struct tagPOINT v31; // [rsp+50h] [rbp-28h] BYREF
  __int64 v32; // [rsp+58h] [rbp-20h] BYREF
  struct tagSIZE v33; // [rsp+60h] [rbp-18h] BYREF
  struct _BLENDFUNCTION v34; // [rsp+B0h] [rbp+38h] BYREF
  struct _BLENDFUNCTION v35; // [rsp+B8h] [rbp+40h] BYREF
  unsigned int v36; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v37; // [rsp+C8h] [rbp+50h] BYREF

  v4 = *((_QWORD *)a1 + 5);
  v6 = *((_QWORD *)a2 + 5);
  v32 = 0LL;
  v36 = 0;
  *(_DWORD *)(v6 + 288) = *(_DWORD *)(v4 + 288);
  UserSessionState = W32GetUserSessionState(a1, a2, v6, a4);
  CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    WindowShadow = GenerateWindowShadow(a1, CompatibleDC);
    if ( WindowShadow )
    {
      v13 = *((_QWORD *)a1 + 5);
      v14 = *(unsigned int *)(v13 + 88);
      v31 = *(struct tagPOINT *)(v13 + 88);
      v33.cx = *(_DWORD *)(v13 + 96) - *(_DWORD *)(v13 + 88) + 5;
      v33.cy = *(_DWORD *)(v13 + 100) - *(_DWORD *)(v13 + 92) + 5;
      if ( (*(_BYTE *)(v13 + 26) & 0x40) != 0 )
      {
        v31.x = v14 - 5;
      }
      *(_WORD *)&v34.BlendOp = 0;
      v34.AlphaFormat = 1;
      if ( (*(_BYTE *)(v13 + 26) & 8) != 0 )
      {
        if ( (GetRedirectionFlags((__int64)a1, v13, v14, v11) & 1) != 0 )
        {
          v35 = 0;
          v22 = IsWindowDesktopComposed((__int64)a1);
          v23 = *(Gre::Base **)a1;
          v24 = v22;
          v29 = W32GetUserSessionState(v26, v25, v27, v28);
          if ( (unsigned int)GreGetSpriteAttributes(
                               *(Gre::Base **)(*(_QWORD *)(v29 + 58104) + 40LL),
                               v23,
                               v30,
                               &v37,
                               &v35,
                               &v36,
                               v24) )
          {
            v34.SourceConstantAlpha = v35.SourceConstantAlpha;
            if ( (v36 & 2) != 0 )
            {
              goto LABEL_8;
            }
          }
        }
      }
      else
      {
        UserSetLastError(87);
      }
      v34.SourceConstantAlpha = -1;
LABEL_8:
      v19 = W32GetUserSessionState(v16, v15, v17, v18);
      ++*(_DWORD *)(v19 + 71872);
      v20 = (int)zzzUpdateLayeredWindow(a2, 0LL, &v31, &v33, v10, (struct tagPOINT *)&v32, 0, &v34, 2u, 0LL) >= 0;
      GreDeleteDC((__int64)v10);
      GreDeleteObject(WindowShadow);
      zzzEndDeferWinEventNotify();
      return v20;
    }
    GreDeleteDC((__int64)v10);
  }
  return 0LL;
}
