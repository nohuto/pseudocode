/*
 * XREFs of ??4?$CAutoHandle@PEAX@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801E2B24
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801E6844 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 *     ??$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YAJPEAPEAVCPinFlyoutThreadLifetime@@AEAPEAX$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1804E5F20 (--$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV-$CAutoHandle@PEAX@@@Details@WRL@Micr.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void **__fastcall CAutoHandle<void *>::operator=(void **a1, void **a2)
{
  void *v2; // rbx

  v2 = *a2;
  *a2 = 0LL;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
  *a1 = v2;
  return a1;
}
