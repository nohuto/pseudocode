/*
 * XREFs of DrawFrameControl
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     CreateGlobalDpiBitmapStrip
 *     MNDrawArrow
 * Callees:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?GetCaptionChar@@YAGI@Z
 *     ?UserCreateFontIndirectW@@YAPEAUHFONT__@@PEAUtagLOGFONTW@@@Z
 *     DrawPushButton
 *     GreGetLayout
 *     GreGetTextAlign
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetGraphicsMode
 *     GreSetTextAlign
 *     memset_0
 */

BOOL DrawFrameControl(HDC hdc, LPRECT lprc, UINT uType, UINT uState)
{
  BOOL v8; // esi
  int v9; // r15d
  int TextAlign; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  UINT v16; // ecx
  unsigned int v17; // edi
  __int16 v18; // r9
  LONG v19; // r13d
  __int64 v20; // r13
  __int64 v21; // r9
  __int16 CaptionChar; // r9
  __int16 v23; // r8
  __int64 left; // rcx
  __int64 top; // rdx
  int v27; // eax
  int v28; // eax
  RECT v29; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+40h] [rbp-59h]
  _DWORD v31[4]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v32; // [rsp+58h] [rbp-41h]
  struct tagLOGFONTW v33; // [rsp+60h] [rbp-39h] BYREF
  int v35; // [rsp+110h] [rbp+77h]
  int v36; // [rsp+118h] [rbp+7Fh]

  v35 = 0;
  v29 = *lprc;
  v8 = 1;
  v9 = 0;
  TextAlign = 0;
  if ( (GreGetLayout((__int64)hdc) & 1) != 0 )
  {
    v9 = GreSetGraphicsMode((__int64)hdc, 2);
    if ( v9 )
    {
      TextAlign = GreGetTextAlign((__int64)hdc);
      if ( (TextAlign & 6) != 6 )
      {
        GreSetTextAlign((__int64)hdc, TextAlign ^ 2);
      }
    }
  }
  UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
  v16 = uState | 0x8000;
  if ( *(_WORD *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL) != 1 )
  {
    v16 = uState;
  }
  v17 = v16 | 0x4000;
  if ( (v16 & 0x8000) == 0 )
  {
    v17 = v16;
  }
  if ( uType != 2 && uType != 5 && (uType != 4 || (v17 & 0x10) != 0) && (uType != 3 || (v17 & 0x18) == 0) )
  {
    v18 = 12288;
    if ( uType == 3 )
    {
      v18 = 0x2000;
    }
    DrawPushButton(hdc, &v29, v17, v17 & 0xC000 | v18);
    if ( (v17 & 0x2000) != 0 )
    {
      *lprc = v29;
    }
    v35 = 1;
  }
  v36 = GreSetBkMode((__int64)hdc, 1);
  if ( v36 )
  {
    v19 = v29.right - v29.left;
    if ( v29.right - v29.left >= v29.bottom - v29.top )
    {
      v19 = v29.bottom - v29.top;
    }
    if ( v19 > 0 )
    {
      memset_0(&v33, 0, sizeof(v33));
      v33.lfHeight = v19;
      v33.lfWeight = 400;
      wcscpy(v33.lfFaceName, L"Marlett");
      v33.lfCharSet = 2;
      v20 = UserCreateFontIndirectW(&v33);
      v30 = GreSelectFont((Gre::Base *)hdc, v20);
      if ( v35 )
      {
        if ( uType == 1 )
        {
          CaptionChar = GetCaptionChar(v17);
        }
        else
        {
          if ( uType != 3 )
          {
            if ( uType != 4 )
            {
              v8 = 0;
            }
            goto LABEL_24;
          }
          CaptionChar = (v17 & 2) != 0 ? 52 : 54;
          if ( (v17 & 1) == 0 )
          {
            CaptionChar = (v17 & 2) != 0 ? 51 : 53;
          }
        }
        v23 = v17;
      }
      else
      {
        if ( uType != 2 && uType != 5 )
        {
          if ( uType == 4 )
          {
            DrawBox(hdc, &v29, v17, v21);
          }
          else
          {
            DrawGrip((__int64)hdc, lprc, v17, v21);
          }
LABEL_24:
          if ( v9 )
          {
            GreSetGraphicsMode((__int64)hdc, v9);
            GreSetTextAlign((__int64)hdc, TextAlign);
          }
          GreSetBkMode((__int64)hdc, v36);
          GreSelectFont((Gre::Base *)hdc, v30);
          GreDeleteObject(v20);
          return v8;
        }
        if ( (v17 & 0x18) == 0 )
        {
          DrawMenuMark(hdc, &v29, uType, v17);
          goto LABEL_24;
        }
        if ( (v17 & 0x800) == 0 )
        {
          left = (unsigned int)lprc->left;
          top = (unsigned int)lprc->top;
          v27 = lprc->right - left;
          v31[0] = lprc->left;
          v31[2] = v27;
          v28 = lprc->bottom - top;
          v31[1] = top;
          v31[3] = v28;
          v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(left, top, lprc, v21) + 21040) + 4728LL);
          GrePolyPatBlt((__int64)hdc, 15728673, (struct _POLYPATBLT *)v31, 1);
        }
        v23 = v17 & 0x1100 | (((v17 >> 3) & 1) == 0);
        CaptionChar = (((v17 >> 3) & 1) == 0) + 53;
      }
      DrawIt((__int64)hdc, &v29, v23, CaptionChar);
      goto LABEL_24;
    }
  }
  if ( v9 )
  {
    GreSetGraphicsMode((__int64)hdc, v9);
    GreSetTextAlign((__int64)hdc, TextAlign);
  }
  return 0;
}
