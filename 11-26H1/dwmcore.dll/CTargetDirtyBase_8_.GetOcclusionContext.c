/*
 * XREFs of ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?CalcOcclusion@?$CTargetDirtyBase@$07@@IEAAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTargetDirtyBase<8>::GetOcclusionContext(__int64 a1)
{
  CMILMatrix *v2; // rax
  __int64 v3; // rbx
  bool IsCurrent; // al
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CMILMatrix *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(*(_QWORD *)(a1 + 8));
  v3 = 0LL;
  if ( CMILMatrix::Is2DAxisAlignedPreserving(v2) )
  {
    if ( *(_BYTE *)(a1 + 1857) )
    {
      if ( !*(_BYTE *)(a1 + 456) )
      {
        CMergedRectBase<8>::Optimize(a1 + 16);
      }
      gsl::details::extent_type<-1>::extent_type<-1>(v7, *(unsigned int *)(a1 + 16));
      v7[1] = a1 + 20;
      if ( v7[0] == -1LL || a1 == -20 && v7[0] )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      if ( (int)CTargetDirtyBase<8>::CalcOcclusion(a1, v7) >= 0 )
      {
        return a1 + 472;
      }
      return v3;
    }
    else
    {
      IsCurrent = COcclusionContext::IsCurrent((COcclusionContext *)(a1 + 472));
      return v5 & -(__int64)IsCurrent;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1857) = 0;
    return 0LL;
  }
}
