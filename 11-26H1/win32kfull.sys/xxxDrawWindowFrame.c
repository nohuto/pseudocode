/*
 * XREFs of xxxDrawWindowFrame
 * Callers:
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 *     __security_check_cookie
 *     DrawEdge
 *     DrawSize
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     GetCaptionHeight
 *     GetRect
 *     GetWindowBorders
 *     IsVisible
 *     xxxClientDrawScrollBar
 *     xxxClientDrawSize
 *     xxxDrawCaptionBar
 *     xxxDrawScrollBar
 *     xxxMenuBarDraw
 */

void __fastcall xxxDrawWindowFrame(struct tagWND *a1, Gre::Base *a2, __int16 a3)
{
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int16 v10; // r8
  unsigned int WindowBorders; // esi
  __int64 v12; // rcx
  unsigned int v13; // r14d
  _BYTE *v14; // rdx
  char v15; // r8
  bool v16; // cl
  __int16 v17; // r8
  LONG v18; // r14d
  __int64 v19; // rax
  unsigned __int8 v20; // dl
  __int64 v21; // rdx
  Scrollbar::NonClient *v22; // rcx
  __int64 v23; // rdx
  Scrollbar::NonClient *v24; // rcx
  __int64 v25; // rdx
  Scrollbar::NonClient *v26; // rcx
  tagRECT qrc; // [rsp+20h] [rbp-30h] BYREF
  __int128 v28; // [rsp+30h] [rbp-20h] BYREF

  v28 = 0LL;
  if ( (unsigned int)IsVisible((__int64)a1) )
  {
    v6 = *((_QWORD *)a1 + 5);
    v7 = *(_BYTE *)(v6 + 17);
    if ( (v7 & 1) == 0 || v7 < 0 )
    {
      v8 = *(_QWORD *)(v6 + 88) - *(_QWORD *)(v6 + 104);
      if ( !v8 )
      {
        v8 = *(_QWORD *)(v6 + 96) - *(_QWORD *)(v6 + 112);
      }
      if ( v8 && (*(_QWORD *)(v6 + 136) || (unsigned int)GreGetClipBox((__int64)a2, (__int64)&v28, 1LL) != 1) )
      {
        v9 = *((_QWORD *)a1 + 5);
        qrc = 0LL;
        if ( (*(_BYTE *)(v9 + 31) & 0x20) == 0 || (*(_BYTE *)(v9 + 17) & 1) != 0 )
        {
          WindowBorders = GetWindowBorders(*(_DWORD *)(v9 + 28), *(_DWORD *)(v9 + 24));
          GetRect(a1, (__int64)&qrc, 34);
          v12 = *((_QWORD *)a1 + 5);
          qrc.left += WindowBorders;
          v13 = qrc.top + WindowBorders;
          qrc.right -= WindowBorders;
          qrc.bottom -= WindowBorders;
          if ( (((a3 & 0x2000) == 0) & *(_BYTE *)(v12 + 16)) != 0 )
          {
            v13 += xxxMenuBarDraw(a1, a2, WindowBorders, WindowBorders);
          }
          v14 = (_BYTE *)*((_QWORD *)a1 + 5);
          v15 = v14[30];
          if ( (v15 & 0xC0) != 0 )
          {
            goto LABEL_23;
          }
          v16 = 0;
          if ( (v15 & 4) == 0 )
          {
            v16 = (v14[24] & 1) == 0;
          }
          if ( !v16 || (v14[25] & 1) != 0 || (v14[26] & 2) != 0 && (v14[17] & 1) == 0 )
          {
LABEL_23:
            v17 = a3 & 0x2000 | 0x900D;
            if ( (a3 & 1) == 0 )
            {
              v17 = a3 & 0x2000 | 0x900C;
            }
            xxxDrawCaptionBar(a1, a2, v17 | 0x800);
          }
          v18 = GetCaptionHeight((__int64)a1) + v13;
          v19 = *((_QWORD *)a1 + 5);
          qrc.top = v18;
          if ( (*(_BYTE *)(v19 + 20) & 0x10) != 0 )
          {
            WindowBorders += 2;
            DrawEdge((HDC)a2, &qrc, 0xAu, 0x200Fu);
          }
          v20 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL);
          if ( (((a3 & 0x2000) == 0) & (v20 >> 1)) != 0 )
          {
            if ( (v20 & 4) != 0 )
            {
              if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
                && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v22, v21) )
              {
                if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) == 0 )
                {
                  xxxClientDrawSize(*(_QWORD *)a1, (__int64)a2, WindowBorders, WindowBorders);
                }
              }
              else
              {
                DrawSize((__int64 *)a1, (__int64)a2, WindowBorders, WindowBorders);
              }
            }
            if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
              && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v24, v23) )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) == 0 )
              {
                xxxClientDrawScrollBar(*(_QWORD *)a1, (__int64)a2, 1);
              }
            }
            else
            {
              xxxDrawScrollBar(a1, (HDC)a2, 1);
            }
          }
          if ( (((a3 & 0x2000) == 0) & (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) >> 2)) != 0 )
          {
            if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
              && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v26, v25) )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) == 0 )
              {
                xxxClientDrawScrollBar(*(_QWORD *)a1, (__int64)a2, 0);
              }
            }
            else
            {
              xxxDrawScrollBar(a1, (HDC)a2, 0);
            }
          }
        }
        else
        {
          v10 = ((*(_BYTE *)(v9 + 16) & 0x40 | 0x240300u) >> 6) | 0x2000;
          if ( (a3 & 0x2000) == 0 )
          {
            v10 = (*(_BYTE *)(v9 + 16) & 0x40 | 0x240300u) >> 6;
          }
          xxxDrawCaptionBar(a1, a2, v10);
        }
      }
    }
  }
}
