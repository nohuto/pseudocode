/*
 * XREFs of ?reserve@?$vector@UD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?FlattenStops@CGradientBrush@@AEAAXXZ
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@UD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@AEAAXAEA_K@Z
 */

void __fastcall std::vector<D2D1_GRADIENT_STOP>::reserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2) )
  {
    if ( a2 > 0xCCCCCCCCCCCCCCCLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<D2D1_GRADIENT_STOP>::_Reallocate<0>((void **)a1, (__int64 *)&v2);
  }
}
