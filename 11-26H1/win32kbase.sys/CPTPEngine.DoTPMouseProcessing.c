/*
 * XREFs of ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendWarpbackTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@UtagPOINT@@1K@Z
 *     ?TPAAPShouldAllowMoveNow@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAH@Z
 */

void __fastcall CPTPEngine::DoTPMouseProcessing(CPTPEngine *this, struct PTPInput *a2)
{
  __int64 v2; // r12
  int v3; // eax
  struct tagPOINT *v5; // r13
  int v6; // r15d
  bool v8; // cl
  struct tagPOINT *v9; // r14
  LONG y; // ecx
  int v11; // ebp
  __int64 v12; // r8
  char *v13; // rsi
  bool v14; // dl
  int v15; // eax
  int v16; // r10d
  __int64 v17; // r9
  __int64 v18; // rcx
  char v19; // r11
  int v20; // eax
  char v21; // r8
  int v22; // edx
  struct PTPEnginePointerNode *v23; // r8
  _DWORD *v24; // r9
  int v25; // ecx
  unsigned int v26; // r10d
  _DWORD *v27; // r11
  __int64 v28; // rbp
  int v29; // r9d
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r8
  __int64 v33; // rax
  unsigned __int64 v34; // rbp
  __int64 v35; // rdx
  unsigned int v36; // r9d
  _DWORD *v37; // r8
  __int64 v38; // rcx
  int v39; // eax
  _DWORD *v40; // [rsp+30h] [rbp-58h]
  __int64 v41; // [rsp+38h] [rbp-50h]
  int v42; // [rsp+90h] [rbp+8h]
  int v43; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v44; // [rsp+A0h] [rbp+18h]
  struct PTPEnginePointerNode *v45; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)a2;
  v3 = *((_DWORD *)this + 780);
  v45 = 0LL;
  v40 = 0LL;
  v5 = 0LL;
  v41 = v2;
  v6 = 0;
  v42 = 0;
  v8 = v3 == 2 || v3 == 1;
  if ( *((_DWORD *)a2 + 9) )
  {
    return;
  }
  if ( (*((_DWORD *)this + 842) & 1) != 0 )
  {
    return;
  }
  if ( !v8 )
  {
    return;
  }
  if ( *((_DWORD *)this + 6) )
  {
    return;
  }
  v9 = (struct tagPOINT *)((char *)a2 + 56);
  v44 = 0;
  if ( !*((_DWORD *)a2 + 12) )
  {
    return;
  }
  do
  {
    y = v9[1].y;
    if ( !y )
    {
      goto LABEL_89;
    }
    v11 = *((_DWORD *)this + 780);
    v12 = (unsigned int)(v9->y % *((_DWORD *)this + 4));
    v13 = (char *)this + 328 * v12 + 1112;
    v14 = v11 == 2 && *((_DWORD *)this + 770) == (_DWORD)v12;
    if ( (y & 0x40000) != 0
      || (*(_DWORD *)v13 & 4) == 0
      || (*((_DWORD *)v13 + 1) & 2) == 0
      || *((_DWORD *)this + 771)
      || *((_DWORD *)this + 779)
      || !v14 && v11 == 2
      || (*(_DWORD *)v13 & 0x100) != 0 && *((_DWORD *)this + 772) != 1 && !v14 )
    {
      v25 = *(_DWORD *)v13;
      if ( *(int *)v13 >= 0
        || v11 == 2
        || (v9[1].y & 0x48000) != 0x40000
        || (v25 & 0x20) == 0
        || (v25 & 0x10) != 0
        || (v25 & 0x1000000) != 0
        || (v25 & 0x2000000) != 0
        || (v25 & 4) != 0 && ((v25 & 0x20000) == 0 || (*((_DWORD *)this + 842) & 0x1000000) != 0)
        || *((_QWORD *)this + 398) >= *((_QWORD *)v13 + 8) )
      {
        if ( (*((_DWORD *)this + 898) & 0x100) != 0 && (v9[1].y & 0x48000) == 0x40000 )
        {
          v33 = *((_QWORD *)v13 + 13);
          if ( v33 != *((_QWORD *)v13 + 8) )
          {
            v34 = *((_QWORD *)this + 12);
            if ( v2 - v33 < v34 * *((unsigned int *)this + 872) / 0x3E8 )
            {
              v35 = *((_QWORD *)v13 + 1);
              if ( *((unsigned int *)this + 853)
                 * (__int64)(int)((HIDWORD(*((_QWORD *)v13 + 6)) - HIDWORD(v35))
                                * (HIDWORD(*((_QWORD *)v13 + 6)) - HIDWORD(v35)))
                 + (unsigned __int64)*((unsigned int *)this + 854)
                 * (int)((*((_QWORD *)v13 + 6) - v35) * (*((_QWORD *)v13 + 6) - v35)) < *((unsigned int *)this + 853)
                                                                                      * (unsigned __int64)*((unsigned int *)this + 854)
                && (*(_DWORD *)v13 & 0x20000) != 0
                && (*((_DWORD *)a2 + 7) != *((_DWORD *)v13 + 14) || *((_DWORD *)a2 + 8) != *((_DWORD *)v13 + 15)) )
              {
                CBasePTPEngine::SendWarpbackTelemetry(
                  (__int64)this,
                  14,
                  *(_QWORD *)((char *)a2 + 28),
                  *((_QWORD *)v13 + 7),
                  1000 * (v2 - v33) / v34);
                CBasePTPEngine::SendMouseOutput((__int64)this, 5, *((_QWORD *)v13 + 7));
              }
            }
          }
        }
      }
      else
      {
        v6 = 1;
        v5 = v9;
        if ( !*((_DWORD *)this + 773) )
        {
          *((_DWORD *)this + 774) = 0;
          v26 = 0;
          *(_QWORD *)((char *)this + 3172) = *((_QWORD *)v13 + 1);
          if ( *((_DWORD *)a2 + 12) )
          {
            v27 = (_DWORD *)((char *)a2 + 60);
            do
            {
              v28 = 328LL * (unsigned int)(*v27 % *((_DWORD *)this + 4));
              v29 = *(_DWORD *)((char *)this + v28 + 1112);
              if ( (v29 & 1) != 0 )
              {
                v30 = *((_QWORD *)v13 + 9);
                v31 = *(_QWORD *)((char *)this + v28 + 1184);
                v32 = v30 - v31;
                if ( v30 <= v31 )
                {
                  v32 = *(_QWORD *)((char *)this + v28 + 1184) - v30;
                }
                if ( v32 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 882) / 0x3E8 )
                {
                  *(_DWORD *)((char *)this + v28 + 1112) = v29 | 0x80000;
                  ++*((_DWORD *)this + 773);
                }
              }
              ++v26;
              v27 += 36;
            }
            while ( v26 < *((_DWORD *)a2 + 12) );
            v2 = v41;
          }
        }
        ++*((_DWORD *)this + 774);
      }
      goto LABEL_81;
    }
    if ( v11 != 2 )
    {
      v15 = *((_DWORD *)this + 842);
      if ( (v15 & 0x40000) == 0 && (v15 & 0x20000) != 0 )
      {
        *((_QWORD *)this + 406) = v2;
        *((_DWORD *)this + 842) = v15 | 0x40000;
      }
    }
    v16 = *((_DWORD *)this + 842);
    v17 = *((_QWORD *)this + 12);
    if ( (v16 & 0x20000) == 0 )
    {
      v18 = *((_QWORD *)this + 12);
LABEL_33:
      v19 = 1;
      goto LABEL_34;
    }
    v18 = *((_QWORD *)this + 12);
    if ( v2 - *((_QWORD *)this + 406) >= v17 * (unsigned __int64)*((unsigned int *)this + 859) / 0x3E8 )
    {
      goto LABEL_33;
    }
    v19 = 0;
