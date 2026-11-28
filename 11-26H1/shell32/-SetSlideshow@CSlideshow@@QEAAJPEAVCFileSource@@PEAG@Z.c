/*
 * XREFs of ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1805888A8
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18013B7B0 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180587B0C (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  CSetSlideshowState *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int *v9; // r8
  CSetSlideshowState *v10; // rbx
  int v11; // edi

  *((_BYTE *)this + 56) &= ~0x20u;
  v6 = (CSetSlideshowState *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_QWORD *)v6 = a2;
    if ( a3 && (v11 = _AllocString<CTCoAllocPolicy>(v8, v7, a3, (_QWORD *)v6 + 1), v11 < 0) )
    {
      CSetSlideshowState::`scalar deleting destructor'(v10);
    }
    else
    {
      if ( *(_QWORD *)v10 )
        _InterlockedIncrement(*(volatile signed __int32 **)v10);
      return (unsigned int)CSlideshow::_Refresh(this, (volatile signed __int32 **)v10, v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
