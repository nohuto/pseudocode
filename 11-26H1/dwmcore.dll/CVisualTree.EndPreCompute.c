/*
 * XREFs of ?EndPreCompute@CVisualTree@@QEAAXJ@Z
 * Callers:
 *     ?EndWalk@CPreComputeSubTreeContext@@AEAAXJ@Z
 * Callees:
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?GetUnoptimizedBounds@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Merge@CTreeDirty@@AEAAXII@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     ?SetRedrawRects@CTreeDirty@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisualTree::EndPreCompute(CVisualTree *this, int a2)
{
  __int64 v4; // rax
  char *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  char *v8; // rsi
  unsigned int v9; // r8d
  unsigned int i; // edx
  const struct D2D_RECT_F *UnoptimizedBounds; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(CVisualTree *))(*(_QWORD *)this + 224LL))(this);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  }
  v5 = (char *)this + 112;
  if ( a2 < 0 )
  {
    CTreeDirty::SetFullDirty((CVisualTree *)((char *)this + 112));
    if ( a2 == -2147467260 )
    {
      return;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(CVisualTree *))(*(_QWORD *)this + 192LL))(this) )
  {
    v7 = *((_QWORD *)this + 3);
    v8 = (char *)this + 112;
    if ( !*(_DWORD *)(v7 + 6408) )
    {
      goto LABEL_13;
    }
    if ( !*(_BYTE *)(v7 + 6501) )
    {
      UnoptimizedBounds = (const struct D2D_RECT_F *)CTreeDirty::GetUnoptimizedBounds((__int64)this + 112, (__int64)v12);
      if ( IsEmpty(UnoptimizedBounds) )
      {
        goto LABEL_13;
      }
      v7 = *((_QWORD *)this + 3);
      v8 = (char *)this + 112;
    }
    *((_BYTE *)this + 2439) = 1;
    *(_BYTE *)(v7 + 6501) = 0;
LABEL_13:
    v5 = v8;
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 6416LL) )
    {
      *((_BYTE *)this + 2440) = 1;
    }
  }
  v6 = 0LL;
  if ( !v5[2324] )
  {
    while ( 1 )
    {
      CRectangleCollection<8>::EnsureWeights((__int64)(v5 + 16));
      v9 = 1;
LABEL_16:
      if ( v9 >= *((_DWORD *)v5 + 4) )
      {
        break;
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= v9 )
        {
          ++v9;
          goto LABEL_16;
        }
        if ( *(float *)&v5[8 * i + 168 + 8 * ((v9 * (v9 - 1)) >> 1)] < 0.5 )
        {
          break;
        }
      }
      CTreeDirty::Merge((CTreeDirty *)v5, i, v9);
    }
  }
  v5[2325] = 1;
  if ( v5[2327] )
  {
    CTreeDirty::SetRedrawRects((CTreeDirty *)v5);
    CTreeDirty::SetFullDirty((CTreeDirty *)v5);
    *(_WORD *)(v5 + 2327) = 0;
  }
  else if ( v5[2328] )
  {
    CTreeDirty::SetFullDirty((CTreeDirty *)v5);
    v5[2328] = 0;
  }
  if ( g_pComposition )
  {
    v6 = *((_QWORD *)g_pComposition + 115);
  }
  *((_QWORD *)v5 + 1) = v6;
}