LABEL_34:
    v20 = *((_DWORD *)this + 842);
    if ( v11 != 2 && (v16 & 0x400000) == 0 && (v16 & 0x100000) != 0 )
    {
      v20 = v16 | 0x400000;
      *((_QWORD *)this + 408) = v2;
      *((_DWORD *)this + 842) = v16 | 0x400000;
    }
    if ( (v20 & 0x100000) != 0 )
    {
      if ( v2 - *((_QWORD *)this + 408) < v17 * (unsigned __int64)*((unsigned int *)this + 886) / 0x3E8 )
      {
        v21 = 0;
        goto LABEL_42;
      }
      v18 = v17;
    }
    v21 = 1;
    v17 = v18;
LABEL_42:
    if ( !v19 || !v21 || v2 - *((_QWORD *)v13 + 9) < v17 * (unsigned __int64)*((unsigned int *)this + 922) / 0x3E8 )
    {
      goto LABEL_81;
    }
    v43 = 0;
    if ( !(unsigned int)CPTPEngine::TPAAPShouldAllowMoveNow(this, a2, (struct CContactState *)v13, &v43) )
    {
      if ( v43 )
      {
        CPTPEngine::ResetDragThresholds(this, a2);
        *((_DWORD *)this + 780) = 1;
      }
LABEL_81:
      v24 = v40;
      v23 = v45;
      v22 = v42;
      goto LABEL_82;
    }
    v22 = 1;
    v45 = (struct PTPEnginePointerNode *)v9;
    v42 = 1;
    v23 = (struct PTPEnginePointerNode *)v9;
    v24 = v13;
    v40 = v13;
LABEL_82:
    if ( (v9[1].y & 0x40000) != 0 && v5 != v9 )
    {
      *((_DWORD *)this + 773) = 0;
      CPTPEngine::ResetDragThresholds(this, a2);
      v36 = 0;
      if ( *((_DWORD *)a2 + 12) )
      {
        v37 = (_DWORD *)((char *)a2 + 60);
        do
        {
          v38 = (unsigned int)(*v37 % *((_DWORD *)this + 4));
          v39 = *((_DWORD *)this + 82 * v38 + 278);
          if ( (v39 & 1) != 0 )
          {
            *((_DWORD *)this + 82 * v38 + 278) = v39 & 0x7FFFFFFF;
          }
          ++v36;
          v37 += 36;
        }
        while ( v36 < *((_DWORD *)a2 + 12) );
      }
LABEL_89:
      v22 = v42;
      v23 = v45;
      v24 = v40;
    }
    v9 += 18;
    ++v44;
  }
  while ( v44 < *((_DWORD *)a2 + 12) );
  if ( v22 )
  {
    if ( v6 && ((*v24 & 0x100) != 0 || (*v24 & 0x10) == 0) )
    {
LABEL_97:
      CPTPEngine::HandleTap(this, a2, v5);
    }
    else
    {
      CPTPEngine::HandleMove(this, a2, v23);
    }
  }
  else if ( v6 )
  {
    goto LABEL_97;
  }
}
