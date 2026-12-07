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

__int64 __fastcall BitBltSysBmp(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  __int16 *OemBitmapInfoForDpi; // rdi
  __int16 *OemBitmapInfoForCurrentThread; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  HDC v15; // r14
  int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v24; // r15d
  unsigned int v25; // r8d
  int v26; // ecx
  int v27; // r9d
  int DCDpiScaleValue; // eax

  OemBitmapInfoForDpi = 0LL;
  OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
    v11 = (unsigned int)DCDpiScaleValue;
    if ( DCDpiScaleValue > 1 )
    {
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, 96 * (unsigned __int16)DCDpiScaleValue);
    }
  }
  if ( a5 )
  {
    v15 = (HDC)PrepareHDCBITSBitmap((HDC)(a1 & -(__int64)(OemBitmapInfoForDpi != 0LL)));
  }
  else
  {
    v15 = *(HDC *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 58104) + 64LL);
  }
  if ( !v15 )
  {
    return 0LL;
  }
  v16 = OemBitmapInfoForCurrentThread[2];
  if ( OemBitmapInfoForDpi )
  {
    v17 = GreStretchBlt(
            a1,
            a2,
            a3,
            v16,
            OemBitmapInfoForCurrentThread[3],
            v15,
            *OemBitmapInfoForDpi,
            OemBitmapInfoForDpi[1],
            OemBitmapInfoForDpi[2],
            OemBitmapInfoForDpi[3],
            0xCC0020u,
            0);
  }
  else
  {
    v17 = GreBitBltInternal(
            (Gre::Base *)a1,
            a2,
            a3,
            v16,
            OemBitmapInfoForCurrentThread[3],
            (__int64)v15,
            *OemBitmapInfoForCurrentThread,
            OemBitmapInfoForCurrentThread[1],
            0xCC0020u,
            0,
            0);
  }
  v18 = v17;
  if ( v17
    && ((unsigned int)IS_UI_LANGID()
     || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21040) + 7012LL) == 1037)
    && (GreGetLayout(a1) & 1) != 0
    && (unsigned int)(a4 - 11) <= 2 )
  {
    v24 = a2 + 2;
    if ( a4 != 12 )
    {
      v24 = a2;
    }
    v25 = a3 + 2;
    v26 = OemBitmapInfoForCurrentThread[3] - 4;
    v27 = OemBitmapInfoForCurrentThread[2] - 4;
    if ( OemBitmapInfoForDpi )
    {
      return (unsigned int)GreStretchBlt(
                             a1,
                             v24,
                             v25,
                             v27,
                             v26,
                             v15,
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
                             v24,
                             v25,
                             v27,
                             v26,
                             (__int64)v15,
                             *OemBitmapInfoForCurrentThread + 2,
                             OemBitmapInfoForCurrentThread[1] + 2,
                             0x80CC0020,
                             0,
                             0);
    }
  }
  return v18;
}
