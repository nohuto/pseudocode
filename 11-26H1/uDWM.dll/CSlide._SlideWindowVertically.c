/*
 * XREFs of ?_SlideWindowVertically@CSlide@@IEAAJPEAVCWindowData@@AEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CInputView@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CSlideIn@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CSlideOut@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSlide::_SlideWindowVertically(
        CSlide *this,
        struct CWindowData *a2,
        const struct tagRECT *a3,
        char a4,
        struct CAnimationComponent **a5)
{
  __int64 v5; // rax
  __int64 v7; // rdx
  __int64 (__fastcall *v9)(CSlide *, __int64); // rax
  int v12; // eax
  signed __int32 v13; // eax
  int v14; // esi
  LONG bottom; // r8d
  LONG top; // r11d
  CBaseObject *v17; // rbx
  unsigned __int64 v18; // xmm0_8
  LONG v19; // edx
  LONG v20; // ecx
  int v21; // r11d
  int v22; // r8d
  bool v23; // cc
  tagRECT *p_rc; // rcx
  int v25; // eax
  tagRECT v26; // xmm0
  CBaseObject *v28; // [rsp+30h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v30; // [rsp+50h] [rbp-20h] BYREF

  v5 = *(_QWORD *)this;
  v7 = *((unsigned int *)a2 + 186);
  v28 = 0LL;
  v9 = *(__int64 (__fastcall **)(CSlide *, __int64))(v5 + 112);
  v30 = 0LL;
  rc = 0LL;
  v12 = v9(this, v7);
  v13 = CStoryboard::_CreateAndAddAnimationComponent(this, a2, 1, v12, &v28);
  v14 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v13, 0x17Fu, 0LL);
    v17 = v28;
    if ( v28 )
    {
      CStoryboard::_RemoveAnimationComponent(this, (struct CVisualProxy ***)v28);
    }
  }
  else
  {
    bottom = a3->bottom;
    top = a3->top;
    v17 = v28;
    v30 = *(struct tagRECT *)((char *)v28 + 88);
    v18 = _mm_srli_si128((__m128i)v30, 8).m128i_u64[0];
    rc = v30;
    v19 = HIDWORD(v18) - bottom;
    if ( bottom - HIDWORD(v18) > 0 )
    {
      v19 = bottom - HIDWORD(v18);
    }
    v20 = v30.top - top;
    if ( v30.top - top < 0 )
    {
      v20 = top - v30.top;
    }
    v21 = top - HIDWORD(v18);
    v22 = bottom - v30.top;
    v23 = v19 < v20;
    p_rc = &v30;
    if ( !v23 )
    {
      v22 = v21;
    }
    if ( !a4 )
    {
      p_rc = &rc;
    }
    OffsetRect(p_rc, 0, v22);
    v25 = *((_DWORD *)a2 + 186);
    if ( (v25 & 0x1000000) != 0 )
    {
      v30 = *(struct tagRECT *)((char *)a2 + 764);
    }
    if ( (v25 & 0x800000) != 0 )
    {
      rc = *(tagRECT *)((char *)a2 + 796);
    }
    CAnimatedTransitionVisual::SetBeginRect(*((CAnimatedTransitionVisual **)v17 + 5), &v30);
    CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v17 + 5), &rc);
    if ( a4 )
    {
      v26 = rc;
    }
    else
    {
      v26 = v30;
    }
    *(tagRECT *)((char *)v17 + 88) = v26;
  }
  if ( a5 )
  {
    if ( v14 < 0 )
    {
      *a5 = 0LL;
    }
    else
    {
      *a5 = v17;
      if ( !v17 )
      {
        return (unsigned int)v14;
      }
      CBaseObject::AddRef(v17);
    }
  }
  if ( v17 )
  {
    CBaseObject::Release(v17);
  }
  return (unsigned int)v14;
}
