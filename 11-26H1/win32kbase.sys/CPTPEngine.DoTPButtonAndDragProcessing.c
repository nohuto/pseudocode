/*
 * XREFs of ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?IsRCZClick@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@PEAPEAUtagPOINT@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendLeftDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendMouseUpAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 *     ?SendRightDownFromPhysical@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUtagPOINT@@W4tagPTP_ACTION@@@Z
 *     ?SendShellOutput@CBasePTPEngine@@IEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 */

void __fastcall CPTPEngine::DoTPButtonAndDragProcessing(struct tagPOINT *this, struct PTPInput *a2)
{
  LONG y; // ebp
  int v3; // r12d
  int v5; // r15d
  int v6; // r13d
  LONG x; // ecx
  BOOL v9; // edx
  struct tagPOINT v10; // r8
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  unsigned int v13; // r14d
  _DWORD *v14; // rsi
  struct CContactState *v15; // rdx
  int v16; // eax
  LONG v17; // r9d
  int v18; // esi
  bool v19; // zf
  unsigned int v20; // eax
  struct tagPOINT *v21; // rbp
  _DWORD *v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  char *v25; // r11
  unsigned int v26; // r14d
  struct tagPOINT *v27; // r10
  struct tagPOINT v28; // r8
  unsigned __int8 v29; // r9
  unsigned __int64 v30; // rax
  struct tagPOINT v31; // rax
  __int64 v32; // rcx
  LONG v33; // r9d
  LONG v34; // eax
  unsigned int v35; // r9d
  struct tagPOINT v36; // rbp
  int v37; // edx
  int v38; // edx
  LONG v39; // eax
  int v40; // edx
  int v41; // ebp
  struct CContactState *v42; // r14
  LONG v43; // r8d
  unsigned int v44; // r8d
  int v45; // edx
  int v46; // r9d
  LONG v47; // eax
  struct CContactState *v49[2]; // [rsp+20h] [rbp-58h]
  char v50; // [rsp+80h] [rbp+8h]
  struct tagPOINT v51; // [rsp+90h] [rbp+18h]
  struct tagPOINT *v52; // [rsp+98h] [rbp+20h] BYREF

  y = this[389].y;
  v3 = 0;
  v52 = 0LL;
  v5 = 0;
  v6 = y & 0x10;
  x = this[421].x;
  v9 = v6 != 0;
  v10 = *(struct tagPOINT *)a2;
  v11 = y & 0xFFFFFFEF;
  v51 = *(struct tagPOINT *)a2;
  if ( (x & 1) != v9 )
  {
    v3 = 1;
    v12 = v9 | x & 0xFFFFFFFE;
    this[421].x = v12;
    if ( v6 )
    {
      this[399] = v10;
    }
    else
    {
      this[398] = *(struct tagPOINT *)a2;
      if ( (this[449].x & 8) != 0 )
      {
        this[421].x = v12 | 0x300000;
      }
    }
    CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
    v13 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v14 = (_DWORD *)((char *)a2 + 68);
      do
      {
        v15 = (struct CContactState *)&this[41 * (unsigned int)(*(v14 - 2) % this[2].x) + 139];
        if ( (*(_DWORD *)v15 & 1) != 0 && (*v14 & 0x40000) == 0 )
        {
          CPTPEngine::SetContactRestingState((CPTPEngine *)this, v15, 1u);
        }
        ++v13;
        v14 += 36;
      }
      while ( v13 < *((_DWORD *)a2 + 12) );
    }
  }
  v16 = *((_DWORD *)a2 + 9);
  if ( v16 && v3 && v6 && !v11 )
  {
    this[421].x |= 0x4000u;
    return;
  }
  v17 = this[421].x;
  if ( (v17 & 0x4000) != 0 )
  {
    if ( v6 )
    {
      if ( v16 )
      {
        if ( !v11
          && *(_QWORD *)a2 - *(_QWORD *)&this[399] < *(_QWORD *)&this[12]
                                                   * (unsigned __int64)(unsigned int)this[424].x
                                                   / 0x3E8 )
        {
          return;
        }
        v5 = 1;
        v3 = 1;
      }
      else
      {
        v3 = 1;
      }
      this[421].x = v17 & 0xFFFFBFFF;
    }
    else
    {
      this[421].x = v17 & 0xFFFFBFFF;
      if ( (unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)this, a2, 64, 0) && (this[421].x & 8) == 0 )
      {
        CBasePTPEngine::SendLastActionTelemetry((__int64)this, 25);
        CPTPEngine::SendTimedMouseClick(this, 2, *(struct tagPOINT *)((char *)a2 + 28), 0);
      }
    }
  }
  v18 = 0;
  v19 = (this[421].x & 0x1000) == 0;
  *(_OWORD *)v49 = 0LL;
  if ( v19 )
  {
    if ( !v3 || !v6 )
    {
      goto LABEL_63;
    }
  }
  else
  {
    v50 = 1;
    if ( this[389].x == 2 )
    {
      goto LABEL_34;
    }
  }
  v50 = 0;
