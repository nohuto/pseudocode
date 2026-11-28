/*
 * XREFs of ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x180090E10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

char __fastcall Microsoft::Diagnostics::CETWTrigger::operator==(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  char v5; // al

  if ( *(_BYTE *)(a2 + 8) != 1 )
    return 0;
  if ( *(_BYTE *)(a1 + 273) != *(_BYTE *)(a2 + 273) )
    return 0;
  v4 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
  if ( *v4 != *(_DWORD *)(a1 + 240)
    || v4[1] != *(_DWORD *)(a1 + 244)
    || v4[2] != *(_DWORD *)(a1 + 248)
    || v4[3] != *(_DWORD *)(a1 + 252) )
  {
    return 0;
  }
  v5 = *(_BYTE *)(a1 + 273);
  if ( v5 )
  {
    if ( v5 != 1 || !std::operator==<unsigned short>((_QWORD *)(a1 + 160), (_QWORD *)(a2 + 160)) )
      return 0;
  }
  else if ( *(_DWORD *)(a2 + 256) != *(_DWORD *)(a1 + 256) || *(_DWORD *)(a2 + 260) != *(_DWORD *)(a1 + 260) )
  {
    return 0;
  }
  return 1;
}
