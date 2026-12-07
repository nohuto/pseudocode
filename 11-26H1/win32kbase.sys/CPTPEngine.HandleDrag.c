/*
 * XREFs of ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?ApplyElasticDragModeDeltas@CPTPEngine@@AEAAHPEAUCContactState@@PEAUtagPOINTER_INFO@@PEAUtagPOINT@@@Z
 *     ?FilterMoveForStableContact@CPTPEngine@@AEAAHPEAUPTPInput@@UtagPOINT@@PEAUCContactState@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 */

void __fastcall CPTPEngine::HandleDrag(CPTPEngine *this, struct PTPInput *a2)
{
  struct tagPOINTER_INFO *v2; // r13
  struct tagPOINTER_INFO *v3; // rsi
  int v4; // r12d
  int v5; // edi
  struct CContactState *v6; // rbp
  unsigned int v7; // r15d
  POINTER_FLAGS pointerFlags; // eax
  _DWORD *v11; // r11
  int v12; // r8d
  int v13; // eax
  int v14; // r9d
  LONG v15; // eax
  LONG v16; // edx
  bool v17; // sf
  LONG v18; // ecx
  int v19; // eax
  int v20; // r10d
  int v21; // r9d
  int v22; // esi
  int v23; // eax
  int v24; // ecx
  LONG v25; // r8d
  int v26; // esi
  int v27; // edi
  struct tagPOINT v28; // rax
  int v29; // eax
  int v30; // ecx
  struct tagPOINT v31; // [rsp+68h] [rbp+10h] BYREF
  struct tagPOINT v32; // [rsp+70h] [rbp+18h]

  v2 = 0LL;
  v3 = (struct tagPOINTER_INFO *)((char *)a2 + 56);
  v4 = 0;
  v32 = 0LL;
  v5 = 0;
  v31 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    do
    {
      pointerFlags = v3->pointerFlags;
      v11 = (_DWORD *)((char *)this + 328 * (v3->pointerId % *((_DWORD *)this + 4)));
      if ( (pointerFlags & 0x40000) == 0 && pointerFlags )
      {
        v12 = v11[278];
        v13 = v12 << 29;
        if ( __CFSHR__(v12, 17) )
        {
          v5 = 1;
        }
        else
        {
          v14 = v11[278] << 29;
          if ( (v11[278] & 4) != 0 )
          {
            v15 = HIDWORD(*(_QWORD *)&v3->ptHimetricLocation) - v11[289];
            v16 = *(_QWORD *)&v3->ptHimetricLocation - v11[288];
            v17 = (int)(v11[289] - HIDWORD(*(_QWORD *)&v3->ptHimetricLocation)) < 0;
            v18 = v11[289] - HIDWORD(*(_QWORD *)&v3->ptHimetricLocation);
            v32.y = v15;
            v32.x = v16;
            if ( v17 )
            {
              v18 = v15;
            }
            v19 = -v16;
            if ( v16 > 0 )
            {
              v19 = v16;
            }
            if ( v18 + v19 >= v4 )
            {
              v6 = (struct CContactState *)(v11 + 278);
              v31 = v32;
              v4 = v18 + v19;
              v2 = v3;
            }
            if ( (v12 & 0x8000) == 0 )
            {
              v5 = 1;
            }
            v13 = v14;
          }
          else if ( (v12 & 0x4000) != 0 )
          {
            v5 = 1;
          }
        }
        if ( *((_DWORD *)this + 771)
          && *((_DWORD *)this + 780) == 5
          && *((_DWORD *)this + 772) == 1
          && (v12 & 0x100) != 0
          && v13 >= 0
          && (v12 & 0x4000) == 0
          && (v12 & 0x8000) == 0
          && !__CFSHR__(v12, 17) )
        {
          CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771);
        }
      }
      v3 = (struct tagPOINTER_INFO *)((char *)v3 + 144);
      ++v7;
    }
    while ( v7 < *((_DWORD *)a2 + 12) );
    if ( v6 )
    {
      v20 = *((_DWORD *)this + 771);
      if ( v20 )
      {
        if ( *((_DWORD *)this + 780) == 1 )
        {
          v30 = *((_DWORD *)this + 842);
          if ( (v30 & 0x40000) == 0 && (v30 & 0x20000) != 0 )
          {
            *((_QWORD *)this + 406) = *(_QWORD *)a2;
            *((_DWORD *)this + 842) = v30 | 0x40000;
          }
        }
      }
      v21 = *((_DWORD *)this + 842);
      if ( (v21 & 0x20000) == 0
        || *(_QWORD *)a2 - *((_QWORD *)this + 406) >= *((_QWORD *)this + 12)
                                                    * (unsigned __int64)*((unsigned int *)this + 859)
                                                    / 0x3E8 )
      {
        v22 = 0;
        if ( *((_DWORD *)this + 780) != 5 && (*((_DWORD *)this + 772) == 2 || (v21 & 2) != 0 || (v21 & 4) != 0) )
        {
          *((_DWORD *)this + 780) = 5;
          if ( v20 && !v5 )
          {
            *((_DWORD *)v6 + 35) = 0;
          }
          v22 = 1;
          CBasePTPEngine::SendLastActionTelemetry((__int64)this, 8);
        }
        if ( *((_DWORD *)this + 780) == 4
          || *((_DWORD *)this + 772) != 1
          || (v29 = *((_DWORD *)this + 842), (v29 & 2) != 0)
          || (v29 & 4) != 0 )
        {
          if ( !v22 )
          {
            goto LABEL_29;
          }
        }
        else
        {
          *((_DWORD *)this + 780) = 4;
          *((_DWORD *)v6 + 35) = 0;
          CBasePTPEngine::SendLastActionTelemetry((__int64)this, 7);
        }
        *((_DWORD *)this + 842) &= ~0x1000000u;
        *(_QWORD *)((char *)this + 3156) = 0LL;
        *(_QWORD *)((char *)this + 3164) = 0LL;
LABEL_29:
        v23 = *((_DWORD *)this + 842);
        if ( (v23 & 0x20000000) != 0
          && (*((_DWORD *)this + 772) == 1 && (v23 & 2) == 0 && (v23 & 4) == 0 || *((_DWORD *)this + 771) && !v5) )
        {
          CPTPEngine::ApplyElasticDragModeDeltas(this, v6, v2, &v31);
        }
        v24 = *((_DWORD *)this + 850);
        v25 = *((_DWORD *)this + 790) + v31.y;
        v31.x += *((_DWORD *)this + 789);
        v31.y = v25;
        v32.x = 100 * v31.x / v24;
        v26 = v32.x - *((_DWORD *)this + 791);
        v32.y = 100 * v25 / v24;
        v27 = v32.y - *((_DWORD *)this + 792);
        v28 = v31;
        *(struct tagPOINT *)((char *)this + 3164) = v32;
        v32 = (struct tagPOINT)__PAIR64__(v27, v26);
        *(struct tagPOINT *)((char *)this + 3156) = v28;
        if ( !(unsigned int)CPTPEngine::FilterMoveForStableContact(this, a2, (struct tagPOINT)__PAIR64__(v27, v26), v6)
          && (v26 || v27) )
        {
          *((_DWORD *)this + 842) |= 0x1000000u;
          CBasePTPEngine::SendMouseOutput((__int64)this, 0, *(_QWORD *)&v32);
        }
      }
    }
  }
}
