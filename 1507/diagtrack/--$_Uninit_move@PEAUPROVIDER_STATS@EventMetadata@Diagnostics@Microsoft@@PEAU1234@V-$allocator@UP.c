/*
 * XREFs of ??$_Uninit_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D40F0
 * Callers:
 *     ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D3B04 (-_Reallocate@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVIDE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 16);
      }
      a3 += 20LL;
      a1 += 20LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
