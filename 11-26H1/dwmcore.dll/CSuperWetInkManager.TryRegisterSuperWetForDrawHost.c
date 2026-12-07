/*
 * XREFs of ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetSuperWetInkClip@CTreeData@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?RegisterStrokeOnHost@CSuperWetInkManager@@AEAAJPEAUVailSuperWetStroke@1@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryLookupVailDataForSource@CSuperWetInkManager@@AEAAPEAUVailSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TryFillRenderState
 */

__int64 __fastcall CSuperWetInkManager::TryRegisterSuperWetForDrawHost(
        struct ID3D12CommandQueue *this,
        struct CSuperWetSource *a2,
        struct CDrawingContext *a3,
        unsigned __int8 a4,
        bool *a5)
{
  struct CSuperWetInkManager::VailSuperWetStroke *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  struct CSuperWetInkManager::VailSuperWetStroke *v12; // rsi
  int v13; // eax
  CVisual *CurrentVisual; // rax
  __int64 **TreeData; // rax
  __m128i v17; // xmm1
  int v18; // eax
  unsigned int v19; // ebx
  __int128 v20[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a5 = 0;
  if ( a2 != (struct CSuperWetSource *)this->lpVtbl || !this[10].lpVtbl )
  {
    return 0LL;
  }
  v9 = CSuperWetInkManager::TryLookupVailDataForSource((CSuperWetInkManager *)this, a2);
  v12 = v9;
  if ( !*((_QWORD *)v9 + 1) )
  {
    *((_QWORD *)v9 + 1) = v11;
    *((_QWORD *)v9 + 3) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 80) + 24LL))(*(_QWORD *)(v10 + 80));
  }
  if ( (struct ID3D12CommandQueueVtbl *)*((_QWORD *)v12 + 1) != this[10].lpVtbl )
  {
    return 0LL;
  }
  *((_QWORD *)v12 + 2) = *((_QWORD *)a3 + 4);
  v13 = (*(__int64 (__fastcall **)(struct CSuperWetSource *))(*(_QWORD *)a2 + 368LL))(a2);
  if ( !TryFillRenderState(a3, a4, v13, 1, (__int64)v12 + 32) )
  {
    CSuperWetInkManager::DeactivateCurrentSource((CSuperWetInkManager *)this);
    return 0LL;
  }
  CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
  TreeData = CVisual::FindTreeData(CurrentVisual, *((const struct CVisualTree **)a3 + 993));
  if ( TreeData )
  {
    v17 = _mm_loadu_si128((const __m128i *)CTreeData::GetSuperWetInkClip((__int64)TreeData, v20));
  }
  else
  {
    v17 = (__m128i)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
  }
  *(__m128i *)((char *)v12 + 88) = v17;
  v18 = CSuperWetInkManager::RegisterStrokeOnHost(this, v12, a5);
  v19 = v18;
  if ( v18 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    885LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
