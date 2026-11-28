/*
 * XREFs of ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x1805852EC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180069FF8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x1805868B0 (-s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ.c)
 */

void __fastcall CSlideshow::SessionChanged(CSlideshow *this, unsigned __int64 a2)
{
  char v2; // di
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  char v9; // al
  char v10; // al

  v2 = *((_BYTE *)this + 56);
  if ( a2 > 8 )
    goto LABEL_18;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v9 = v2 & 0xFE;
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = *((_BYTE *)this + 56);
    goto LABEL_11;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *((_BYTE *)this + 56) = v2 & 0xFE;
    if ( (unsigned int)CSlideshow::s_RemoteWallpaperAllowed() )
      *((_BYTE *)this + 56) &= ~8u;
    else
      *((_BYTE *)this + 56) |= 8u;
    goto LABEL_18;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = v2 & 0xF7;
LABEL_11:
    v9 = v10 | 1;
    goto LABEL_17;
  }
  v8 = v7 - 3;
  if ( v8 )
  {
    if ( v8 != 1 )
      goto LABEL_18;
    v9 = v2 & 0xFD;
  }
  else
  {
    v9 = v2 | 2;
  }
LABEL_17:
  *((_BYTE *)this + 56) = v9;
LABEL_18:
  if ( v2 != *((_BYTE *)this + 56) )
    CSlideshow::_Refresh(this, 0LL);
}
