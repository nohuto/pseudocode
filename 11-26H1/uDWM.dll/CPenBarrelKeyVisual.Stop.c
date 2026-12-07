/*
 * XREFs of ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

void __fastcall CPenBarrelKeyVisual::Stop(CPenBarrelKeyVisual *this)
{
  CVisual::SetOpacity(this, 0.0);
}
