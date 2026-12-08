/*
 * XREFs of ?SetIconicData@CIconicAnimatedVisual@@QEAAJPEAVCWindowData@@PEBUtagRECT@@PEAU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@@Z
 * Callers:
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 *     ?WindowDestroyed@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

__int64 __fastcall CIconicAnimatedVisual::SetIconicData(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int *v8; // rax
  _OWORD *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  struct tagPOINT v13; // [rsp+40h] [rbp+8h] BYREF

  v8 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v13);
  CVisual::SetDirtyFlags((CVisual *)a1, *v8);
  *(_QWORD *)(a1 + 224) = a2;
  v9 = (_OWORD *)(a1 + 248);
  SetRectEmpty((LPRECT)(a1 + 248));
  SetRectEmpty((LPRECT)(a1 + 264));
  if ( a3 )
  {
    *v9 = *a3;
    if ( *(int *)a3 < 0 )
    {
      if ( (*a4 & 0x2000) == 0 )
      {
        v10 = *(_DWORD *)v9;
        *(_OWORD *)(a1 + 264) = *a3;
        v11 = v10 - *(_DWORD *)a3;
        *(_DWORD *)(a1 + 256) += *(_DWORD *)a3;
        if ( v11 >= *(_DWORD *)(a1 + 256) )
        {
          v11 = *(_DWORD *)(a1 + 256);
        }
        *(_DWORD *)v9 = v11;
      }
      goto LABEL_8;
    }
  }
  if ( a4 )
  {
LABEL_8:
    *(_DWORD *)(a1 + 280) = *a4;
  }
  return 0LL;
}
