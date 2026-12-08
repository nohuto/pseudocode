/*
 * XREFs of ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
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
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall KeyframeSequence::Calculate(KeyframeSequence *this, struct CExpressionValueStack *a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r9d
  char v7; // r11
  int v8; // r8d
  int v9; // r10d
  unsigned int v10; // edx
  bool v11; // cc
  float v12; // xmm1_4
  int v13; // ecx
  int v14; // edx
  int *v15; // rcx
  int v16; // r11d
  unsigned int v17; // r11d
  int v18; // esi
  __int64 v19; // r8
  int v20; // r10d
  const char *v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rdx
  IMAGE_DOS_HEADER *v26; // r8
  int v27; // ecx
  int v28; // eax
  __int64 *v29; // r14
  int v30; // eax
  _DWORD *v31; // r14
  int v32; // ecx
  int v33; // eax
  int *v34; // r14
  int v35; // eax
  int v36; // xmm7_4
  const char *v37; // r9
  int v38; // eax
  int v39; // ecx
  struct CPathData **v40; // rdi
  char v41; // di
  int v42; // xmm6_4
  int v43; // eax
  DWORD v44; // r15d
  unsigned int v45; // eax
  DWORD v46; // ebx
  int v47; // ecx
  int v48; // ecx
  int v49; // eax
  _QWORD *v50; // r8
  unsigned __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // r14
  __int64 v54; // r8
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r14
  _QWORD *v59; // r8
  unsigned __int64 v60; // r14
  __int64 v61; // rcx
  __int64 v62; // r14
  __int64 v63; // r8
  int v64; // eax
  __int64 v65; // r8
  DWORD v66; // r15d
  __int64 v67; // r9
  int v68; // edx
  __int64 v69; // r14
  int v70; // eax
  unsigned int v71; // eax
  DWORD v72; // ebx
  int v73; // edx
  int v74; // eax
  __int64 v75; // rdx
  __int64 v76; // rdx
  char v77; // r14
  __int64 v78; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v79; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v80[3]; // [rsp+68h] [rbp-A0h]
  unsigned int v81; // [rsp+98h] [rbp-70h]
  __int128 v82; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v83; // [rsp+B8h] [rbp-50h]
  __int128 v84; // [rsp+C8h] [rbp-40h]
  __int128 v85; // [rsp+D8h] [rbp-30h]
  int v86; // [rsp+E8h] [rbp-20h]
  struct CPathData *v87[8]; // [rsp+F8h] [rbp-10h] BYREF
  int v88; // [rsp+138h] [rbp+30h]
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  if ( *((_DWORD *)this + 26) < 2u )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v4 = *((_DWORD *)this + 18);
  v5 = *((_DWORD *)this + 21);
  if ( v5 < v4 )
  {
    v6 = v4;
  }
  else
  {
    v6 = v5;
    if ( v5 > *((_DWORD *)this + 19) )
    {
      v6 = *((_DWORD *)this + 19);
    }
  }
  v7 = *((_BYTE *)this + 132);
  if ( (v7 & 8) != 0 )
  {
    v6 = *((_DWORD *)this + 28) - v6;
  }
  v8 = v6 - *((_DWORD *)this + 29);
  if ( *((_BYTE *)this + 88) )
  {
    v11 = v5 < v4;
    if ( v5 <= v4 )
    {
      goto LABEL_15;
    }
    if ( v5 > *((_DWORD *)this + 19) )
    {
LABEL_16:
      v4 = *((_DWORD *)this + 21);
      if ( v4 > *((_DWORD *)this + 19) )
      {
        v4 = *((_DWORD *)this + 19);
      }
      goto LABEL_18;
    }
  }
  else
  {
    if ( v5 < v4 )
    {
      goto LABEL_18;
    }
    if ( v5 >= *((_DWORD *)this + 19) )
    {
      goto LABEL_16;
    }
  }
  if ( v8 >= 0 )
  {
    v9 = *((_DWORD *)this + 30);
    if ( v8 <= v9 && (v7 & 0x20) == 0 )
    {
      v10 = *((_DWORD *)this + 27);
      goto LABEL_29;
    }
  }
  v11 = v5 < v4;
LABEL_15:
  if ( !v11 )
  {
    goto LABEL_16;
  }
LABEL_18:
  v12 = (float)*((int *)this + 20);
  if ( (float)((float)v4 / v12) == 0.0 )
  {
    if ( (*((_BYTE *)this + 132) & 8) != 0 )
    {
      v74 = *((_DWORD *)this + 28);
      v10 = *((_DWORD *)this + 26) - 1;
      *((_DWORD *)this + 27) = v10;
      *((_DWORD *)this + 29) = v74;
    }
    else
    {
      v10 = 0;
      *((_DWORD *)this + 27) = 0;
      *((_DWORD *)this + 29) = 0;
    }
    *((_DWORD *)this + 30) = 0;
  }
  else
  {
    v13 = *((_DWORD *)this + 18);
    v14 = *((_DWORD *)this + 21);
    if ( v14 >= v13 )
    {
      v13 = *((_DWORD *)this + 21);
      if ( v14 > *((_DWORD *)this + 19) )
      {
        v13 = *((_DWORD *)this + 19);
      }
    }
    if ( (float)((float)v13 / v12) == 1.0 )
    {
      if ( (*((_BYTE *)this + 132) & 8) != 0 )
      {
        v10 = 0;
        *((_DWORD *)this + 27) = 0;
        *((_DWORD *)this + 29) = 0;
      }
      else
      {
        v49 = *((_DWORD *)this + 28);
        v10 = *((_DWORD *)this + 26) - 1;
        *((_DWORD *)this + 27) = v10;
        *((_DWORD *)this + 29) = v49;
      }
      *((_DWORD *)this + 30) = 0;
    }
    else
    {
      v15 = (int *)*((_QWORD *)this + 12);
      v10 = 0;
      v16 = *((_DWORD *)this + 26);
      *((_DWORD *)this + 27) = 0;
      v17 = v16 - 1;
      *(_QWORD *)((char *)this + 116) = 0LL;
      v18 = *v15;
      while ( v10 < v17 )
      {
        v19 = v10 + 1;
        if ( v15[6 * v19] > v18 + v6 )
        {
          *((_DWORD *)this + 27) = v10;
          *((_DWORD *)this + 29) = v15[6 * v10] - v18;
          v20 = v15[6 * v19] - v15[6 * v10];
          *((_DWORD *)this + 30) = v20;
          goto LABEL_28;
        }
        ++v10;
      }
      v10 = 0;
    }
  }
LABEL_28:
  *((_BYTE *)this + 132) &= ~0x20u;
LABEL_29:
  v86 = 0;
  v21 = 0LL;
  v81 = 0;
  v88 = 0;
  v22 = *((_QWORD *)this + 12);
  v23 = v22 + 24LL * v10;
  if ( v10 >= *((_DWORD *)this + 26) - 1 )
  {
    v24 = v22 + 24LL * (v10 - 1);
  }
  else
  {
    v24 = v22 + 24LL * v10;
    v23 = v22 + 24LL * (v10 + 1);
  }
  v25 = *(_QWORD *)(v24 + 8);
  v26 = &_ImageBase;
  v27 = *(_DWORD *)(v25 + 20);
  if ( v27 == 1 )
  {
    v28 = *(_DWORD *)(v25 + 88);
    v29 = (__int64 *)(v25 + 24);
    switch ( v28 )
    {
      case 18:
        LODWORD(v82) = *(_DWORD *)v29;
        v86 = 18;
        goto LABEL_39;
      case 35:
        v86 = 35;
        LODWORD(v82) = *(_DWORD *)v29;
        DWORD1(v82) = *(_DWORD *)(v25 + 28);
        goto LABEL_39;
      case 11:
        v29 = (__int64 *)*v29;
        v30 = 0;
        break;
      case 0:
        goto LABEL_39;
      case 17:
        LOBYTE(v82) = *(_BYTE *)v29;
        v86 = 17;
        goto LABEL_39;
      default:
        v30 = v28 - 11;
        break;
    }
    switch ( v30 )
    {
      case 0:
        if ( !v29 )
        {
          goto LABEL_39;
        }
        v86 = 11;
        *(_QWORD *)&v82 = v29;
        (*(void (__fastcall **)(__int64 *, __int64, IMAGE_DOS_HEADER *, _QWORD))(*v29 + 8))(v29, v25, &_ImageBase, 0LL);
        break;
      case 31:
        CExpressionValue::DestroyCurrent((CExpressionValue *)&v82);
        v86 = 42;
        LODWORD(v82) = *(_DWORD *)v29;
        goto LABEL_121;
      case 41:
        v86 = 52;
        *(_QWORD *)&v82 = *v29;
        DWORD2(v82) = *((_DWORD *)v29 + 2);
        goto LABEL_39;
      case 58:
        CExpressionValue::DestroyCurrent((CExpressionValue *)&v82);
        v86 = 69;
        v82 = *(_OWORD *)v29;
        goto LABEL_121;
      case 59:
        v86 = 70;
        v82 = *(_OWORD *)v29;
        goto LABEL_39;
      case 60:
        CExpressionValue::DestroyCurrent((CExpressionValue *)&v82);
        v86 = 71;
        v82 = *(_OWORD *)v29;
        goto LABEL_121;
      case 93:
        v86 = 104;
        v82 = *(_OWORD *)v29;
        *(_QWORD *)&v83 = v29[2];
        goto LABEL_39;
      case 254:
        v86 = 265;
        v82 = *(_OWORD *)v29;
        v83 = *((_OWORD *)v29 + 1);
        v84 = *((_OWORD *)v29 + 2);
        v85 = *((_OWORD *)v29 + 3);
        goto LABEL_39;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          (wil::details::in1diag3 *)retaddr,
          726LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
          0LL);
    }
    goto LABEL_121;
  }
  v47 = v27 - 2;
  if ( !v47 )
  {
    v50 = *(_QWORD **)(v25 + 24);
    v51 = *(unsigned int *)(v25 + 32);
    v52 = v50[39];
    if ( v51 >= (v50[40] - v52) >> 3 )
    {
      v44 = -2147467259;
      v75 = 1804LL;
      v57 = 2147500037LL;
    }
    else
    {
      v53 = *(_QWORD *)(v52 + 8 * v51);
      v54 = v50[3];
      v78 = 0LL;
      v55 = CBaseExpression::CalculateValue(
              (CBaseExpression *)v53,
              a2,
              *(_QWORD *)(v54 + 920),
              (struct CalculateValueResult *)&v78);
      v44 = v55;
      v57 = (unsigned int)v55;
      if ( v55 >= 0 )
      {
        CExpressionValue::CopyFrom(
          (CExpressionValue *)&v82,
          (const struct CExpressionValue *)(v53 + 80),
          v56,
          (const char *)(unsigned int)v55);
LABEL_121:
        v21 = (const char *)v81;
        v26 = &_ImageBase;
        goto LABEL_39;
      }
      v75 = 1814LL;
    }
    v46 = v44;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      v75,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)v57);
    v45 = 74;
    goto LABEL_70;
  }
  if ( v47 != 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v58 = *(_QWORD *)(v25 + 24);
  if ( *(_DWORD *)(v58 + 152) == 11 )
  {
    if ( *(_QWORD *)(v58 + 296) )
    {
      goto LABEL_129;
    }
  }
  else if ( *(_QWORD *)(v58 + 288) )
  {
    goto LABEL_129;
  }
  v43 = CKeyframeAnimation::SampleStartingValue(*(CKeyframeAnimation **)(v25 + 24));
  v44 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      1845LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
      (const char *)(unsigned int)v43);
    v45 = 80;
    v46 = v44;
LABEL_70:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, v45, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x1CDu, 0LL);
    goto LABEL_71;
  }
LABEL_129:
  v68 = *(_DWORD *)(v58 + 152);
  if ( v68 == 11 )
  {
    CExpressionValue::SetPathValue((CExpressionValue *)&v82, *(const struct CPathData **)(v58 + 296));
    goto LABEL_121;
  }
  CExpressionValue::SetValue((int **)&v82, v68, *(int **)(v58 + 288), v21);
  v21 = (const char *)v81;
  v26 = &_ImageBase;
LABEL_39:
  v31 = *(_DWORD **)(v23 + 8);
  v32 = v31[5];
  if ( v32 != 1 )
  {
    v48 = v32 - 2;
    if ( !v48 )
    {
      v59 = (_QWORD *)*((_QWORD *)v31 + 3);
      v60 = (unsigned int)v31[8];
      v61 = v59[39];
      if ( v60 >= (v59[40] - v61) >> 3 )
      {
        v66 = -2147467259;
        v76 = 1804LL;
        v67 = 2147500037LL;
      }
      else
      {
        v62 = *(_QWORD *)(v61 + 8 * v60);
        v63 = v59[3];
        v78 = 0LL;
        v64 = CBaseExpression::CalculateValue(
                (CBaseExpression *)v62,
                a2,
                *(_QWORD *)(v63 + 920),
                (struct CalculateValueResult *)&v78);
        v66 = v64;
        v67 = (unsigned int)v64;
        if ( v64 >= 0 )
        {
          CExpressionValue::CopyFrom(
            (CExpressionValue *)&v79,
            (const struct CExpressionValue *)(v62 + 80),
            v65,
            (const char *)(unsigned int)v64);
          goto LABEL_52;
        }
        v76 = 1814LL;
      }
      v72 = v66;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        v76,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)v67);
      v71 = 74;
LABEL_135:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v72, v71, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0x1CEu, 0LL);
      goto LABEL_71;
    }
    if ( v48 != 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v69 = *((_QWORD *)v31 + 3);
    if ( *(_DWORD *)(v69 + 152) == 11 )
    {
      if ( *(_QWORD *)(v69 + 296) )
      {
        goto LABEL_138;
      }
    }
    else if ( *(_QWORD *)(v69 + 288) )
    {
      goto LABEL_138;
    }
    v70 = CKeyframeAnimation::SampleStartingValue((CKeyframeAnimation *)v69);
    v66 = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        1845LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)(unsigned int)v70);
      v71 = 80;
      v72 = v66;
      goto LABEL_135;
    }
LABEL_138:
    v73 = *(_DWORD *)(v69 + 152);
    if ( v73 == 11 )
    {
      CExpressionValue::SetPathValue((CExpressionValue *)&v79, *(const struct CPathData **)(v69 + 296));
    }
    else
    {
      CExpressionValue::SetValue((int **)&v79, v73, *(int **)(v69 + 288), v21);
    }
    goto LABEL_52;
  }
  v33 = v31[22];
  v34 = v31 + 6;
  switch ( v33 )
  {
    case 18:
      v36 = *v34;
      if ( (_DWORD)v21 == 11 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
      }
      LODWORD(v79) = v36;
      v81 = 18;
      break;
    case 35:
      if ( (_DWORD)v21 == 11 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
      }
      v81 = 35;
      *(_QWORD *)&v79 = *(_QWORD *)v34;
      break;
    case 11:
      v34 = *(int **)v34;
      v35 = 0;
      goto LABEL_44;
    case 0:
      if ( (_DWORD)v21 == 11 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
        v81 = 0;
      }
      else
      {
LABEL_96:
        v81 = 0;
      }
      break;
    case 17:
      v77 = *(_BYTE *)v34;
      if ( (_DWORD)v21 == 11 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
      }
      v81 = 17;
      LOBYTE(v79) = v77;
      break;
    default:
      v35 = v33 - 11;
LABEL_44:
      switch ( v35 )
      {
        case 0:
          if ( (_DWORD)v21 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
          }
          if ( !v34 )
          {
            goto LABEL_96;
          }
          v81 = 11;
          *(_QWORD *)&v79 = v34;
          (*(void (__fastcall **)(int *, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v34 + 8LL))(v34, v25, v26);
          break;
        case 31:
          CExpressionValue::DestroyCurrent((CExpressionValue *)&v79);
          v81 = 42;
          LODWORD(v79) = *v34;
          goto LABEL_52;
        case 41:
          if ( (_DWORD)v21 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
          }
          v81 = 52;
          *(_QWORD *)&v79 = *(_QWORD *)v34;
          DWORD2(v79) = v34[2];
          goto LABEL_52;
        case 58:
          CExpressionValue::DestroyCurrent((CExpressionValue *)&v79);
          v81 = 69;
          v79 = *(_OWORD *)v34;
          goto LABEL_52;
        case 59:
          if ( (_DWORD)v21 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
          }
          v81 = 70;
          v79 = *(_OWORD *)v34;
          goto LABEL_52;
        case 60:
          CExpressionValue::DestroyCurrent((CExpressionValue *)&v79);
          v81 = 71;
          v79 = *(_OWORD *)v34;
          goto LABEL_52;
        case 93:
          if ( (_DWORD)v21 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
          }
          v81 = 104;
          v79 = *(_OWORD *)v34;
          *(_QWORD *)&v80[0] = *((_QWORD *)v34 + 2);
          goto LABEL_52;
        case 254:
          if ( (_DWORD)v21 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v79 + 16LL))(v79, v25, &_ImageBase);
          }
          v81 = 265;
          v79 = *(_OWORD *)v34;
          v80[0] = *((_OWORD *)v34 + 1);
          v80[1] = *((_OWORD *)v34 + 2);
          v80[2] = *((_OWORD *)v34 + 3);
          goto LABEL_52;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)retaddr,
            726LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
            v21);
      }
      break;
  }
LABEL_52:
  (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, __int128 *, __int128 *, struct CPathData **))(**(_QWORD **)(v23 + 16)
                                                                                                  + 32LL))(
    *(_QWORD *)(v23 + 16),
    &v79,
    *(unsigned int *)(*(_QWORD *)(v24 + 8) + 16LL),
    &v82,
    &v79,
    v87);
  v38 = *((_DWORD *)this + 21);
  v39 = *((_DWORD *)this + 18);
  if ( *((_BYTE *)this + 88) )
  {
    if ( v38 > v39 && v38 <= *((_DWORD *)this + 19) )
    {
      goto LABEL_56;
    }
  }
  else if ( v38 >= v39 && v38 < *((_DWORD *)this + 19) )
  {
    goto LABEL_56;
  }
  *((_BYTE *)this + 132) &= ~2u;
LABEL_56:
  v40 = v87;
  if ( v88 == 11 )
  {
    v40 = (struct CPathData **)v87[0];
  }
  if ( v88 == 18 )
  {
    v42 = *(_DWORD *)v40;
    if ( *((_DWORD *)this + 16) == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    }
    *(_DWORD *)this = v42;
    *((_DWORD *)this + 16) = 18;
  }
  else if ( v88 == 35 )
  {
    if ( *((_DWORD *)this + 16) == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    }
    *((_DWORD *)this + 16) = 35;
    *(_QWORD *)this = *v40;
  }
  else if ( v88 )
  {
    if ( v88 == 17 )
    {
      v41 = *(_BYTE *)v40;
      if ( *((_DWORD *)this + 16) == 11 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      }
      *((_DWORD *)this + 16) = 17;
      *(_BYTE *)this = v41;
    }
    else
    {
      switch ( v88 )
      {
        case 11:
          CExpressionValue::SetPathValue(this, (const struct CPathData *)v40);
          break;
        case 42:
          CExpressionValue::DestroyCurrent(this);
          *((_DWORD *)this + 16) = 42;
          *(_DWORD *)this = *(_DWORD *)v40;
          break;
        case 52:
          if ( *((_DWORD *)this + 16) == 11 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
          }
          *((_DWORD *)this + 16) = 52;
          *(_QWORD *)this = *v40;
          *((_DWORD *)this + 2) = *((_DWORD *)v40 + 2);
          break;
        case 69:
          CExpressionValue::DestroyCurrent(this);
          *((_DWORD *)this + 16) = 69;
          *(_OWORD *)this = *(_OWORD *)v40;
          break;
        case 70:
          if ( *((_DWORD *)this + 16) == 11 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
          }
          *((_DWORD *)this + 16) = 70;
          *(_OWORD *)this = *(_OWORD *)v40;
          break;
        case 71:
          CExpressionValue::DestroyCurrent(this);
          *((_DWORD *)this + 16) = 71;
          *(_OWORD *)this = *(_OWORD *)v40;
          break;
        case 104:
          CExpressionValue::DestroyCurrent(this);
          *((_DWORD *)this + 16) = 104;
          *(_OWORD *)this = *(_OWORD *)v40;
          *((_QWORD *)this + 2) = v40[2];
          break;
        case 265:
          CExpressionValue::DestroyCurrent(this);
          *((_DWORD *)this + 16) = 265;
          *(_OWORD *)this = *(_OWORD *)v40;
          *((_OWORD *)this + 1) = *((_OWORD *)v40 + 1);
          *((_OWORD *)this + 2) = *((_OWORD *)v40 + 2);
          *((_OWORD *)this + 3) = *((_OWORD *)v40 + 3);
          break;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)retaddr,
            726LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
            v37);
      }
    }
  }
  else
  {
    if ( *((_DWORD *)this + 16) == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    }
    *((_DWORD *)this + 16) = 0;
  }
LABEL_71:
  if ( v88 == 11 )
  {
    (*(void (__fastcall **)(struct CPathData *))(*(_QWORD *)v87[0] + 16LL))(v87[0]);
  }
  if ( v81 == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v79 + 16LL))(v79);
  }
  if ( v86 == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v82 + 16LL))(v82);
  }
}
