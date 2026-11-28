/*
 * XREFs of ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x1804CD200
 * Callers:
 *     ?OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804CC5A0 (-OnApplicationViewChanged@AppResizeView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@P.c)
 *     ?OnPointerUp@AppResizeView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CC650 (-OnPointerUp@AppResizeView@@UEAAJIAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPointerUpdate@AppResizeView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CC6C0 (-OnPointerUpdate@AppResizeView@@UEAAJIAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC0A8 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804CD440 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 */

__int64 __fastcall AppResizeView::UpdateAppResizeData(__int64 a1, int *a2, char a3)
{
  int inited; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char v10; // r14
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // eax
  int v16; // ecx
  int v17; // r8d
  char v18; // r15
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdi
  unsigned __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h] BYREF
  int v24; // [rsp+48h] [rbp-28h]
  __m128i v25; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (a3 & 2) != 0 )
  {
    inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 40LL))(*(_QWORD *)(a1 + 56));
    v7 = inited;
    if ( inited < 0 )
    {
      v8 = 453LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)inited);
      return v7;
    }
  }
  v10 = 1;
  if ( (a3 & 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56));
    inited = AppResizeView::InitAppResizeData((AppResizeView *)a1, (const struct Geometry::CPoint *)a2);
    v7 = inited;
    if ( inited < 0 )
    {
      v8 = 461LL;
      goto LABEL_4;
    }
  }
  else
  {
    v11 = a2[1];
    v12 = v11;
    v13 = *(_DWORD *)(a1 + 92);
    v14 = *(_DWORD *)(a1 + 100) - 1;
    if ( v14 < v11 )
      v12 = *(_DWORD *)(a1 + 100) - 1;
    if ( v13 <= v12 )
    {
      v13 = a2[1];
      if ( v14 < v11 )
        v13 = *(_DWORD *)(a1 + 100) - 1;
    }
    v15 = *a2;
    v16 = *(_DWORD *)(a1 + 88);
    v17 = *(_DWORD *)(a1 + 96) - 1;
    if ( v17 < *a2 )
      v15 = *(_DWORD *)(a1 + 96) - 1;
    if ( v16 <= v15 )
    {
      v16 = *a2;
      if ( v17 < *a2 )
        v16 = *(_DWORD *)(a1 + 96) - 1;
    }
    v22 = __PAIR64__(v13, v16);
    if ( (a3 & 4) != 0 )
    {
      v18 = 1;
    }
    else
    {
      v18 = 0;
      if ( v16 == *(_DWORD *)(a1 + 128) && v13 == *(_DWORD *)(a1 + 132) )
        return 0LL;
    }
    v19 = *(_QWORD *)(a1 + 56);
    v24 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v20 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v19 + 32LL))(v19, &si128);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DC,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v20);
    v21 = *(_QWORD *)(a1 + 56);
    v26 = 0;
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, __m128i *))(*(_QWORD *)v21 + 24LL))(
               v21,
               &v22,
               &v25);
    v7 = inited;
    if ( inited < 0 )
    {
      v8 = 478LL;
      goto LABEL_4;
    }
    if ( !v18 && v25.m128i_i32[0] == si128.m128i_i32[0] && ((v25.m128i_i32[0] - 2) & 0xFFFFFFFD) != 0 )
      v10 = 0;
    inited = AppResizeView::UpdateDropFeedback(
               a1,
               si128.m128i_u32[0],
               v25.m128i_u32[0],
               &v22,
               (si128.m128i_i32[0] != v25.m128i_i32[0] ? 4 : 0) | (v10 != 0) | 2u);
    v7 = inited;
    if ( inited < 0 )
    {
      v8 = 490LL;
      goto LABEL_4;
    }
    *(_QWORD *)(a1 + 128) = v22;
  }
  return 0LL;
}
