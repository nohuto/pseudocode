/*
 * XREFs of ?vRelease@HTSEMOBJ@@QEAAXXZ
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     EngHTBlt
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall HTSEMOBJ::vRelease(HTSEMOBJ *this)
{
  __int64 *v1; // rax

  if ( *(_DWORD *)this )
  {
    v1 = (__int64 *)Gre::Base::Globals(this);
    GreReleaseSemaphoreExclusive<10,>(v1);
  }
}
