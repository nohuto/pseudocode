/*
 * XREFs of ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?EnsureInertiaStateChangeInfo@CScrollKeyframeAnimation@@AEAAJXZ
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTrackerBase@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall KeyframeValue::GetValue(
        KeyframeValue *this,
        struct CExpressionValueStack *a2,
        struct CExpressionValue *a3,
        const char *a4)
{
  int v5; // r8d
  int v6; // eax
  const struct CPathData *v7; // rdi
  int v8; // eax
  int v9; // xmm6_4
  DWORD v10; // edi
  int v12; // r8d
  _QWORD *v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rsi
  const struct CPathData **v21; // r14
  int v22; // eax
  int v23; // edx
  CExpressionValue *v24; // rcx
  const struct CPathData *v25; // rdx
  __int64 v26; // rdx
  char v27; // di
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v29; // [rsp+50h] [rbp+8h] BYREF

  v5 = *((_DWORD *)this + 5);
  if ( v5 == 1 )
  {
    v6 = *((_DWORD *)this + 22);
    v7 = (KeyframeValue *)((char *)this + 24);
    switch ( v6 )
    {
      case 18:
        v9 = *(_DWORD *)v7;
        if ( *((_DWORD *)a3 + 16) == 11 )
        {
          (*(void (__fastcall **)(_QWORD, struct CExpressionValueStack *))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3, a2);
        }
        *(_DWORD *)a3 = v9;
        *((_DWORD *)a3 + 16) = 18;
        break;
      case 35:
        if ( *((_DWORD *)a3 + 16) == 11 )
        {
          (*(void (__fastcall **)(_QWORD, struct CExpressionValueStack *))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3, a2);
        }
        *((_DWORD *)a3 + 16) = 35;
        *(_QWORD *)a3 = *(_QWORD *)v7;
        break;
      case 11:
        v7 = *(const struct CPathData **)v7;
        v8 = 0;
LABEL_6:
        switch ( v8 )
        {
          case 0:
            v25 = v7;
            v24 = a3;
            goto LABEL_39;
          case 31:
            CExpressionValue::DestroyCurrent(a3);
            *((_DWORD *)a3 + 16) = 42;
            *(_DWORD *)a3 = *(_DWORD *)v7;
            return 0;
          case 41:
            if ( *((_DWORD *)a3 + 16) == 11 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3);
            }
            *((_DWORD *)a3 + 16) = 52;
            *(_QWORD *)a3 = *(_QWORD *)v7;
            *((_DWORD *)a3 + 2) = *((_DWORD *)v7 + 2);
            return 0;
          case 58:
            CExpressionValue::DestroyCurrent(a3);
            *((_DWORD *)a3 + 16) = 69;
            *(_OWORD *)a3 = *(_OWORD *)v7;
            return 0;
          case 59:
            if ( *((_DWORD *)a3 + 16) == 11 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3);
            }
            *((_DWORD *)a3 + 16) = 70;
            *(_OWORD *)a3 = *(_OWORD *)v7;
            return 0;
          case 60:
            CExpressionValue::DestroyCurrent(a3);
            *((_DWORD *)a3 + 16) = 71;
            *(_OWORD *)a3 = *(_OWORD *)v7;
            return 0;
          case 93:
            CExpressionValue::DestroyCurrent(a3);
            *((_DWORD *)a3 + 16) = 104;
            *(_OWORD *)a3 = *(_OWORD *)v7;
            *((_QWORD *)a3 + 2) = *((_QWORD *)v7 + 2);
            return 0;
          case 254:
            CExpressionValue::DestroyCurrent(a3);
            *((_DWORD *)a3 + 16) = 265;
            *(_OWORD *)a3 = *(_OWORD *)v7;
            *((_OWORD *)a3 + 1) = *((_OWORD *)v7 + 1);
            *((_OWORD *)a3 + 2) = *((_OWORD *)v7 + 2);
            *((_OWORD *)a3 + 3) = *((_OWORD *)v7 + 3);
            return 0;
          default:
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              726LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
              a4);
        }
      default:
        if ( v6 )
        {
          if ( v6 != 17 )
          {
            v8 = v6 - 11;
            goto LABEL_6;
          }
          v27 = *(_BYTE *)v7;
          if ( *((_DWORD *)a3 + 16) == 11 )
          {
            (*(void (__fastcall **)(_QWORD, struct CExpressionValueStack *))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3, a2);
          }
          *((_DWORD *)a3 + 16) = 17;
          *(_BYTE *)a3 = v27;
        }
        else
        {
          if ( *((_DWORD *)a3 + 16) == 11 )
          {
            (*(void (__fastcall **)(_QWORD, struct CExpressionValueStack *))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3, a2);
          }
          *((_DWORD *)a3 + 16) = 0;
        }
        break;
    }
    return 0;
  }
  v12 = v5 - 2;
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v20 = *((_QWORD *)this + 3);
    v21 = (const struct CPathData **)(v20 + 296);
    if ( *(_DWORD *)(v20 + 152) == 11 )
    {
      if ( !*v21 )
      {
LABEL_33:
        v22 = CKeyframeAnimation::SampleStartingValue(*((CKeyframeAnimation **)this + 3));
        v10 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1845LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
            (const char *)(unsigned int)v22);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x50u, 0LL);
          return v10;
        }
      }
    }
    else if ( !*(_QWORD *)(v20 + 288) )
    {
      goto LABEL_33;
    }
    v23 = *(_DWORD *)(v20 + 152);
    v24 = a3;
    if ( v23 == 11 )
    {
      v25 = *v21;
LABEL_39:
      CExpressionValue::SetPathValue(v24, v25);
    }
    else
    {
      CExpressionValue::SetValue((int **)a3, v23, *(int **)(v20 + 288), a4);
    }
    return 0;
  }
  v13 = (_QWORD *)*((_QWORD *)this + 3);
  v14 = *((unsigned int *)this + 8);
  v15 = v13[39];
  if ( v14 >= (v13[40] - v15) >> 3 )
  {
    v10 = -2147467259;
    v26 = 1804LL;
    v19 = 2147500037LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)v19);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x4Au, 0LL);
    return v10;
  }
  v16 = *(_QWORD *)(v15 + 8 * v14);
  v17 = v13[3];
  v29 = 0LL;
  v10 = CBaseExpression::CalculateValue(
          (CBaseExpression *)v16,
          a2,
          *(_QWORD *)(v17 + 920),
          (struct CalculateValueResult *)&v29);
  v19 = v10;
  if ( (v10 & 0x80000000) != 0 )
  {
    v26 = 1814LL;
    goto LABEL_43;
  }
  CExpressionValue::CopyFrom(a3, (const struct CExpressionValue *)(v16 + 80), v18, (const char *)v10);
  return 0;
}
