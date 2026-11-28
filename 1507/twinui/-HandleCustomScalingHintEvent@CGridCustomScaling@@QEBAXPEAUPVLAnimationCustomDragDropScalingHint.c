/*
 * XREFs of ?HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@PEAVElement@3@_N@Z @ 0x1802DE930
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     _lambda_4e5efb0496ad4065db7d537dcb5b8e17_::operator() @ 0x180148B70 (_lambda_4e5efb0496ad4065db7d537dcb5b8e17_--operator().c)
 * Callees:
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@@Z @ 0x1802DF1C0 (-_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCu.c)
 */

void __fastcall CGridCustomScaling::HandleCustomScalingHintEvent(
        CGridCustomScaling *this,
        DirectUI::Element **a2,
        struct DirectUI::Element *a3,
        char a4)
{
  DirectUI::Element *v5; // rcx
  bool v7; // di
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // bx
  unsigned int v10; // esi
  __int64 v11; // r12
  struct Geometry::CRect *v12; // rdx
  DirectUI::Element *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdi
  float v17; // xmm0_4
  int v18; // eax
  __m128i v19; // xmm1
  float v20; // xmm0_4
  bool v21; // [rsp+30h] [rbp-30h]
  bool v22; // [rsp+32h] [rbp-2Eh]
  struct DirectUI::Element *v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  __int128 v26; // [rsp+48h] [rbp-18h] BYREF

  v5 = *a2;
  v24 = a3;
  v7 = element_interface_cast<IGridElement>((__int64)v5) != 0;
  v8 = StrToID(L"TileContentElement");
  v22 = DirectUI::Element::GetID(*a2) == v8;
  v9 = StrToID(L"NewGroupIndicator");
  v21 = DirectUI::Element::GetID(*a2) == v9;
  if ( v7 )
    v10 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**((_QWORD **)this + 8) + 72LL))(
            *((_QWORD *)this + 8),
            *a2);
  else
    v10 = -1;
  v11 = element_cast<CGridGroup>((__int64)*a2);
  v26 = 0LL;
  if ( v7
    && (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 7) + 32LL))(
         *((_QWORD *)this + 7),
         v10,
         2LL) >= 0 )
  {
    CGridCustomScaling::_CalculateTileEditModeTransform(
      this,
      v12,
      (struct DirectUI::PVLAnimationCustomDragDropScalingHintEvent *)a2);
    v13 = *a2;
    *((_BYTE *)a2 + 16) = 1;
    v14 = element_interface_cast<IRearrangableGridElement>((__int64)v13);
    if ( v14 )
    {
      LOBYTE(v15) = (unsigned int)CGridCustomScaling::GetScalingState((__int64)this) != 0;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v15);
    }
    return;
  }
  if ( v22 && (unsigned int)CGridCustomScaling::GetScalingState((__int64)this) && *((_BYTE *)a2 + 32) && !a4 )
  {
    *((_DWORD *)a2 + 9) = 1066435617;
    *((_DWORD *)a2 + 10) = 1066435617;
LABEL_26:
    *((_DWORD *)a2 + 12) = 1056964608;
LABEL_27:
    *((_DWORD *)a2 + 11) = 1056964608;
    *((_BYTE *)a2 + 16) = 1;
    return;
  }
  if ( !v11 || (struct DirectUI::Element *)v11 == v24 )
  {
    if ( !v21 )
      return;
    *((_DWORD *)a2 + 9) = 1065353216;
    if ( (unsigned int)CGridCustomScaling::GetScalingState((__int64)this) )
      v20 = FLOAT_0_93000001;
    else
      v20 = FLOAT_1_0;
    *((float *)a2 + 10) = v20;
    goto LABEL_26;
  }
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 7) + 216LL))(
         *((_QWORD *)this + 7),
         *(_QWORD *)(v11 + 240),
         0LL,
         0LL,
         &v26) >= 0 )
  {
    v16 = *((_QWORD *)this + 7);
    v25 = 0LL;
    v24 = 0LL;
    if ( (*(int (__fastcall **)(__int64, struct DirectUI::Element **, __int64 *))(*(_QWORD *)v16 + 120LL))(
           v16,
           &v24,
           &v25) >= 0 )
    {
      if ( *((_BYTE *)a2 + 32) )
        v17 = FLOAT_0_92000002;
      else
        v17 = FLOAT_1_0;
      v18 = HIDWORD(v26) - DWORD1(v26);
      v19 = _mm_cvtsi32_si128(HIDWORD(v25));
      *((float *)a2 + 10) = v17;
      *((float *)a2 + 9) = v17;
      *((float *)a2 + 12) = (float)(_mm_cvtepi32_ps(v19).m128_f32[0] / (float)v18) * 0.5;
      goto LABEL_27;
    }
  }
}
