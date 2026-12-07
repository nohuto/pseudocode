/*
 * XREFs of ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTargetDirty@COffScreenRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ??0?$CMergedRectBase@$07@@QEAA@_N@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?CalcOcclusion@?$CTargetDirtyBase@$07@@IEAAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetDirtyRects@CTreeDirty@@QEBA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rsi
  struct D2D_RECT_F *v13; // rax
  __int64 *v14; // rcx
  struct D2D_RECT_F v15; // xmm0
  __int64 v16; // rax
  __int64 v17; // r12
  unsigned int i; // edi
  unsigned int v19; // ecx
  bool v20; // cf
  __int64 v21; // r8
  const char *v22; // r9
  const struct FastRegion::Internal::CRgnData **v23; // rcx
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  D2D_RECT_F v26; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_RECT_F v27; // [rsp+60h] [rbp-A0h] BYREF
  FastRegion::CRegion *v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[444]; // [rsp+C4h] [rbp-3Ch] BYREF

  CMergedRectBase<8>::CMergedRectBase<8>((__int64)&v30, 0);
  CMergedRectBase<8>::GetRects((unsigned int *)(a1 + 16), &v24);
  v6 = v25;
  v7 = v25 + 16 * v24;
  while ( v6 != v7 )
  {
    CMergedRectBase<8>::Add(&v30, v6, v4, v5);
    v6 += 16LL;
  }
  CTreeDirty::GetDirtyRects(a2, &v24);
  if ( !*(_BYTE *)(a1 + 1856) )
  {
    v10 = v25;
    v11 = v25 + 16 * v24;
    while ( v10 != v11 )
    {
      CMergedRectBase<8>::Add(&v30, v10, v8, v9);
      v10 += 16LL;
    }
  }
  if ( !v31[436] )
  {
    CMergedRectBase<8>::Optimize((__int64)&v30);
  }
  gsl::details::extent_type<-1>::extent_type<-1>(&v26, v30);
  *(_QWORD *)&v26.right = v31;
  if ( *(_QWORD *)&v26.left == -1LL )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  CTargetDirtyBase<8>::CalcOcclusion(a1, &v26);
  if ( !*(_BYTE *)(a1 + 1856) )
  {
    v12 = (**(__int64 (__fastcall ***)(__int64))a1)(a1);
    if ( v12 )
    {
      v13 = (struct D2D_RECT_F *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
      v14 = *(__int64 **)(a1 + 8);
      v15 = *v13;
      v16 = *v14;
      v27 = v15;
      v17 = (*(__int64 (__fastcall **)(__int64 *))(v16 + 56))(v14);
      for ( i = 0; ; ++i )
      {
        v19 = 1;
        if ( !*(_BYTE *)(a2 + 2324) )
        {
          v19 = *(_DWORD *)(a2 + 16);
        }
        if ( i >= v19 )
        {
          break;
        }
        v29 = 0;
        v28 = (FastRegion::CRegion *)&v29;
        v20 = *(_QWORD *)(a1 + 464) != 0LL;
        v24 = 0LL;
        v25 = 0LL;
        CTreeDirty::GetOptimizedRect(
          a2,
          (__int64)&v26,
          i,
          &v27,
          v12,
          (const struct FastRegion::Internal::CRgnData **)((unsigned __int64)&v28 & -(__int64)v20),
          v17,
          &v24);
        if ( !IsEmpty(&v26) )
        {
          CMergedRectBase<8>::Add((unsigned int *)(a1 + 16), (__int64)&v26, v21, v22);
          v23 = *(const struct FastRegion::Internal::CRgnData ***)(a1 + 464);
          if ( v23 )
          {
            CRegion::Union(v23, &v28);
          }
        }
        FastRegion::CRegion::FreeMemory(&v28);
      }
    }
    else
    {
      CTargetDirtyBase<8>::AddDirtyRects(a1, &v24);
    }
  }
}
