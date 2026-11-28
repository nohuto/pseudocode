/*
 * XREFs of ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x18009C430 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ @ 0x18009C9D0 (-ResetScroll@CScrollViewer@@UEAAXXZ.c)
 *     ?Scroll@CScrollViewer@@UEAAXI@Z @ 0x1803A47B0 (-Scroll@CScrollViewer@@UEAAXI@Z.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x1803A4930 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x18005F5A0 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x180088220 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089E28 (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x18009C9F0 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x18009CA78 (--$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1801BBE3C (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1801BBED0 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall CScrollViewer::_ApplyScroll(CScrollViewer *this, int a2, char a3)
{
  CScrollViewer *v3; // r14
  bool (__fastcall *v7)(CScrollViewer *__hidden); // rbx
  bool IsHorizontal; // al
  __m128i *v9; // rbx
  _OWORD *(__fastcall *v10)(__int64, __m128i *); // r15
  struct tagRECT *v11; // rax
  struct tagRECT v12; // xmm0
  struct tagRECT *v13; // rbx
  __int32 v14; // r12d
  _OWORD *(__fastcall *v15)(__int64, struct tagRECT *); // r15
  struct tagRECT *v16; // rax
  __m128i v17; // xmm0
  int v18; // edx
  bool (__fastcall *v19)(CScrollViewer *__hidden); // rbx
  bool v20; // al
  __m128i *v21; // rbx
  _OWORD *(__fastcall *v22)(__int64, __m128i *); // r15
  struct tagRECT *v23; // rax
  struct tagRECT v24; // xmm0
  struct tagRECT *v25; // rbx
  __int32 v26; // r12d
  _OWORD *(__fastcall *v27)(__int64, struct tagRECT *); // r15
  struct tagRECT *v28; // rax
  __m128i v29; // xmm0
  int v30; // edx
  bool (__fastcall *v31)(CScrollViewer *__hidden); // rbx
  bool v32; // al
  __m128i *v33; // rbx
  _OWORD *(__fastcall *v34)(__int64, __m128i *); // r15
  struct tagRECT *v35; // rax
  struct tagRECT v36; // xmm0
  struct tagRECT *v37; // rbx
  __int32 v38; // r12d
  _OWORD *(__fastcall *v39)(__int64, struct tagRECT *); // r15
  struct tagRECT *v40; // rax
  __m128i v41; // xmm0
  int v42; // ebx
  bool (__fastcall *v43)(CScrollViewer *__hidden); // rbx
  bool v44; // al
  __m128i *v45; // rbx
  _OWORD *(__fastcall *v46)(__int64, __m128i *); // rdi
  struct tagRECT *v47; // rax
  struct tagRECT v48; // xmm0
  struct tagRECT *v49; // rbx
  __int32 v50; // r15d
  _OWORD *(__fastcall *v51)(__int64, struct tagRECT *); // rdi
  struct tagRECT *v52; // rax
  __m128i v53; // xmm0
  _OWORD *(__fastcall *v54)(__int64, struct tagRECT *); // rdi
  bool (__fastcall *v55)(CScrollViewer *__hidden); // rbx
  bool v56; // al
  bool v57; // zf
  int v58; // eax
  void (__fastcall *v59)(CSwitchItemGrid *, const struct tagRECT *); // rdi
  _DWORD *VisibleRect; // rax
  int v61; // ebx
  _DWORD *TotalRect; // rax
  _DWORD *v63; // rax
  int v64; // ebx
  _DWORD *v65; // rax
  _DWORD *v66; // rax
  int v67; // ebx
  _DWORD *v68; // rax
  _DWORD *v69; // rax
  int v70; // edi
  _DWORD *v71; // rax
  __int64 v72; // rax
  __m128i si128; // xmm1
  int v74; // eax
  __int64 v75; // rax
  char v76; // r15
  _QWORD *v77; // rax
  int v78; // eax
  char v79; // bl
  __int64 v80; // rax
  char v81; // di
  volatile int *v82; // rdx
  _QWORD ***v83; // rax
  int v84; // eax
  unsigned int v85; // edi
  __int64 v86; // [rsp+38h] [rbp-39h] BYREF
  int v87; // [rsp+40h] [rbp-31h] BYREF
  struct tagRECT v88; // [rsp+48h] [rbp-29h] BYREF
  __m128i v89; // [rsp+58h] [rbp-19h] BYREF
  CMultitaskingViewElementBase *v90[2]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v91[16]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  LODWORD(v86) = 0;
  v3 = (CScrollViewer *)((char *)this + 200);
  v7 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*((_QWORD *)this + 25) + 96LL);
  if ( v7 == CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal((CScrollViewer *)((char *)this + 200));
  else
    IsHorizontal = v7((CScrollViewer *)((char *)this + 200));
  if ( IsHorizontal )
  {
    VisibleRect = (_DWORD *)CScrollViewer::_GetVisibleRect(this, v90);
    v61 = VisibleRect[2] - *VisibleRect;
    TotalRect = (_DWORD *)CScrollViewer::_GetTotalRect(this, v91);
    v18 = v61 + *TotalRect - TotalRect[2];
  }
  else
  {
    v9 = (__m128i *)*((_QWORD *)this + 30);
    v10 = *(_OWORD *(__fastcall **)(__int64, __m128i *))(v9->m128i_i64[0] + 32);
    if ( (char *)v10 == (char *)CSwitchItemGrid::GetVisibleRect )
    {
      v11 = (struct tagRECT *)&v89;
      v89 = v9[34];
    }
    else
    {
      v11 = (struct tagRECT *)v10(*((_QWORD *)this + 30), &v89);
    }
    v12 = *v11;
    v13 = (struct tagRECT *)*((_QWORD *)this + 30);
    LODWORD(v86) = -*((_DWORD *)this + 12);
    HIDWORD(v86) = -*((_DWORD *)this + 13);
    v88 = v12;
    v14 = _mm_srli_si128(*(__m128i *)&v12, 8).m128i_i32[1] - v12.top;
    v15 = *(_OWORD *(__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)&v13->left + 40LL);
    if ( (char *)v15 == (char *)CSwitchItemGrid::GetTotalRect )
    {
      v16 = &v88;
      v88 = v13[35];
    }
    else
    {
      v16 = (struct tagRECT *)v15((__int64)v13, &v88);
    }
    v17 = *(__m128i *)v16;
    LODWORD(v86) = -*((_DWORD *)this + 12);
    HIDWORD(v86) = -*((_DWORD *)this + 13);
    v89 = v17;
    v18 = v14 + v17.m128i_i32[1] - _mm_srli_si128(v17, 8).m128i_i32[1];
  }
  if ( a2 > v18 )
  {
    v30 = a2;
  }
  else
  {
    v19 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
    if ( v19 == CScrollViewer::IsHorizontal )
      v20 = CScrollViewer::IsHorizontal(v3);
    else
      v20 = v19(v3);
    if ( v20 )
    {
      v63 = (_DWORD *)CScrollViewer::_GetVisibleRect(this, v91);
      v64 = v63[2] - *v63;
      v65 = (_DWORD *)CScrollViewer::_GetTotalRect(this, &v89);
      v30 = v64 + *v65 - v65[2];
    }
    else
    {
      v21 = (__m128i *)*((_QWORD *)this + 30);
      v22 = *(_OWORD *(__fastcall **)(__int64, __m128i *))(v21->m128i_i64[0] + 32);
      if ( (char *)v22 == (char *)CSwitchItemGrid::GetVisibleRect )
      {
        v23 = (struct tagRECT *)&v89;
        v89 = v21[34];
      }
      else
      {
        v23 = (struct tagRECT *)v22(*((_QWORD *)this + 30), &v89);
      }
      v24 = *v23;
      v25 = (struct tagRECT *)*((_QWORD *)this + 30);
      LODWORD(v86) = -*((_DWORD *)this + 12);
      HIDWORD(v86) = -*((_DWORD *)this + 13);
      v88 = v24;
      v26 = _mm_srli_si128(*(__m128i *)&v24, 8).m128i_i32[1] - v24.top;
      v27 = *(_OWORD *(__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)&v25->left + 40LL);
      if ( (char *)v27 == (char *)CSwitchItemGrid::GetTotalRect )
      {
        v28 = &v88;
        v88 = v25[35];
      }
      else
      {
        v28 = (struct tagRECT *)v27((__int64)v25, &v88);
      }
      v29 = *(__m128i *)v28;
      LODWORD(v86) = -*((_DWORD *)this + 12);
      HIDWORD(v86) = -*((_DWORD *)this + 13);
      v89 = v29;
      v30 = v26 + v29.m128i_i32[1] - _mm_srli_si128(v29, 8).m128i_i32[1];
    }
  }
  if ( v30 > 0 )
  {
    a2 = 0;
  }
  else
  {
    v31 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
    if ( v31 == CScrollViewer::IsHorizontal )
      v32 = CScrollViewer::IsHorizontal(v3);
    else
      v32 = v31(v3);
    if ( v32 )
    {
      v66 = (_DWORD *)CScrollViewer::_GetVisibleRect(this, v91);
      v67 = v66[2] - *v66;
      v68 = (_DWORD *)CScrollViewer::_GetTotalRect(this, v90);
      v42 = *v68 + v67 - v68[2];
    }
    else
    {
      v33 = (__m128i *)*((_QWORD *)this + 30);
      v34 = *(_OWORD *(__fastcall **)(__int64, __m128i *))(v33->m128i_i64[0] + 32);
      if ( (char *)v34 == (char *)CSwitchItemGrid::GetVisibleRect )
      {
        v35 = (struct tagRECT *)&v89;
        v89 = v33[34];
      }
      else
      {
        v35 = (struct tagRECT *)v34(*((_QWORD *)this + 30), &v89);
      }
      v36 = *v35;
      v37 = (struct tagRECT *)*((_QWORD *)this + 30);
      LODWORD(v86) = -*((_DWORD *)this + 12);
      HIDWORD(v86) = -*((_DWORD *)this + 13);
      v88 = v36;
      v38 = _mm_srli_si128(*(__m128i *)&v36, 8).m128i_i32[1] - v36.top;
      v39 = *(_OWORD *(__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)&v37->left + 40LL);
      if ( (char *)v39 == (char *)CSwitchItemGrid::GetTotalRect )
      {
        v40 = &v88;
        v88 = v37[35];
      }
      else
      {
        v40 = (struct tagRECT *)v39((__int64)v37, &v88);
      }
      v41 = *(__m128i *)v40;
      LODWORD(v86) = -*((_DWORD *)this + 12);
      HIDWORD(v86) = -*((_DWORD *)this + 13);
      v89 = v41;
      v42 = v38 + v41.m128i_i32[1] - _mm_srli_si128(v41, 8).m128i_i32[1];
    }
    if ( a2 <= v42 )
    {
      v43 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
      if ( v43 == CScrollViewer::IsHorizontal )
        v44 = CScrollViewer::IsHorizontal(v3);
      else
        v44 = v43(v3);
      if ( v44 )
      {
        v69 = (_DWORD *)CScrollViewer::_GetVisibleRect(this, v91);
        v70 = v69[2] - *v69;
        v71 = (_DWORD *)CScrollViewer::_GetTotalRect(this, &v89);
        a2 = *v71 + v70 - v71[2];
      }
      else
      {
        v45 = (__m128i *)*((_QWORD *)this + 30);
        v46 = *(_OWORD *(__fastcall **)(__int64, __m128i *))(v45->m128i_i64[0] + 32);
        if ( (char *)v46 == (char *)CSwitchItemGrid::GetVisibleRect )
        {
          v47 = (struct tagRECT *)&v89;
          v89 = v45[34];
        }
        else
        {
          v47 = (struct tagRECT *)v46(*((_QWORD *)this + 30), &v89);
        }
        v48 = *v47;
        v49 = (struct tagRECT *)*((_QWORD *)this + 30);
        LODWORD(v86) = -*((_DWORD *)this + 12);
        HIDWORD(v86) = -*((_DWORD *)this + 13);
        v88 = v48;
        v50 = _mm_srli_si128(*(__m128i *)&v48, 8).m128i_i32[1] - v48.top;
        v51 = *(_OWORD *(__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)&v49->left + 40LL);
        if ( (char *)v51 == (char *)CSwitchItemGrid::GetTotalRect )
        {
          v52 = &v88;
          v88 = v49[35];
        }
        else
        {
          v52 = (struct tagRECT *)v51((__int64)v49, &v88);
        }
        v53 = *(__m128i *)v52;
        LODWORD(v86) = -*((_DWORD *)this + 12);
        HIDWORD(v86) = -*((_DWORD *)this + 13);
        v89 = v53;
        a2 = v50 + v53.m128i_i32[1] - _mm_srli_si128(v53, 8).m128i_i32[1];
      }
    }
  }
  if ( a2 == *((_DWORD *)this + 62) )
  {
    if ( !a3 )
      return;
    goto LABEL_38;
  }
  (*(void (__fastcall **)(CScrollViewer *))(*(_QWORD *)v3 + 48LL))(v3);
  v72 = *(_QWORD *)v3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *((_DWORD *)this + 62) = a2;
  v89 = si128;
  v57 = (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(v72 + 96))(v3) == 0;
  v74 = *((_DWORD *)this + 62);
  if ( v57 )
  {
    v89.m128i_i32[3] += v74;
    v89.m128i_i32[1] += v74;
  }
  else
  {
    v89.m128i_i32[0] += v74;
    v89.m128i_i32[2] += v74;
  }
  v75 = *(_QWORD *)this;
  v76 = 1;
  LOBYTE(v87) = 1;
  v77 = (_QWORD *)(*(__int64 (__fastcall **)(CScrollViewer *, CMultitaskingViewElementBase **))(v75 + 376))(this, v90);
  v78 = (*(__int64 (__fastcall **)(_QWORD, __int64, CScrollViewer *, __m128i *, int *))(*(_QWORD *)*v77 + 56LL))(
          *v77,
          3LL,
          this,
          &v89,
          &v87);
  if ( v78 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x144,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v78);
LABEL_69:
    v79 = 1;
    goto LABEL_70;
  }
  if ( (_BYTE)v87 )
    goto LABEL_69;
  v79 = 0;
LABEL_70:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v90);
  if ( v79 )
    (*(void (__fastcall **)(_QWORD, __m128i *, _QWORD, _QWORD))(**((_QWORD **)this + 27) + 24LL))(
      *((_QWORD *)this + 27),
      &v89,
      0LL,
      0LL);
  v80 = *(_QWORD *)this;
  v81 = 2;
  v86 = 0LL;
  if ( !*(_QWORD *)(*(__int64 (__fastcall **)(CScrollViewer *, struct tagRECT *))(v80 + 24))(this, &v88) )
    goto LABEL_75;
  v81 = 6;
  v83 = (_QWORD ***)(*(__int64 (__fastcall **)(CScrollViewer *, CMultitaskingViewElementBase **))(*(_QWORD *)this + 24LL))(
                      this,
                      v90);
  v84 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(v83, &v86);
  if ( v84 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v84);
LABEL_75:
    v76 = 0;
  }
  if ( (v81 & 4) != 0 )
  {
    v81 &= ~4u;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v90, v82);
  }
  if ( (v81 & 2) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v88, v82);
  if ( v76 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 40LL))(v86);
  v85 = (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)v3 + 96LL))(v3) != 0 ? 0xFFFFFFFE : 0;
  (*(void (__fastcall **)(CScrollViewer *))(*(_QWORD *)v3 + 48LL))(v3);
  ElementHelpers::SendUiaPropertyEvent<double>(this, v85 + 30055);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
LABEL_38:
  v54 = *(_OWORD *(__fastcall **)(__int64, struct tagRECT *))(**((_QWORD **)this + 30) + 32LL);
  if ( (char *)v54 == (char *)CSwitchItemGrid::GetVisibleRect )
    CSwitchItemGrid::GetVisibleRect(*((_QWORD *)this + 30), &v88);
  else
    v54(*((_QWORD *)this + 30), &v88);
  v55 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)v3 + 96LL);
  if ( v55 == CScrollViewer::IsHorizontal )
    v56 = CScrollViewer::IsHorizontal(v3);
  else
    v56 = v55(v3);
  v57 = !v56;
  v58 = -*((_DWORD *)this + 62);
  if ( v57 )
  {
    v88.bottom -= *((_DWORD *)this + 62);
    v88.top += v58;
  }
  else
  {
    v88.left -= *((_DWORD *)this + 62);
    v88.right += v58;
  }
  v59 = *(void (__fastcall **)(CSwitchItemGrid *, const struct tagRECT *))(**((_QWORD **)this + 30) + 56LL);
  if ( v59 == CSwitchItemGrid::NotifyVisibleRectChanged )
    CSwitchItemGrid::NotifyVisibleRectChanged(*((CSwitchItemGrid **)this + 30), &v88);
  else
    v59(*((CSwitchItemGrid **)this + 30), &v88);
}
