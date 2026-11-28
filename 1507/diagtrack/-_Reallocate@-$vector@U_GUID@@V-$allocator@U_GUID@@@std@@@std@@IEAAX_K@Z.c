/*
 * XREFs of ?_Reallocate@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x18003A124
 * Callers:
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003A1DC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ??$_Uninit_move@PEAU_GUID@@PEAU1@V?$allocator@U_GUID@@@std@@U1@@std@@YAPEAU_GUID@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003A0EC (--$_Uninit_move@PEAU_GUID@@PEAU1@V-$allocator@U_GUID@@@std@@U1@@std@@YAPEAU_GUID@@PEAU1@00AEAU-$.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<_GUID>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  __int64 v5; // rcx
  signed __int64 v6; // rsi
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<_GUID *,_GUID *,std::allocator<_GUID>,_GUID>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v7);
    throw;
  }
  v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  a1[1] = (char *)v4 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v4;
}