LABEL_34:
  v20 = *((_DWORD *)a2 + 12);
  v21 = 0LL;
  if ( v20 )
  {
    v22 = (_DWORD *)((char *)a2 + 68);
    v23 = v20;
    do
    {
      v24 = 41LL * (unsigned int)(*(v22 - 2) % this[2].x);
      if ( (this[v24 + 139].x & 1) != 0
        && (*v22 & 0x40000) == 0
        && (!v21 || *(_QWORD *)&this[v24 + 147] > *(_QWORD *)&v21[8]) )
      {
        v21 = &this[v24 + 139];
      }
      v22 += 36;
      --v23;
    }
    while ( v23 );
    v25 = (char *)a2 + 68;
    v26 = 0;
    while ( 1 )
    {
      v27 = &this[41 * (unsigned int)(*((_DWORD *)v25 - 2) % this[2].x) + 139];
      if ( (v27->x & 1) != 0 && (*(_DWORD *)v25 & 0x40000) == 0 )
      {
        break;
      }
LABEL_62:
      ++v26;
      v25 += 144;
      if ( v26 >= *((_DWORD *)a2 + 12) )
      {
        goto LABEL_63;
      }
    }
    v28 = v27[8];
    v29 = 0;
    if ( v50 )
    {
      if ( *(unsigned __int64 *)&v28 > *(_QWORD *)&this[399] )
      {
        this[421].x &= ~0x1000u;
        goto LABEL_58;
      }
      if ( (v27->y & 4) != 0 )
      {
        if ( (int)((*(_QWORD *)&v27[2] - *(_QWORD *)(v25 + 28)) * (*(_QWORD *)&v27[2] - *(_QWORD *)(v25 + 28))
                 + (HIDWORD(*(_QWORD *)&v27[2]) - HIDWORD(*(_QWORD *)(v25 + 28)))
                 * (HIDWORD(*(_QWORD *)&v27[2]) - HIDWORD(*(_QWORD *)(v25 + 28)))) > (unsigned __int64)(unsigned int)(this[424].y * this[424].y) )
        {
          this[421].x &= ~0x1000u;
          v3 = 1;
          v5 = 1;
          goto LABEL_58;
        }
        goto LABEL_56;
      }
LABEL_58:
      v27->y = v27->y & 0xFFFFFFFB | (4 * v29);
      if ( v29 )
      {
        ++v18;
        v32 = 2LL;
        if ( (unsigned __int64)v18 < 2 )
        {
          v32 = v18;
        }
        v49[v32 - 1] = (struct CContactState *)v27;
      }
      goto LABEL_62;
    }
    v30 = *(_QWORD *)a2 - *(_QWORD *)&v28;
    if ( v21 )
    {
      v31 = v21[8];
      if ( *(_QWORD *)&v21[12] > *(unsigned __int64 *)&v31 )
      {
LABEL_57:
        v29 = 0;
        goto LABEL_58;
      }
      v30 = *(_QWORD *)&v31 - *(_QWORD *)&v28;
    }
    if ( v30 < *(_QWORD *)&this[12] * (unsigned __int64)(unsigned int)this[424].x / 0x3E8
      && *(_QWORD *)&v27[12] <= *(unsigned __int64 *)&v28 )
    {
LABEL_56:
      v29 = 1;
      goto LABEL_58;
    }
    goto LABEL_57;
  }
