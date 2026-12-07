/*
 * XREFs of ?bInitGdiInfo@@YAHPEAU_devicemodeW@@PEAU_GDIINFO@@@Z
 * Callers:
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     memset
 */

__int64 __fastcall bInitGdiInfo(struct _devicemodeW *a1, struct _GDIINFO *a2)
{
  DWORD dmPelsWidth; // ecx
  DWORD dmPelsHeight; // eax
  ULONG dmLogPixels; // eax
  __int64 result; // rax

  memset(a2, 0, sizeof(struct _GDIINFO));
  dmPelsWidth = a1->dmPelsWidth;
  if ( *(_QWORD *)&a1->dmPelsWidth || a1->dmBitsPerPel )
  {
    if ( a1->dmBitsPerPel == 32 && a1->dmDisplayFrequency == 60 )
    {
      dmPelsHeight = a1->dmPelsHeight;
      goto LABEL_8;
    }
  }
  else if ( !a1->dmDisplayFrequency )
  {
    dmPelsWidth = 1024;
    dmPelsHeight = 768;
LABEL_8:
    a2->ulVertRes = dmPelsHeight;
    dmLogPixels = a1->dmLogPixels;
    a2->ulLogPixelsX = dmLogPixels;
    a2->ulLogPixelsY = dmLogPixels;
    a2->ulHorzRes = dmPelsWidth;
    a2->ulDACRed = 8;
    a2->ulDACGreen = 8;
    a2->ulDACBlue = 8;
    a2->ciDevice.RedGamma = 20000;
    a2->ciDevice.GreenGamma = 20000;
    a2->ciDevice.BlueGamma = 20000;
    a2->ulAspectX = 36;
    a2->ulAspectY = 36;
    result = 1LL;
    a2->denStyleStep = 3;
    a2->ulPrimaryOrder = 4;
    a2->ulHTPatternSize = 3;
    a2->flHTFlags = 4;
    a2->ulVersion = 0x4000;
    a2->ulTechnology = 1;
    a2->cBitsPixel = 32;
    a2->cPlanes = 1;
    a2->ulVRefresh = 60;
    a2->ulBltAlignment = 1;
    a2->flTextCaps = 0x2000;
    a2->ulAspectXY = 51;
    a2->xStyleStep = 1;
    a2->yStyleStep = 1;
    a2->ciDevice.Red.x = 6700;
    *(_QWORD *)&a2->ciDevice.Red.y = 3300LL;
    a2->ciDevice.Green.x = 2100;
    *(_QWORD *)&a2->ciDevice.Green.y = 7100LL;
    a2->ciDevice.Blue.x = 1400;
    *(_QWORD *)&a2->ciDevice.Blue.y = 800LL;
    a2->ciDevice.AlignmentWhite.x = 3127;
    *(_QWORD *)&a2->ciDevice.AlignmentWhite.y = 3290LL;
    a2->ulNumColors = -1;
    a2->ulHTOutputFormat = 7;
    return result;
  }
  return 0LL;
}
