/*
 * XREFs of ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?FindOrAssignPrimary@CPTPEngine@@AEAAPEAUCContactState@@PEAUPTPInput@@@Z
 *     ?MarkRecentlyTrackedContactsAsNonResting@CPTPEngine@@AEAAXPEAUPTPInput@@PEBUCContactState@@@Z
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendInitialGestureFrame@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@H@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPEngine::DoTPGestureProcessing(struct tagPOINT *this, struct PTPInput *a2)
{
  LONG x; // eax
  bool v5; // al
  char v6; // si
  const struct CContactState *v7; // r11
  int v8; // r14d
  unsigned int v9; // ecx
  _DWORD *v10; // r10
  __int64 v11; // r15
  LONG v12; // ecx
  int v13; // eax
  bool v14; // dl
  LONG v15; // ecx
  const struct CContactState *v16; // r14
  unsigned int v17; // r10d
  int v18; // r9d
  const signed __int32 *v19; // r8
  __int64 v20; // rdx
  LONG v21; // ecx
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // r9d
  const signed __int32 *v25; // r8
  __int64 v26; // rdx
  LONG v27; // ecx
  LONG v28; // eax
  _BOOL8 v29; // rsi
  int v30; // r12d
  unsigned int v31; // r14d
  unsigned int v32; // r13d
  _DWORD *v33; // r15
  struct tagPOINT *v34; // r12
  struct tagPOINT *v35; // rsi
  unsigned int v36; // ecx
  unsigned int v37; // eax
  int v38; // ecx
  LONG v39; // r13d
  bool v40; // cl
  struct tagPOINT *v41; // rcx
  struct CContactState *v42; // r15
  int v43; // edx
  __int128 v44; // [rsp+20h] [rbp-40h]
  __int128 v45; // [rsp+40h] [rbp-20h] BYREF
  __int64 v46; // [rsp+50h] [rbp-10h]
  bool v47; // [rsp+A0h] [rbp+40h]
  int i; // [rsp+B0h] [rbp+50h] BYREF
  int v49; // [rsp+B8h] [rbp+58h]

  x = this[390].x;
  v5 = x == 3 || x == 6;
  v47 = v5;
  v6 = v5;
  if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = 0LL;
    if ( this[390].x != 1 || this[389].y )
    {
      goto LABEL_64;
    }
    if ( this[388].x >= 2u || this[3].x )
    {
      v23 = *((_DWORD *)a2 + 12);
      v24 = 0;
      if ( v23 )
      {
        v25 = (const signed __int32 *)((char *)a2 + 68);
        while ( 1 )
        {
          v26 = 41LL * (*(v25 - 2) % (unsigned int)this[2].x);
          v27 = this[v26 + 139].x;
          if ( (v27 & 1) != 0
            && !_bittest(v25, 0x12u)
            && (v27 & 0x100) == 0
            && (v27 & 0x100000) != 0
            && (*((_DWORD *)a2 + 10) || (v27 & 4) != 0 || (v27 & 0x10) != 0) )
          {
            break;
          }
          v25 += 36;
          if ( ++v24 >= v23 )
          {
            goto LABEL_42;
          }
        }
        v6 = 1;
        v16 = (const struct CContactState *)&this[v26 + 139];
        goto LABEL_43;
      }
    }
    else if ( this[22].x )
    {
      v17 = *((_DWORD *)a2 + 12);
      v18 = 0;
      if ( v17 )
      {
        v19 = (const signed __int32 *)((char *)a2 + 68);
        while ( 1 )
        {
          v20 = 41LL * (*(v19 - 2) % (unsigned int)this[2].x);
          if ( (this[v20 + 139].x & 1) != 0 && !_bittest(v19, 0x12u) && (this[v20 + 139].y & 0x20) != 0 )
          {
            break;
          }
          v19 += 36;
          if ( ++v18 >= v17 )
          {
            goto LABEL_42;
          }
        }
        v6 = 1;
        goto LABEL_43;
      }
    }
LABEL_42:
    if ( !v6 )
    {
      return;
    }
LABEL_43:
    v21 = this[421].x;
    v22 = v21;
    if ( (v21 & 0x800000) == 0 && (v21 & 0x200000) != 0 )
    {
      this[409] = *(struct tagPOINT *)a2;
      v22 = v21 | 0x800000;
      this[421].x = v21 | 0x800000;
    }
    if ( (v22 & 0x200000) != 0
      && *(_QWORD *)a2 - *(_QWORD *)&this[409] < *(_QWORD *)&this[12]
                                               * (unsigned __int64)(unsigned int)this[443].x
                                               / 0x3E8 )
    {
      v6 = 0;
    }
    else if ( v16 )
    {
      CPTPEngine::MarkRecentlyTrackedContactsAsNonResting((CPTPEngine *)this, a2, v16);
    }
    goto LABEL_64;
  }
  if ( this[390].x == 1 && this[388].x >= 2u && !this[389].y )
  {
    v7 = 0LL;
    v8 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v9 = this[2].x;
      v10 = (_DWORD *)((char *)a2 + 68);
      for ( i = v9; ; v9 = i )
      {
        v11 = 41LL * (*(v10 - 2) % v9);
        v12 = this[421].x;
        v13 = v12;
        if ( (v12 & 0x800000) == 0 && (v12 & 0x200000) != 0 )
        {
          this[409] = *(struct tagPOINT *)a2;
          v13 = v12 | 0x800000;
          this[421].x = v12 | 0x800000;
        }
        v14 = (v13 & 0x200000) == 0
           || *(_QWORD *)a2 - *(_QWORD *)&this[409] >= *(_QWORD *)&this[12]
                                                     * (unsigned __int64)(unsigned int)this[443].x
                                                     / 0x3E8;
        v15 = this[v11 + 139].x;
        if ( (v15 & 1) != 0
          && (*v10 & 0x40000) == 0
          && (v15 & 0x100) == 0
          && (v15 & 0x100000) != 0
          && v14
          && (*((_DWORD *)a2 + 10) || (v15 & 4) != 0 || (v15 & 0x10) != 0) )
        {
          break;
        }
        v10 += 36;
        if ( (unsigned int)++v8 >= *((_DWORD *)a2 + 12) )
        {
          goto LABEL_29;
        }
      }
      v7 = (const struct CContactState *)&this[v11 + 139];
    }
    else
    {
LABEL_29:
      if ( !v6 )
      {
        return;
      }
    }
    CPTPEngine::MarkRecentlyTrackedContactsAsNonResting((CPTPEngine *)this, a2, v7);
    goto LABEL_65;
  }
LABEL_64:
  if ( !v6 )
  {
    return;
  }
LABEL_65:
  v28 = this[421].x;
  LODWORD(v29) = this[390].x == 6;
  v30 = 0;
  v49 = 0;
  i = 0;
  if ( (v28 & 0x800000) != 0 )
  {
    this[421].x = v28 & 0xFF5FFFFF;
  }
  if ( v47 )
  {
LABEL_104:
    CPTPEngine::ProcessGestureFrame((CPTPEngine *)this, a2, v29, &i);
    v30 = i;
    goto LABEL_105;
  }
  v31 = 0;
  v32 = 0;
  if ( !*((_DWORD *)a2 + 12) )
  {
    goto LABEL_86;
  }
  v33 = (_DWORD *)((char *)a2 + 68);
  do
  {
    v34 = &this[41 * (unsigned int)(*(v33 - 2) % this[2].x)];
    v35 = v34 + 139;
    if ( (v34[139].x & 1) == 0 )
    {
      goto LABEL_84;
    }
    if ( !(unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_76;
    }
    if ( this[388].x >= 2u || this[3].x )
    {
      v34[139].y &= ~0x20u;
LABEL_76:
      if ( (v35->x & 0x100) != 0 || (*v33 & 0x40000) != 0 )
      {
        v37 = 2048;
      }
      else
      {
        v37 = 0;
      }
      v36 = v35->x & 0xFFFFF7FF;
      goto LABEL_81;
    }
    v36 = (~(unsigned __int8)v34[139].y & 0x20) << 6;
    v37 = v35->x & 0xFFFFF7FF;
LABEL_81:
    v38 = v37 | v36;
    v34[139].x = v38;
    if ( (v38 & 0x800) != 0 )
    {
      v34[139].y &= 0xFFFFFFFC;
    }
    else
    {
      ++v31;
    }
LABEL_84:
    ++v32;
    v33 += 36;
  }
  while ( v32 < *((_DWORD *)a2 + 12) );
  v30 = v49;
LABEL_86:
  if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
  {
    v39 = 3;
    v29 = v31 > 2;
    v40 = v31 == 0;
    if ( v31 > 2 )
    {
      v39 = 6;
    }
    goto LABEL_94;
  }
  if ( v31 == 2 )
  {
    LODWORD(v29) = 0;
    v39 = 3;
    goto LABEL_91;
  }
  LODWORD(v29) = 1;
  if ( v31 < 2 )
  {
    goto LABEL_95;
  }
  v39 = 6;
LABEL_91:
  v40 = 0;
LABEL_94:
  if ( v40 )
  {
LABEL_95:
    v41 = this;
    goto LABEL_96;
  }
  v42 = CPTPEngine::FindOrAssignPrimary((CPTPEngine *)this, a2);
  v41 = this;
  if ( v42 )
  {
    CPTPEngine::SendMouseUpIfPending(this, (unsigned int *)&this[385].y);
    CPTPEngine::CancelMouseUpTimer(this, 1);
    this[410] = *(struct tagPOINT *)a2;
    this[390].x = v39;
    if ( *((_DWORD *)a2 + 10) )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 2 * v29 + 1);
    }
    if ( v29 )
    {
      v43 = (v31 != 3) + 11;
    }
    else
    {
      v43 = 9;
    }
    CBasePTPEngine::SendLastActionTelemetry((__int64)this, v43);
    if ( !(unsigned int)CPTPEngine::SendInitialGestureFrame((CPTPEngine *)this, a2, v42, v29) )
    {
      goto LABEL_104;
    }
  }
  else
  {
LABEL_96:
    v44 = 0LL;
    LODWORD(v44) = 1;
    v45 = v44;
    v46 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)v41, 11, (__int64)&v45);
  }
LABEL_105:
  if ( v30 )
  {
    this[390].x = 1;
    CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
    this[421].x &= 0xFFF9FFFF;
    this[411] = *(struct tagPOINT *)a2;
  }
}
