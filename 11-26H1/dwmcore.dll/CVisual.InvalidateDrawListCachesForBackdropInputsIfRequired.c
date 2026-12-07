/*
 * XREFs of ?InvalidateDrawListCachesForBackdropInputsIfRequired@CVisual@@AEBAJPEBVCDrawingContext@@@Z
 * Callers:
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?GetWindowBackgroundTreatmentVisual@CWindowBackgroundTreatment@@SAPEBVCVisual@@PEBV2@@Z
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::InvalidateDrawListCachesForBackdropInputsIfRequired(
        CVisual *this,
        const struct CDrawingContext *a2)
{
  char v2; // al
  __int64 v5; // rbx
  char *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  _BYTE *v10; // r9
  _QWORD **v11; // rcx
  unsigned int v12; // r8d
  _QWORD *v13; // rax
  _QWORD *i; // rcx
  __int64 v16; // rdx
  float v17; // xmm0_4
  float v18; // xmm1_4
  int v19; // eax
  unsigned int v20; // ebx
  CVisual *WindowBackgroundTreatmentVisual; // rax
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rax
  char *v23; // rbx
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  void **v25; // rbx
  DwmDbg::Backdrops *v26; // rax
  struct D2D_RECT_F v27[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v29; // [rsp+50h] [rbp+8h] BYREF
  char *v30; // [rsp+60h] [rbp+18h] BYREF
  char *v31; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  if ( *((char *)this + 102) >= 0 )
  {
LABEL_2:
    if ( (*((_BYTE *)this + 103) & 2) != 0 )
    {
      WindowBackgroundTreatmentVisual = CWindowBackgroundTreatment::GetWindowBackgroundTreatmentVisual(this);
      if ( !WindowBackgroundTreatmentVisual
        || (WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(WindowBackgroundTreatmentVisual)) == 0LL )
      {
LABEL_4:
        v5 = *((_QWORD *)a2 + 993);
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 192LL))(v5) )
        {
          v6 = (char *)this + 320;
LABEL_6:
          if ( v6 )
          {
            v7 = *((_QWORD *)v6 + 2);
            v8 = *((_QWORD *)v6 + 3);
            while ( v7 != v8 )
            {
              if ( !*(_DWORD *)v7 && !*(_DWORD *)(v7 + 4) )
              {
                CDrawListCache::Invalidate(*(CDrawListCache **)(v7 + 8));
              }
              v7 += 16LL;
            }
          }
          return 0LL;
        }
        v16 = *((_QWORD *)this + 28);
        if ( *(int *)v16 < 0 )
        {
          v9 = *(unsigned int *)(v16 + 4);
          v10 = (_BYTE *)(v16 + 8);
          v11 = 0LL;
          v12 = 0;
          if ( (_DWORD)v9 )
          {
            while ( *v10 != 1 )
            {
              ++v12;
              ++v10;
              if ( v12 >= (unsigned int)v9 )
              {
                goto LABEL_29;
              }
            }
          }
          else
          {
LABEL_29:
            if ( v12 >= (unsigned int)v9 )
            {
LABEL_16:
              v13 = *v11;
              if ( *v11 )
              {
                for ( i = (_QWORD *)*v13; i != v13; i = (_QWORD *)*i )
                {
                  v6 = (char *)(i - 44);
                  if ( i[4] == v5 )
                  {
                    goto LABEL_6;
                  }
                }
              }
              return 0LL;
            }
          }
          v11 = (_QWORD **)(v16 + ((v9 + 15) & 0xFFFFFFFFFFFFFFF8uLL) + 8LL * v12);
          goto LABEL_16;
        }
        return 0LL;
      }
      v2 = *((_BYTE *)WindowBackgroundTreatmentInternal + 301);
    }
    if ( !v2 )
    {
      return 0LL;
    }
    goto LABEL_4;
  }
  if ( dword_1803F78F8 )
  {
    v23 = *CVisualTreePath::GetDebugString(*((_QWORD **)a2 + 996), (char **)&v29);
    BackdropVisualImage = CVisual::GetBackdropVisualImage(this, *((const struct CVisualTreePath **)a2 + 996));
    v25 = (void **)DwmDbg::DbgString::DbgString(&v30, "pBVI=0x%p, bviPath=[%s]", BackdropVisualImage, v23);
    v26 = DwmDbg::DbgString::DbgString(&v31, "Visual-HasBackdropInput-ValidateBVI");
    DwmDbg::Backdrops::LogBrushEtwEvent(v26, (__int64)this, v25);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v29);
  }
  v17 = *((float *)this + 35);
  v18 = *((float *)this + 36);
  LOBYTE(v29) = 1;
  *(_QWORD *)&v27[0].left = 0LL;
  v27[0].right = v17 + 0.0;
  v27[0].bottom = v18 + 0.0;
  v19 = CDrawingContext::ValidateBVIEffectInputForRender((__int64)a2, v27, (bool *)&v29);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v2 = (char)v29;
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1556LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
