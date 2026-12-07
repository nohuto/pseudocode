/*
 * XREFs of ?clear@?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??1?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 *     ?SetOrAppendBrushes@CEffectBrush@@AEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?clear_region@?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

__int64 __fastcall detail::vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>::clear(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax

  v2 = (a1[1] - *a1) >> 3;
  if ( v2 )
  {
    return detail::vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>::clear_region(
             a1,
             a2,
             v2);
  }
  return result;
}
