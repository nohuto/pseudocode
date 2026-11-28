/*
 * XREFs of ?ExecuteTag@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJXZ @ 0x1801DC920
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z @ 0x1801DC6BC (-AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CLauncherAndDefaultSwitchTransitionTarget::ExecuteTag(
        CLauncherAndDefaultSwitchTransitionTarget *this,
        const struct tagRECT *a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( *((_DWORD *)this + 8) != 4095 )
  {
    AdjustSourceRectForNonClientArea(*((HWND *)this + 6), a2, (struct tagRECT *)this + 4);
    return (unsigned int)DwmpTransitionWindowWithRects(
                           *((_QWORD *)this + 6),
                           *((_DWORD *)this + 9) ^ (*((_DWORD *)this + 8) ^ *((_DWORD *)this + 9)) & 0xFFFu,
                           (char *)this + 64,
                           (char *)this + 80,
                           0LL,
                           0LL,
                           0LL);
  }
  return v2;
}
