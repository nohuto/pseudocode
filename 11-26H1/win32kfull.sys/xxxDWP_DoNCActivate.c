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
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  void *v13; // rax
  __int64 v14; // rcx
  __int16 v15; // bp
  HRGN v16; // rsi
  Gre::Base *DCEx; // rdi
  __int64 v18; // rcx
  HDC v19; // rdx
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
    v14 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v14 + 31) & 0x10) != 0 && (*(_BYTE *)(v14 + 17) & 1) == 0 )
    {
      v15 = AreNonClientAreasToBePainted(a1, v8);
      if ( v15 )
      {
        v16 = (HRGN)UserValidateCopyRgn(a3);
        DCEx = (Gre::Base *)_GetDCEx((HWND)a1, v16, 0x10001u);
        if ( DCEx )
        {
          v18 = *((_QWORD *)a1 + 5);
          if ( (*(_BYTE *)(v18 + 16) & 1) != 0 )
          {
            WindowBorders = GetWindowBorders(*(_DWORD *)(v18 + 28), *(_DWORD *)(v18 + 24));
            xxxMenuBarDraw(a1, DCEx, WindowBorders, WindowBorders);
          }
          xxxDrawCaptionBar(a1, DCEx, v5 | v15);
          _ReleaseDC((HWND)DCEx, v19);
        }
        else
        {
          GreDeleteObject((__int64)v16);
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
      v12 = *(_QWORD *)a1;
      v13 = (void *)ReferenceDwmApiPort(v11, v10);
      return DwmAsyncActivationChange(v13, v12, v6);
    }
  }
  return result;
}
