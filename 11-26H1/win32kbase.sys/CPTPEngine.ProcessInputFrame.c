/*
 * XREFs of ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?ContactIsSingleFingerPanning@CPTPEngine@@AEAA_NUtagPOINT@@0@Z
 *     ?FindContactToBreakSuperCurtains@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@@Z
 *     ?GetSensitivityLevel@CPTPEngine@@AEAA?AW4TOUCHPAD_SENSITIVITY_LEVEL@@XZ
 *     ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 *     ?PointInsideCurtainRegion@CPTPEngine@@AEAAHUtagPOINT@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 *     PtInRect
 */

void __fastcall CPTPEngine::ProcessInputFrame(CPTPEngine *this, struct PTPInput *a2)
{
  char v4; // si
  _DWORD *v5; // rcx
  int v6; // edx
  unsigned __int64 v7; // rax
  CPTPEngine *v8; // rcx
  unsigned __int64 v9; // rax
  _DWORD *v10; // r8
  char *v11; // r14
  char *v12; // rsi
  int v13; // ecx
  unsigned int v14; // r12d
  int v15; // r13d
  CPTPEngine *v16; // rcx
  bool v17; // r15
  __int64 v18; // rax
  unsigned int v19; // eax
  _DWORD *v20; // r12
  unsigned int v21; // r15d
  _DWORD *v22; // r13
  __int64 v23; // r14
  __int64 v24; // rsi
  int v25; // ecx
  bool v26; // zf
  unsigned int v27; // r15d
  _DWORD *v28; // r14
  struct CContactState *v29; // rdx
  int v30; // eax
  unsigned int v31; // r14d
  __int64 v32; // rax
  int v33; // esi
  char v34; // si
  int IsEnabledDeviceUsageNoInline; // eax
  int v36; // ecx
  unsigned int v37; // r11d
  _DWORD *v38; // r14
  unsigned int v39; // r8d
  __int64 v40; // rcx
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // r9d
  _DWORD *v44; // r11
  __int64 v45; // rcx
  int v46; // eax
  unsigned int v47; // r8d
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // r9d
  __int64 v52; // rcx
  int v53; // eax
  int v54; // [rsp+20h] [rbp-50h]
  int v55; // [rsp+24h] [rbp-4Ch]
  char *v56; // [rsp+28h] [rbp-48h]
  unsigned int v57; // [rsp+28h] [rbp-48h]
  _OWORD v58[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v59; // [rsp+50h] [rbp-20h] BYREF
  __int64 v60; // [rsp+60h] [rbp-10h]
  unsigned int v61; // [rsp+B8h] [rbp+48h]
  unsigned int v62; // [rsp+C0h] [rbp+50h]
  unsigned int v63; // [rsp+C0h] [rbp+50h]
  int v64; // [rsp+C8h] [rbp+58h]

  v54 = 0;
  v61 = 0;
  v64 = 0;
  v55 = 0;
  if ( (unsigned int)CPTPEngine::IsTouchpadActive(this) )
  {
    v4 = 1;
  }
  else
  {
    v60 = 0LL;
    memset(v58, 0, 24);
    v4 = 0;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 8, (__int64)v58);
  }
  v5 = (_DWORD *)((char *)a2 + 36);
  if ( !*((_DWORD *)a2 + 9) )
  {
    if ( !v4 || (v6 = *((_DWORD *)this + 842), (v6 & 0x2000000) != 0) && (v6 & 0x4000000) == 0 )
    {
      v5 = (_DWORD *)((char *)a2 + 36);
      if ( *((_DWORD *)a2 + 12) > (unsigned int)(*((_DWORD *)this + 772) + *((_DWORD *)this + 777)) )
      {
        CBasePTPEngine::SendInertiaOutput((__int64)this, 0);
        v7 = *((_QWORD *)this + 412);
        if ( v7 && *((_QWORD *)a2 + 1) > v7 && (int)CPTPEngine::GetSensitivityLevel(this) > 0 )
        {
          CPTPEngine::TPAAPSetCurtainState(v8, 1);
        }
        *((_QWORD *)this + 412) = *(_QWORD *)a2;
        v9 = *((_QWORD *)a2 + 2);
        if ( v9 > *((_QWORD *)a2 + 1) )
        {
          v58[0] = v9;
          *(_QWORD *)&v58[1] = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
          CBasePTPEngine::SendTelemetryOutput((__int64)this, 0, (__int64)v58);
        }
        *((_DWORD *)this + 842) |= 0x4000000u;
        v5 = (_DWORD *)((char *)a2 + 36);
      }
    }
  }
  if ( !*v5 )
  {
    v10 = (_DWORD *)((char *)this + 3088);
    *((_DWORD *)this + 777) = 0;
    *((_DWORD *)this + 772) = 0;
    v11 = (char *)a2 + 56;
    v62 = 0;
    v56 = (char *)a2 + 56;
    if ( *((_DWORD *)a2 + 12) )
    {
      do
      {
        v57 = *((_DWORD *)v11 + 1) % *((_DWORD *)this + 4);
        v12 = (char *)this + 328 * v57 + 1112;
        v13 = *(_DWORD *)v12;
        if ( (*(_DWORD *)v12 & 1) != 0 && ((v13 & 0x20000000) == 0 || (*((_DWORD *)v11 + 3) & 0x60000) == 0) )
        {
          v60 = 0LL;
          memset(v58, 0, 24);
          CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)v58);
          *(_DWORD *)v12 &= 0xDFFFFFFE;
          v13 = *(_DWORD *)v12;
        }
        if ( (v13 & 0x20000000) == 0 )
        {
          v55 = 1;
          *(_DWORD *)v12 = v13 | 0x20000000;
          *((_QWORD *)v12 + 9) = *((_QWORD *)v11 + 10);
          *((_QWORD *)v12 + 4) = *((_QWORD *)v11 + 5);
        }
        v14 = 0;
        *(_OWORD *)(v12 + 232) = *(_OWORD *)v11;
        *(_OWORD *)(v12 + 248) = *((_OWORD *)v11 + 1);
        *(_OWORD *)(v12 + 264) = *((_OWORD *)v11 + 2);
        *(_OWORD *)(v12 + 280) = *((_OWORD *)v11 + 3);
        *(_OWORD *)(v12 + 296) = *((_OWORD *)v11 + 4);
        *(_OWORD *)(v12 + 312) = *((_OWORD *)v11 + 5);
        v15 = *((_DWORD *)v11 + 3);
        *((_DWORD *)v11 + 3) = v15 & 0xFFFFFF8F;
        if ( (*(_DWORD *)v12 & 1) == 0 )
        {
          v14 = ((v15 & 0xFFFFFF8F) >> 23) & 4;
          if ( CPTPEngine::PointInsideCurtainRegion(this, *(struct tagPOINT *)(v11 + 40))
            && !(unsigned int)CPTPEngine::TPAAPShouldAllowNow(v16, a2, 64, 0) )
          {
            v14 |= 2u;
          }
          if ( (*((_DWORD *)this + 898) & 2) != 0
            && !PtInRect((const RECT *)((char *)this + 3320), *(POINT *)(v11 + 40)) )
          {
            v17 = *(_QWORD *)a2 - *((_QWORD *)v12 + 9) >= *((_QWORD *)this + 12)
                                                        * (unsigned __int64)*((unsigned int *)this + 858)
                                                        / 0x3E8
               || *((_DWORD *)a2 + 12) == 1
               || !(unsigned int)CPTPEngine::FindContactToBreakSuperCurtains(this, a2, (struct CContactState *)v12);
            if ( !(unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline()
              || *((_DWORD *)this + 780) != 1
              || *((_DWORD *)this + 771)
              || *((_DWORD *)this + 779)
              || *((_DWORD *)this + 776)
              || (v18 = *((_QWORD *)v11 + 5),
                  *((unsigned int *)this + 884)
                * (__int64)(int)((*((_QWORD *)v12 + 4) - v18) * (*((_QWORD *)v12 + 4) - v18))
                + (unsigned __int64)*((unsigned int *)this + 883)
                * (HIDWORD(*((_QWORD *)v12 + 4)) - HIDWORD(v18))
                * (HIDWORD(*((_QWORD *)v12 + 4)) - HIDWORD(v18)) < *((unsigned int *)this + 884)
                                                                 * (unsigned __int64)*((unsigned int *)this + 883))
              || !CPTPEngine::ContactIsSingleFingerPanning(
                    this,
                    *(struct tagPOINT *)(v11 + 40),
                    *(struct tagPOINT *)(v12 + 32)) )
            {
              if ( v17 )
              {
                v14 |= 1u;
              }
            }
          }
          if ( v14 || (v15 & 0x40000) != 0 )
          {
            *((_DWORD *)v11 + 3) = 0;
          }
        }
        *((_DWORD *)v12 + 57) = v14;
        if ( *((_DWORD *)v11 + 3) )
        {
          CPTPEngine::UpdateTPStateIndicator(this, a2, (struct CContactState *)v12, (struct PTPEnginePointerNode *)v11);
          if ( (*(_DWORD *)v12 & 2) != 0 )
          {
            ++v54;
            *(_OWORD *)((char *)v58 + 8) = 0LL;
            v61 = v57;
            *(_QWORD *)&v58[0] = *(_QWORD *)a2;
            v64 = 1;
            v59 = v58[0];
            v60 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)((char *)v58 + 8), *(__m128d *)((char *)v58 + 8));
            CBasePTPEngine::SendTelemetryOutput((__int64)this, 3, (__int64)&v59);
          }
          else if ( *((_DWORD *)this + 780) != 1 )
          {
            *((_DWORD *)v12 + 1) &= ~8u;
          }
          if ( (*((_DWORD *)v11 + 3) & 0x40000) == 0 )
          {
            ++*((_DWORD *)this + 772);
          }
        }
        else if ( (v15 & 0x2000006) != 0 )
        {
          ++*((_DWORD *)this + 777);
        }
        else
        {
          v19 = *(_DWORD *)v12;
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            v60 = 0LL;
            memset(v58, 0, 24);
            CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)v58);
            v19 = *(_DWORD *)v12 & 0xFFFFFFFE;
          }
          *(_DWORD *)v12 = v19 & 0xDFFFFFFF;
        }
        v11 += 144;
        ++v62;
      }
      while ( v62 < *((_DWORD *)a2 + 12) );
      v56 = (char *)a2 + 56;
      v11 = (char *)a2 + 56;
      v10 = (_DWORD *)((char *)this + 3088);
    }
    v20 = (_DWORD *)((char *)this + 3100);
    v63 = 0;
    *((_DWORD *)this + 775) = 0;
    v21 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v22 = v11 + 12;
      do
      {
        v23 = (unsigned int)(*(v22 - 2) % *((_DWORD *)this + 4));
        v24 = 328 * v23;
        v25 = *((_DWORD *)this + 82 * v23 + 278);
        if ( (v25 & 1) != 0 )
        {
          if ( (*v22 & 0x40000) != 0 )
          {
            if ( *((_DWORD *)this + 771) && (v25 & 0x10000) != 0 )
            {
              CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771);
            }
            if ( *((_DWORD *)this + 780) == 2 && (_DWORD)v23 == *((_DWORD *)this + 770) )
            {
              v26 = *((_DWORD *)this + 772) == 0;
              *((_DWORD *)this + 780) = 1;
              if ( !v26 )
              {
                CPTPEngine::ResetDragThresholds(this, a2);
                v27 = 0;
                if ( *((_DWORD *)a2 + 12) )
                {
                  v28 = v56 + 12;
                  do
                  {
                    v29 = (CPTPEngine *)((char *)this + 328 * (unsigned int)(*(v28 - 2) % *((_DWORD *)this + 4)) + 1112);
                    if ( (*(_DWORD *)v29 & 1) != 0 && (*v28 & 0x40000) == 0 )
                    {
                      CPTPEngine::SetContactRestingState(this, v29, 1u);
                      *(_DWORD *)((char *)this + v24 + 1116) &= ~1u;
                    }
                    ++v27;
                    v28 += 36;
                  }
                  while ( v27 < *((_DWORD *)a2 + 12) );
                }
                v21 = v63;
              }
              if ( (*(_DWORD *)((_BYTE *)this + v24 + 1112) & 0x1000) != 0
                && (__int64)((unsigned __int64)(1000LL
                                              * (*(_QWORD *)((char *)this + v24 + 1192)
                                               - *(_QWORD *)((char *)this + v24 + 1208)))
                           / *((_QWORD *)this + 12)) >= *((unsigned int *)this + 921) )
              {
                *((_QWORD *)this + 417) = *(_QWORD *)((char *)this + v24 + 1192);
              }
            }
          }
          else
          {
            if ( (v25 & 0x100) != 0 )
            {
              ++*v20;
            }
            if ( *((_DWORD *)this + 780) == 1 && (v55 || v64) )
            {
              CPTPEngine::ResetDragThresholds(this, a2);
            }
            if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
            {
              v30 = *((_DWORD *)this + 780);
              if ( v30 != 3 && (v30 != 1 || *((_DWORD *)this + 771) || *((_DWORD *)this + 779)) )
              {
                *(_DWORD *)((char *)this + v24 + 1116) &= 0xFFFFFFCF;
              }
            }
          }
        }
        ++v21;
        v22 += 36;
        v63 = v21;
      }
      while ( v21 < *((_DWORD *)a2 + 12) );
      v20 = (_DWORD *)((char *)this + 3100);
      v10 = (_DWORD *)((char *)this + 3088);
    }
    *((_DWORD *)this + 776) = *v10 - *v20;
    if ( !v64 )
    {
      goto LABEL_139;
    }
    if ( *((_DWORD *)this + 780) == 1 )
    {
      CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771);
    }
    if ( !*((_DWORD *)this + 836) )
    {
LABEL_107:
      v34 = 0;
      *((_DWORD *)this + 773) = 0;
      IsEnabledDeviceUsageNoInline = Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline();
      v36 = *((_DWORD *)a2 + 12);
      v37 = 0;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v36 )
        {
          v38 = (_DWORD *)((char *)a2 + 60);
          do
          {
            v39 = *((_DWORD *)this + 4);
            v40 = *v38 % v39;
            v41 = *((_DWORD *)this + 82 * v40 + 278);
            if ( (v41 & 1) != 0 && (v41 & 2) == 0 && (v41 & 0x10) == 0 && ((v41 & 0x80000) != 0 || v41 >= 0) )
            {
              v34 = 1;
              *((_DWORD *)this + 82 * v40 + 278) = v41 & 0x7FFFFFFF;
              v39 = *((_DWORD *)this + 4);
            }
            v42 = *((_DWORD *)a2 + 12);
            ++v37;
            v38 += 36;
          }
          while ( v37 < v42 );
          if ( v34 )
          {
            v43 = 0;
            if ( v42 )
            {
              v44 = (_DWORD *)((char *)a2 + 60);
              do
              {
                v45 = *v44 % v39;
                v46 = *((_DWORD *)this + 82 * v45 + 278);
                if ( (v46 & 1) != 0 && (v46 & 2) != 0 )
                {
                  *((_DWORD *)this + 82 * v45 + 278) = v46 & 0x7FFFFFFF;
                  v39 = *((_DWORD *)this + 4);
                }
                ++v43;
                v44 += 36;
              }
              while ( v43 < *((_DWORD *)a2 + 12) );
            }
          }
        }
      }
      else if ( v36 )
      {
        do
        {
          v47 = *((_DWORD *)this + 4);
          v48 = *((_DWORD *)a2 + 15) % v47;
          v49 = *((_DWORD *)this + 82 * v48 + 278);
          if ( (v49 & 1) != 0 && (v49 & 2) == 0 && (v49 & 0x10) == 0 && ((v49 & 0x80000) != 0 || v49 >= 0) )
          {
            v34 = 1;
            *((_DWORD *)this + 82 * v48 + 278) = v49 & 0x7FFFFFFF;
            v47 = *((_DWORD *)this + 4);
          }
          v50 = *((_DWORD *)a2 + 12);
          ++v37;
        }
        while ( v37 < v50 );
        if ( v34 )
        {
          v51 = 0;
          if ( v50 )
          {
            do
            {
              v52 = *((_DWORD *)a2 + 15) % v47;
              v53 = *((_DWORD *)this + 82 * v52 + 278);
              if ( (v53 & 1) != 0 && (v53 & 2) != 0 )
              {
                *((_DWORD *)this + 82 * v52 + 278) = v53 & 0x7FFFFFFF;
                v47 = *((_DWORD *)this + 4);
              }
              ++v51;
            }
            while ( v51 < *((_DWORD *)a2 + 12) );
          }
        }
      }
