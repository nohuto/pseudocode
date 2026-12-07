/*
 * XREFs of ?EnsureBorderBrushCache@CCachedBorderBrush@CWindowBorder@@CAXXZ
 * Callers:
 *     ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@std@@QEBAXPEAVCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@Z
 */

// Hidden C++ exception states: #wind=1
void CWindowBorder::CCachedBorderBrush::EnsureBorderBrushCache(void)
{
  __int64 v0; // rcx
  _OWORD *v1; // rbx
  __int64 v2; // r8
  const char *v3; // r9
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  void **v8; // rdx

  if ( !CWindowBorder::CCachedBorderBrush::s_cache )
  {
    v1 = operator new(0x28uLL);
    if ( v1 )
    {
      *v1 = 0LL;
      v1[1] = 0LL;
      *((_QWORD *)v1 + 3) = 0LL;
      *((_QWORD *)v1 + 4) = 0LL;
      v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
      *v4 = v4;
      v4[1] = v4;
      *((_QWORD *)v1 + 3) = v4;
      CGraphicsResourceOwner::CGraphicsResourceOwner((CGraphicsResourceOwner *)v1, v5, v6, v7);
      *(_QWORD *)v1 = &CWindowBorder::CCachedBorderBrush::CBorderBrushCache::`vftable';
    }
    else
    {
      v1 = 0LL;
    }
    v8 = (void **)CWindowBorder::CCachedBorderBrush::s_cache;
    CWindowBorder::CCachedBorderBrush::s_cache = (__int64)v1;
    if ( v8 )
    {
      std::default_delete<CWindowBorder::CCachedBorderBrush::CBorderBrushCache>::operator()(v0, v8, v2, v3);
    }
  }
}
