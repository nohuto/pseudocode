/*
 * XREFs of BitBltSysBmp
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     CreateGlobalDpiBitmapStrip
 *     DrawSize
 *     MNDrawArrow
 *     xxxDrawCaptionBar
 *     xxxRealDrawMenuItem
 *     xxxTrackCaptionButton
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     GetOemBitmapInfoForDpi
 *     GreBitBltInternal
 *     GreGetDCDpiScaleValue
 *     GreGetLayout
 *     GreStretchBlt
 *     IS_UI_LANGID
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall BitBltSysBmp(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  __int16 *OemBitmapInfoForDpi; // rdi
  __int16 *OemBitmapInfoForCurrentThread; // rbp
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  HDC v14; // r14
  int v15; // r9d
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v21; // r15d
  int v22; // r8d
  int v23; // ecx
  int v24; // r9d
  int DCDpiScaleValue; // eax

  OemBitmapInfoForDpi = 0LL;
  OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
  if ( (W32GetCurrentThreadDpiAwarenessContext(v11) & 0xF) == 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
    v12 = (unsigned int)DCDpiScaleValue;
    if ( DCDpiScaleValue > 1 )
    {
      LOWORD(v12) = 96 * DCDpiScaleValue;
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, v12);
    }
  }
  if ( a5 )
  {
    v14 = (HDC)PrepareHDCBITSBitmap(a1 & -(__int64)(OemBitmapInfoForDpi != 0LL));
  }
  else
  {
    v14 = *(HDC *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 58104) + 64LL);
  }
  if ( !v14 )
  {
    return 0LL;
  }
  v15 = OemBitmapInfoForCurrentThread[2];
  if ( OemBitmapInfoForDpi )
  {
    v16 = GreStretchBlt(
            a1,
            a2,
            a3,
            v15,
            OemBitmapInfoForCurrentThread[3],
            v14,
            *OemBitmapInfoForDpi,
            OemBitmapInfoForDpi[1],
            OemBitmapInfoForDpi[2],
            OemBitmapInfoForDpi[3],
            0xCC0020u,
            0);
  }
  else
  {
    v16 = GreBitBltInternal(
            (Gre::Base *)a1,
            a2,
            a3,
            v15,
            OemBitmapInfoForCurrentThread[3],
            (__int64)v14,
            *OemBitmapInfoForCurrentThread,
            OemBitmapInfoForCurrentThread[1],
            0xCC0020u,
            0,
            0);
  }
  v17 = v16;
  if ( v16
    && ((unsigned int)IS_UI_LANGID()
     || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v19, v18) + 21040) + 7012LL) == 1037)
    && (GreGetLayout(a1) & 1) != 0
    && (unsigned int)(a4 - 11) <= 2 )
  {
    v21 = a2 + 2;
    if ( a4 != 12 )
    {
      v21 = a2;
    }
    v22 = a3 + 2;
    v23 = OemBitmapInfoForCurrentThread[3] - 4;
    v24 = OemBitmapInfoForCurrentThread[2] - 4;
    if ( OemBitmapInfoForDpi )
    {
      return (unsigned int)GreStretchBlt(
                             a1,
                             v21,
                             v22,
                             v24,
                             v23,
                             v14,
                             *OemBitmapInfoForDpi + 2,
                             OemBitmapInfoForDpi[1] + 2,
                             OemBitmapInfoForDpi[2] - 4,
                             OemBitmapInfoForDpi[3] - 4,
                             0x80CC0020,
                             0);
    }
    else
    {
      return (unsigned int)GreBitBltInternal(
                             (Gre::Base *)a1,
                             v21,
                             v22,
                             v24,
                             v23,
                             (__int64)v14,
                             *OemBitmapInfoForCurrentThread + 2,
                             OemBitmapInfoForCurrentThread[1] + 2,
                             0x80CC0020,
                             0,
                             0);
    }
  }
  return v17;
}
