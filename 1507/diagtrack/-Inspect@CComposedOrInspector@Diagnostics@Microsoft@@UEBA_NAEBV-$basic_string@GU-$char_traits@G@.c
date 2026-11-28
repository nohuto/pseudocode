/*
 * XREFs of ?Inspect@CComposedOrInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B1FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

bool __fastcall Microsoft::Diagnostics::CComposedOrInspector::Inspect(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdi

  v2 = *(_QWORD **)(a1 + 8);
  v4 = *(_QWORD **)(a1 + 16);
  while ( 1 )
  {
    if ( v2 == v4 )
      return *(_BYTE *)(a1 + 32) != 0;
    if ( (**(unsigned __int8 (__fastcall ***)(_QWORD, __int64))*v2)(*v2, a2) )
      break;
    ++v2;
  }
  return *(_BYTE *)(a1 + 32) == 0;
}
