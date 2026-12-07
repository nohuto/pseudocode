/*
 * XREFs of ?at@?$map@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@@std@@QEBAAEBUVisualPropertyData@CProjectedShadowCaster@@AEBQEBVCVisualTree@@@Z
 * Callers:
 *     ?GetEffectiveAlpha@CProjectedShadowCaster@@QEBAMPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::at(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rcx
  __int64 *v4; // rax

  v2 = (__int64 *)*a1;
  v3 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      v4 = v3 + 2;
      if ( (unsigned __int64)v3[4] >= *a2 )
      {
        v4 = v3;
        v2 = v3;
      }
      v3 = (__int64 *)*v4;
    }
    while ( !*(_BYTE *)(*v4 + 25) );
  }
  if ( *((_BYTE *)v2 + 25) || *a2 < (unsigned __int64)v2[4] )
  {
    std::_Xout_of_range((__int64)"invalid map<K, T> key");
    __debugbreak();
    JUMPOUT(0x1800E6223LL);
  }
  return v2 + 5;
}
