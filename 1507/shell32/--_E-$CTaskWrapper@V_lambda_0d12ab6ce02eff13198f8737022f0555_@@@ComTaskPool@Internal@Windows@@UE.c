/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180153600
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D4C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_180153650 @ 0x180153650 (sub_180153650.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_180153650(lpMem + 4);
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
