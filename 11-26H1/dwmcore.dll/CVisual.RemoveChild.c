/*
 * XREFs of ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?SetRoot@CDesktopTree@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?clear_region@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@IEAAX_K0@Z
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::RemoveChild(CVisual *this, struct CVisual *a2)
{
  __int64 *v2; // rbp
  CVisual *v3; // rdi
  unsigned __int64 v5; // r14
  struct CVisual **i; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rax
  CVisual *v13; // rcx
  CVisual **v14; // rax

  v2 = (__int64 *)((char *)this + 80);
  v3 = this;
  v5 = detail::pointer_buffer_impl<CVisual *,0>::last((__int64 *)this + 10);
  for ( i = (struct CVisual **)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v2);
        i != (struct CVisual **)v5 && *i != a2;
        ++i )
  {
    ;
  }
  if ( i != (struct CVisual **)detail::pointer_buffer_impl<CVisual *,0>::last(v2) )
  {
    v7 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v2);
    detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::clear_region(
      v2,
      (__int64)((__int64)i - v7) >> 3,
      1LL);
    detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v2);
    if ( (*((_BYTE *)a2 + 102) & 0x20) != 0 )
    {
      CVisual::DirtyForInvisibleChild(v3, a2, v8, v9);
      v10 = *((_DWORD *)a2 + 64) + 1;
      if ( *((char *)a2 + 102) >= 0 )
      {
        v10 = *((_DWORD *)a2 + 64);
      }
      v11 = *((_DWORD *)a2 + 65) + 1;
      if ( (*((_BYTE *)a2 + 103) & 2) == 0 )
      {
        v11 = *((_DWORD *)a2 + 65);
      }
      if ( v10 || v11 )
      {
        v13 = v3;
        do
        {
          *((_DWORD *)v3 + 64) -= v10;
          *((_DWORD *)v3 + 65) -= v11;
          if ( (*((_BYTE *)v3 + 102) & 0x20) == 0 )
          {
            break;
          }
          v3 = (CVisual *)*((_QWORD *)v3 + 11);
          if ( v13 )
          {
            v14 = (CVisual **)*((_QWORD *)v13 + 11);
            v13 = (CVisual *)v14;
            if ( v14 )
            {
              v13 = v14[11];
            }
          }
        }
        while ( v3 != v13 );
      }
    }
    v12 = *(_QWORD *)a2;
    *((_QWORD *)a2 + 11) = 0LL;
    (*(void (__fastcall **)(struct CVisual *))(v12 + 16))(a2);
  }
}
