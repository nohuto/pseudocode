/*
 * XREFs of ??_E?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@UEAAPEAXI@Z @ 0x1800642C0
 * Callers:
 *     ?_Delete_this@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180064270 (-_Delete_this@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Ref_count<BroadcastDVRActiveAppInfo>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
