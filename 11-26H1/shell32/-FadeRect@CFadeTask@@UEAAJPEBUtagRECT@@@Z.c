/*
 * XREFs of ?FadeRect@CFadeTask@@UEAAJPEBUtagRECT@@@Z @ 0x1805611C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopFade@CFadeTask@@AEAAXH@Z @ 0x180561610 (-_StopFade@CFadeTask@@AEAAXH@Z.c)
 */

__int64 __fastcall CFadeTask::FadeRect(CFadeTask *this, const struct tagRECT *a2)
{
  BOOL v3; // edi
  int x1; // r15d
  int y1; // r12d
  int v6; // ebp
  int v7; // r14d
  HDC DC; // rax
  HDC hdcSrc; // rsi
  int v10; // ebp
  int cy; // r14d
  HDC CompatibleDC; // rax
  HBITMAP CompatibleBitmap; // rax

  v3 = 0;
  *(struct tagRECT *)((char *)this + 24) = *a2;
  x1 = *((_DWORD *)this + 6);
  y1 = *((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 8);
  v7 = *((_DWORD *)this + 9);
  DC = GetDC(0LL);
  hdcSrc = DC;
  if ( !DC )
    goto LABEL_8;
  v10 = v6 - x1;
  cy = v7 - y1;
  if ( *((_QWORD *)this + 5) )
    goto LABEL_6;
  CompatibleDC = CreateCompatibleDC(DC);
  *((_QWORD *)this + 5) = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v10, cy);
    *((_QWORD *)this + 6) = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      *((_QWORD *)this + 7) = SelectObject(*((HDC *)this + 5), CompatibleBitmap);
LABEL_6:
      BitBlt(*((HDC *)this + 5), 0, 0, v10, cy, hdcSrc, x1, y1, 0xCC0020u);
      v3 = SHCreateThread(CFadeTask::s_FadeThreadProc, this, 0, CFadeTask::s_FadeSyncProc);
    }
  }
  ReleaseDC(0LL, hdcSrc);
  if ( !v3 )
LABEL_8:
    CFadeTask::_StopFade(this, 0);
  return !v3 ? 0x80004005 : 0;
}
