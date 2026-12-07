/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ??1EdgeUiHint@@EEAA@XZ
 *     ?_Grab@ScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ
 *     ?TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DeleteObject(v1);
  }
  return (int)v1;
}