LABEL_139:
      CPTPEngine::ApplyHeuristics(this, a2, v64 != 0, v55 != 0);
      return;
    }
    if ( v54 == 1 && *((_DWORD *)this + 837) )
    {
      v31 = v61;
      v32 = *((_QWORD *)this + 41 * v61 + 141);
      if ( (int)((*(_QWORD *)((char *)this + 3132) - v32) * (*(_QWORD *)((char *)this + 3132) - v32)
               + (HIDWORD(*(_QWORD *)((char *)this + 3132)) - HIDWORD(v32))
               * (HIDWORD(*(_QWORD *)((char *)this + 3132)) - HIDWORD(v32))) <= (unsigned __int64)(unsigned int)(*((_DWORD *)this + 861) * *((_DWORD *)this + 861)) )
      {
        v33 = 1;
        goto LABEL_105;
      }
    }
    else
    {
      v31 = v61;
    }
    v33 = 0;
LABEL_105:
    CPTPEngine::CancelMouseUpTimer((struct tagPOINT *)this, v33 ^ 1);
    if ( v33 )
    {
      *((_DWORD *)this + 771) = *((_DWORD *)this + 838);
      *((_DWORD *)this + 838) = 0;
      *((_DWORD *)this + 82 * v31 + 278) |= 0x8000u;
    }
    goto LABEL_107;
  }
}
