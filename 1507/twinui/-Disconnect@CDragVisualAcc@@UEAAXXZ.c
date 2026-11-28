/*
 * XREFs of ?Disconnect@CDragVisualAcc@@UEAAXXZ @ 0x18015F350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisualAcc::Disconnect(CDragVisualAcc *this)
{
  *((_QWORD *)this + 4) = 0LL;
}
