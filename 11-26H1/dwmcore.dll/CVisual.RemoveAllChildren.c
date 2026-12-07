/*
 * XREFs of ?RemoveAllChildren@CVisual@@IEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?DetachFromChannel@CVisual@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ProcessRemoveAllChildren@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVEALLCHILDREN@@@Z
 * Callees:
 *     ?clear@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEAAXXZ
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?empty@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::RemoveAllChildren(CVisual *this)
{
  __int64 *v1; // r15
  int v3; // esi
  int v4; // r14d
  struct CVisual **i; // rbx
  __int64 v6; // r8
  const char *v7; // r9
  struct CVisual *v8; // rdi
  int v9; // ecx
  __int64 v10; // rax
  CVisual *v11; // rcx
  CVisual *v12; // rdx
  CVisual **v13; // rax

  v1 = (__int64 *)((char *)this + 80);
  if ( !detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::empty((_QWORD *)this + 10) )
  {
    v3 = 0;
    v4 = 0;
    for ( i = (struct CVisual **)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v1);
          i != (struct CVisual **)detail::pointer_buffer_impl<CVisual *,0>::last(v1);
          ++i )
    {
      v8 = *i;
      if ( *i )
      {
        *i = 0LL;
        if ( (*((_BYTE *)v8 + 102) & 0x20) != 0 )
        {
          CVisual::DirtyForInvisibleChild(this, v8, v6, v7);
          v4 += *((_DWORD *)v8 + 65);
          v9 = v3 + *((_DWORD *)v8 + 64);
          v3 = v9 + 1;
          if ( *((char *)v8 + 102) >= 0 )
          {
            v3 = v9;
          }
          if ( (*((_BYTE *)v8 + 103) & 2) != 0 )
          {
            ++v4;
          }
        }
        v10 = *(_QWORD *)v8;
        *((_QWORD *)v8 + 11) = 0LL;
        (*(void (__fastcall **)(struct CVisual *))(v10 + 16))(v8);
      }
    }
    detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::clear(v1);
    if ( v3 || v4 )
    {
      v11 = this;
      v12 = this;
      do
      {
        *((_DWORD *)v11 + 64) -= v3;
        *((_DWORD *)v11 + 65) -= v4;
        if ( (*((_BYTE *)v11 + 102) & 0x20) == 0 )
        {
          break;
        }
        v11 = (CVisual *)*((_QWORD *)v11 + 11);
        if ( v12 )
        {
          v13 = (CVisual **)*((_QWORD *)v12 + 11);
          v12 = (CVisual *)v13;
          if ( v13 )
          {
            v12 = v13[11];
          }
        }
      }
      while ( v11 != v12 );
    }
    CVisual::PropagateFlags((__int64)this, 5u);
  }
}
