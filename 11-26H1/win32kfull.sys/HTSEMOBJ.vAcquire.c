/*
 * XREFs of ?vAcquire@HTSEMOBJ@@QEAAXXZ
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     EngHTBlt
 * Callees:
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall HTSEMOBJ::vAcquire(HTSEMOBJ *this)
{
  __int64 *v1; // rax

  if ( *(_DWORD *)this )
  {
    v1 = (__int64 *)Gre::Base::Globals(this);
    GreAcquireSemaphore<10,>(v1);
  }
}
