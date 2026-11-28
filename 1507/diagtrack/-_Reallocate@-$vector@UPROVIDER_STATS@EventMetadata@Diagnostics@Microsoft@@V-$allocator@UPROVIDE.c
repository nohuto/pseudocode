/*
 * XREFs of ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D3B04
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800D3078 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Uninit_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D40F0 (--$_Uninit_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V-$allocator@UP.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xCCCCCCCCCCCCCCCLL || (v4 = (char *)operator new(20 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v8);
    throw;
  }
  v6 = (a1[1] - *a1) / 20LL;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[20 * a2];
  result = 5 * v6;
  a1[1] = &v4[20 * v6];
  *a1 = v4;
  return result;
}
