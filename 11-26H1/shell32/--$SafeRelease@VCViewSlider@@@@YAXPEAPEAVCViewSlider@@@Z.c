/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1803A8BC0
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ @ 0x1803A9710 (-OnDestroy@ViewControl@@UEAAXXZ.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x1803AA188 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180196D7C (-Release@CViewSlider@@QEAAKXZ.c)
 */

CViewSlider *__fastcall SafeRelease<CViewSlider>(CViewSlider **a1)
{
  CViewSlider *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CViewSlider *)CViewSlider::Release(result);
  return result;
}
