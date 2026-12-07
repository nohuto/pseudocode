/*
 * XREFs of ?vStamp@REGION@@AEAAXXZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     GreIntersectVisRect
 * Callees:
 *     <none>
 */

void __fastcall REGION::vStamp(REGION *this)
{
  *((_DWORD *)this + 18) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(this) + 88)
                                                                           + 4248LL));
}
