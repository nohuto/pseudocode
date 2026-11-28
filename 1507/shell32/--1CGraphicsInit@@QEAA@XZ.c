/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x1800EE6B0
 * Callers:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1800EE64C (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1800EEA84 (--1CImageData@@EEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180296C40 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E53E0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGraphicsInit::~CGraphicsInit(CGraphicsInit *this)
{
  if ( *(_QWORD *)this )
  {
    GdiplusShutdown();
    *(_QWORD *)this = 0LL;
  }
}