LABEL_63:
  v33 = this[421].x;
  if ( (v33 & 0x1000) == 0 )
  {
    goto LABEL_75;
  }
  v34 = this[389].x;
  if ( v6 )
  {
    if ( v34 != 2
      || *(_QWORD *)a2 - *(_QWORD *)&this[399] < *(_QWORD *)&this[12]
                                               * (unsigned __int64)(unsigned int)this[424].x
                                               / 0x3E8 )
    {
      return;
    }
    v5 = 1;
    this[421].x = v33 & 0xFFFFEFFF;
LABEL_89:
    v41 = *((_DWORD *)a2 + 9);
    v42 = v49[0];
    if ( v41 || v18 > 1 || !(unsigned int)CPTPEngine::IsRCZClick((CPTPEngine *)this, a2, v49[0], &v52) )
    {
      if ( v18 < 2 )
      {
        goto LABEL_111;
      }
      if ( !v5 )
      {
        v43 = this[421].x;
        this[389].x = v18;
        v44 = v43 & 0xFFFFCFFF | 0x1000;
        this[421].x = v44;
        switch ( v18 )
        {
          case 2:
            this[421].x = v44 | ((unsigned int)this[438].x >= (unsigned __int64)(int)((*((_QWORD *)v42 + 2)
                                                                                     - *((_QWORD *)v49[1] + 2))
                                                                                    * (*((_QWORD *)v42 + 2)
                                                                                     - *((_QWORD *)v49[1] + 2))
                                                                                    + (HIDWORD(*((_QWORD *)v42 + 2))
                                                                                     - HIDWORD(*((_QWORD *)v49[1] + 2)))
                                                                                    * (HIDWORD(*((_QWORD *)v42 + 2))
                                                                                     - HIDWORD(*((_QWORD *)v49[1] + 2))))
                               ? 0x2000
                               : 0);
            goto LABEL_118;
          case 3:
            v45 = 3;
            break;
          case 4:
            v45 = 4;
            break;
          case 5:
            v45 = 5;
            break;
          default:
            goto LABEL_118;
        }
        CBasePTPEngine::SendShellOutput((__int64)this, v45);
LABEL_118:
        if ( this[390].x == 2 && !v6 )
        {
          this[421].x |= 0x80000u;
        }
        return;
      }
      if ( v18 <= 2 )
      {
LABEL_111:
        v46 = 18;
        if ( v41 )
        {
          v46 = 25;
        }
        else if ( v5 )
        {
          v46 = 19;
          if ( v18 == 2 )
          {
            v46 = 21;
          }
        }
        CPTPEngine::SendLeftDownFromPhysical((CPTPEngine *)this, (__int64)a2, (__int64 *)v52, v46);
      }
    }
    else
    {
      CPTPEngine::SendRightDownFromPhysical((CPTPEngine *)this, (__int64)a2, (__int64 *)v52, v5 != 0 ? 22 : 16);
    }
    goto LABEL_117;
  }
  v35 = v33 & 0xFFFFEFFF;
  this[421].x = v35;
  if ( v34 != 2 )
  {
    switch ( v34 )
    {
      case 3:
        CBasePTPEngine::SendShellOutput((__int64)this, 6);
        v38 = 23;
        break;
      case 4:
        CBasePTPEngine::SendShellOutput((__int64)this, 7);
        v38 = 24;
        break;
      case 5:
        CBasePTPEngine::SendShellOutput((__int64)this, 8);
        v38 = 26;
        break;
      default:
        goto LABEL_75;
    }
    CBasePTPEngine::SendLastActionTelemetry((__int64)this, v38);
LABEL_75:
    v36 = v51;
    goto LABEL_76;
  }
  v36 = v51;
  if ( (v35 & 0x2000) != 0 )
  {
    if ( (v35 & 0x10) != 0 )
    {
      goto LABEL_76;
    }
    this[417] = v51;
    CPTPEngine::SendTimedMouseClick(this, 8, *(struct tagPOINT *)((char *)a2 + 28), 0);
    v37 = 17;
  }
  else
  {
    if ( (v35 & 8) != 0 )
    {
      goto LABEL_76;
    }
    this[417] = v51;
    CPTPEngine::SendTimedMouseClick(this, 2, *(struct tagPOINT *)((char *)a2 + 28), 0);
    v37 = 20;
  }
  CBasePTPEngine::SendLastActionTelemetry((__int64)this, v37);
LABEL_76:
  if ( !v3 )
  {
    goto LABEL_121;
  }
  if ( v6 )
  {
    goto LABEL_89;
  }
  v39 = this[421].x;
  if ( (v39 & 0x10) != 0 && (v39 & 0x100) != 0 && (v39 & 0x40) == 0 )
  {
    v40 = 16;
  }
  else
  {
    if ( (v39 & 8) == 0 || (v39 & 0x80u) == 0 || (v39 & 0x20) != 0 )
    {
      goto LABEL_98;
    }
    v40 = 4;
  }
  this[417] = v36;
  CPTPEngine::SendMouseUpAtPoint((CPTPEngine *)this, v40, *(struct tagPOINT *)((char *)a2 + 28));
LABEL_98:
  this[421].x &= 0xFFFFFE7F;
LABEL_117:
  if ( !v5 )
  {
    goto LABEL_118;
  }
LABEL_121:
  if ( this[386].x <= 2u )
  {
    v47 = this[421].x;
    if ( ((v47 & 8) != 0 || (v47 & 0x10) != 0) && !*((_DWORD *)a2 + 9) && (this[389].y || this[385].y) )
    {
      CPTPEngine::HandleDrag((CPTPEngine *)this, a2);
    }
  }
}
