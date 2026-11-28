/*
 * XREFs of ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180501310
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1801780B8 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x180502B74 (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        int a2,
        int a3,
        struct tagRECT *a4)
{
  const RECT *v6; // r15
  int SystemMetrics; // eax
  LONG left; // ebx
  int v9; // eax
  int v10; // ebx
  HRGN RectRgnIndirect; // rax
  HRGN v12; // rbx
  DWORD RegionData; // ebp
  _RGNDATA *v14; // rax
  const RECT *v15; // rsi
  int right; // ebp
  const RECT *v17; // rsi
  tagRECT rcDst; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 3) && a2 != -1 && a3 != -1 && (a2 != *(_DWORD *)this || a3 != *((_DWORD *)this + 1)) )
  {
    *(_DWORD *)this = a2;
    v6 = (const RECT *)((char *)this + 8);
    *((_DWORD *)this + 1) = a3;
    *((_DWORD *)this + 2) = GetSystemMetrics(76);
    SystemMetrics = GetSystemMetrics(77);
    left = v6->left;
    *((_DWORD *)this + 3) = SystemMetrics;
    v9 = left + GetSystemMetrics(78);
    v10 = *((_DWORD *)this + 3);
    *((_DWORD *)this + 4) = v9;
    *((_DWORD *)this + 5) = v10 + GetSystemMetrics(79);
    RectRgnIndirect = CreateRectRgnIndirect(v6);
    v12 = RectRgnIndirect;
    if ( RectRgnIndirect )
    {
      if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, *((HRGN *)this + 3), 4) )
      {
        RegionData = GetRegionData(v12, 0, 0LL);
        v14 = (_RGNDATA *)operator new[](RegionData, (const struct std::nothrow_t *)&std::nothrow);
        v15 = (const RECT *)v14;
        if ( v14 )
        {
          if ( GetRegionData(v12, RegionData, v14) == RegionData )
          {
            right = v15->right;
            v17 = v15 + 2;
            if ( right > 0 )
            {
              do
              {
                rcDst = 0LL;
                if ( IntersectRect(&rcDst, v6, v17) )
                  CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(this, &rcDst);
                ++v17;
                --right;
              }
              while ( right );
            }
          }
        }
      }
      DeleteObject(v12);
    }
  }
  CopyRect(a4, (const RECT *)((char *)this + 8));
}
