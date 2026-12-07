/*
 * XREFs of xxxDWP_DoNCActivate
 * Callers:
 *     xxxEndMenuLoop
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 * Callees:
 *     ?AreNonClientAreasToBePainted@@YAIPEAUtagWND@@@Z
 *     DwmAsyncActivationChange
 *     GetWindowBorders
 *     IsModelessMenuNotificationWindow
 *     IsToplevelWindowDesktopComposed
 *     SetOrClrWF
 *     xxxDrawCaptionBar
 *     xxxMenuBarDraw
 */

__int64 __fastcall xxxDWP_DoNCActivate(struct tagWND *a1, char a2, __int64 a3)
{
  __int16 v5; // r15
  int v6; // r14d
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // rcx
  __int16 v17; // bp
  HRGN v18; // rsi
  Gre::Base *DCEx; // rdi
  __int64 v20; // rcx
  HDC v21; // rdx
  int WindowBorders; // eax

  v5 = 4108;
  v6 = a2 & 1;
  if ( (a2 & 1) != 0 || (a2 & 2) == 0 && (unsigned int)IsModelessMenuNotificationWindow((__int64)a1) )
  {
    v7 = 1;
    v5 = 4109;
  }
  else
  {
    v7 = 0;
  }
  SetOrClrWF(v7, a1, 0x40u, 1);
  if ( a3 != -1 )
  {
    v16 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v16 + 31) & 0x10) != 0 && (*(_BYTE *)(v16 + 17) & 1) == 0 )
    {
      v17 = AreNonClientAreasToBePainted(a1, v8, v9, v10);
      if ( v17 )
      {
        v18 = (HRGN)UserValidateCopyRgn(a3);
        DCEx = (Gre::Base *)_GetDCEx((HWND)a1, v18, 0x10001u);
        if ( DCEx )
        {
          v20 = *((_QWORD *)a1 + 5);
          if ( (*(_BYTE *)(v20 + 16) & 1) != 0 )
          {
            WindowBorders = GetWindowBorders(*(_DWORD *)(v20 + 28), *(_DWORD *)(v20 + 24));
            xxxMenuBarDraw(a1, DCEx, WindowBorders, WindowBorders);
          }
          xxxDrawCaptionBar(a1, DCEx, v5 | v17);
          _ReleaseDC((HWND)DCEx, v21);
        }
        else
        {
          GreDeleteObject((__int64)v18);
        }
      }
    }
  }
  result = IsToplevelWindowDesktopComposed((__int64)a1);
  if ( (_DWORD)result )
  {
    result = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(result + 26) & 8) != 0 )
    {
      v14 = *(_QWORD *)a1;
      v15 = (void *)ReferenceDwmApiPort(v13, v12);
      return DwmAsyncActivationChange(v15, v14, v6);
    }
  }
  return result;
}
