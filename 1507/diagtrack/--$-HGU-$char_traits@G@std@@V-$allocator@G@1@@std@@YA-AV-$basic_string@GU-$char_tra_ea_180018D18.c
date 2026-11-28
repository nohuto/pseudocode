/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180018D18
 * Callers:
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800117EC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?ValidateGUIDString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001193C (-ValidateGUIDString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?GetUserId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C9DC (-GetUserId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *Src, _WORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  _WORD *v8; // rax

  Src[3] = 7LL;
  Src[2] = 0LL;
  *(_WORD *)Src = 0;
  if ( *a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 + a3[2];
  if ( Src[3] != v7 && std::wstring::_Grow(Src, v7, 1) )
  {
    Src[2] = 0LL;
    if ( Src[3] < 8uLL )
      v8 = Src;
    else
      v8 = (_WORD *)*Src;
    *v8 = 0;
  }
  std::wstring::append(Src, a2);
  std::wstring::append((_WORD **)Src, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return Src;
}
