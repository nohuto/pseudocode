/*
 * XREFs of ?ProcessRemoveChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVECHILD@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?clear_region@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@IEAAX_K0@Z
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ProcessRemoveChild(
        CVisual *this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_REMOVECHILD *a3)
{
  unsigned int v3; // eax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  int *v17; // rsi
  unsigned __int64 v18; // r14
  __int64 **i; // rbx
  CVisual *v20; // rcx
  CVisual **v21; // rax

  v3 = *((_DWORD *)a3 + 2);
  if ( v3
    && v3 < *((_DWORD *)a2 + 7)
    && (v5 = *((_DWORD *)a2 + 6) * v3, v6 = *((_QWORD *)a2 + 5), v7 = (unsigned int)v5, *(_DWORD *)(v5 + v6))
    && (v16 = *(_QWORD *)(v5 + v6 + 8)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 64LL))(v16, 154LL)
    && (v17 = *(int **)(v7 + v6 + 8)) != 0LL )
  {
    v18 = detail::pointer_buffer_impl<CVisual *,0>::last((__int64 *)this + 10);
    for ( i = (__int64 **)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 10);
          i != (__int64 **)v18 && *i != (__int64 *)v17;
          ++i )
    {
      ;
    }
    if ( i != (__int64 **)detail::pointer_buffer_impl<CVisual *,0>::last((__int64 *)this + 10) )
    {
      v10 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 10);
      detail::vector_facade<CVisual *,detail::pointer_buffer_impl<CVisual *,0>>::clear_region(
        (__int64 *)this + 10,
        (__int64)((__int64)i - v10) >> 3,
        1LL);
      detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 10);
      if ( (*((_BYTE *)v17 + 102) & 0x20) != 0 )
      {
        CVisual::DirtyForInvisibleChild(this, (struct CVisual *)v17, v11, v12);
        v13 = v17[64] + 1;
        if ( *((char *)v17 + 102) >= 0 )
        {
          v13 = v17[64];
        }
        v14 = v17[65] + 1;
        if ( (*((_BYTE *)v17 + 103) & 2) == 0 )
        {
          v14 = v17[65];
        }
        if ( v13 || v14 )
        {
          v20 = this;
          do
          {
            *((_DWORD *)this + 64) -= v13;
            *((_DWORD *)this + 65) -= v14;
            if ( (*((_BYTE *)this + 102) & 0x20) == 0 )
            {
              break;
            }
            this = (CVisual *)*((_QWORD *)this + 11);
            if ( v20 )
            {
              v21 = (CVisual **)*((_QWORD *)v20 + 11);
              v20 = (CVisual *)v21;
              if ( v21 )
              {
                v20 = v21[11];
              }
            }
          }
          while ( this != v20 );
        }
      }
      v15 = *(_QWORD *)v17;
      *((_QWORD *)v17 + 11) = 0LL;
      (*(void (__fastcall **)(int *))(v15 + 16))(v17);
    }
    return 0;
  }
  else
  {
    v8 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xB26u, 0LL);
  }
  return v8;
}
