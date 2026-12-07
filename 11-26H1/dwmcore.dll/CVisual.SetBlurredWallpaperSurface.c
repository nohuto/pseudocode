/*
 * XREFs of ?SetBlurredWallpaperSurface@CVisual@@QEAAXPEAVCVisualSurface@@@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?ProcessSetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETBLURREDWALLPAPERSURFACE@@@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 */

void __fastcall CVisual::SetBlurredWallpaperSurface(CVisual *this, struct CVisualSurface *a2)
{
  _DWORD *v2; // r10
  int v4; // eax
  unsigned int v5; // eax
  __int64 v6; // r10
  char v7; // r11
  unsigned int Slot; // eax
  __int64 v9; // r10
  _QWORD *v10; // r11

  v2 = (_DWORD *)*((_QWORD *)this + 28);
  v4 = *v2 & 0x20000;
  if ( a2 )
  {
    if ( v4 )
    {
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v2, 15);
      if ( Slot < *(_DWORD *)(v9 + 4) )
      {
        v10 = (_QWORD *)(v9 + ((*(unsigned int *)(v9 + 4) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL) + 8LL * Slot);
      }
      *v10 = a2;
    }
    else
    {
      *(_QWORD *)CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot((char **)this + 28, 15) = a2;
    }
  }
  else if ( v4 )
  {
    *v2 &= ~0x20000u;
    v5 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v2, 15);
    if ( v5 < *(_DWORD *)(v6 + 4) )
    {
      *(_BYTE *)(v5 + v6 + 8) = v7;
    }
  }
}
