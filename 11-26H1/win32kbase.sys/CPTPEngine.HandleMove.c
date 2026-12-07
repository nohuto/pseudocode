/*
 * XREFs of ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?ContactIsSingleFingerPanning@CPTPEngine@@AEAA_NUtagPOINT@@0@Z
 *     ?FilterMoveForStableContact@CPTPEngine@@AEAAHPEAUPTPInput@@UtagPOINT@@PEAUCContactState@@@Z
 *     ?GetButtonForSimulatedPresses@CPTPEngine@@AEAAIPEAUPTPEnginePointerNode@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@_N@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTotalTimeTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CPTPEngine::HandleMove(CPTPEngine *this, struct PTPInput *a2, struct PTPEnginePointerNode *a3)
{
  struct tagPOINT v3; // rbx
  __int64 v6; // r13
  char *v7; // rsi
  int v8; // r12d
  _DWORD *v9; // r14
  int v10; // r10d
  _QWORD *v11; // rbp
  int v12; // eax
  int *v13; // rcx
  __int64 v14; // rax
  int v15; // ebp
  unsigned int v16; // r10d
  char *v17; // r8
  char *v18; // r14
  struct PTPEnginePointerNode *v19; // r11
  unsigned int v20; // r9d
  int ButtonForSimulatedPresses; // eax
  unsigned int v22; // r8d
  _DWORD *v23; // r9
  char *v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  LONG x; // r14d
  int y; // ebp
  __int64 v30; // rbx
  struct tagPOINT *v31; // rax
  int v32; // [rsp+60h] [rbp+8h]
  struct tagPOINT v33; // [rsp+70h] [rbp+18h]

  v3 = (struct tagPOINT)*((_QWORD *)a3 + 5);
  v6 = (unsigned int)(*((_DWORD *)a3 + 1) % *((_DWORD *)this + 4));
  v7 = (char *)this + 328 * v6 + 1112;
  v8 = 0;
  v32 = 0;
  v9 = (_DWORD *)((char *)this + 3120);
  if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *v9 != 2 )
    {
      v10 = *((_DWORD *)v7 + 1);
      if ( (v10 & 0x10) != 0
        && ((v10 & 0x20) != 0 || CPTPEngine::ContactIsSingleFingerPanning(this, v3, *(struct tagPOINT *)(v7 + 16))) )
      {
        *((_DWORD *)v7 + 1) = v10 | 0x20;
        return;
      }
    }
  }
  v11 = (_QWORD *)((char *)this + 1112);
  v12 = *((_DWORD *)this + 842);
  if ( (v12 & 0x400000) != 0 )
  {
    *((_DWORD *)this + 842) = v12 & 0xFFAFFFFF;
  }
  if ( *v9 != 2 )
  {
    CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771);
    CPTPEngine::CancelMouseUpTimer((struct tagPOINT *)this, 1);
    if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
      *((_DWORD *)a2 + 10) = 0;
    }
    *v9 = 2;
    v13 = (int *)((char *)this + 3368);
    *((_DWORD *)this + 770) = v6;
    *((_DWORD *)this + 842) &= 0xFFF9FFFF;
    v8 = 1;
    if ( v11 != (_QWORD *)((char *)this + 3080) )
    {
      do
      {
        *(_DWORD *)v11 &= ~0x20000u;
        v11[12] = 0LL;
        v11 += 41;
      }
      while ( v11 != (_QWORD *)((char *)this + 3080) );
      v13 = (int *)((char *)this + 3368);
    }
    v14 = *(_QWORD *)a2;
    *(_DWORD *)v7 |= 0x20000u;
    *((_QWORD *)v7 + 12) = v14;
    if ( *((_DWORD *)this + 772) == 2 )
    {
      v15 = *v13;
      if ( (*v13 & 0x8000000) != 0 || (v15 & 0x10000000) != 0 )
      {
        v16 = *((_DWORD *)a2 + 12);
        v17 = (char *)a2 + 56;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0;
        if ( v16 )
        {
          while ( 1 )
          {
            v18 = (char *)this + 328 * (unsigned int)(*((_DWORD *)v17 + 1) % *((_DWORD *)this + 4)) + 1112;
            if ( (*(_DWORD *)v18 & 1) != 0 && v18 != v7 )
            {
              break;
            }
            ++v20;
            v17 += 144;
            if ( v20 >= v16 )
            {
              goto LABEL_25;
            }
          }
          v19 = (struct PTPEnginePointerNode *)v17;
        }
LABEL_25:
        if ( (*((_DWORD *)v18 + 1) & 8) != 0 )
        {
          ButtonForSimulatedPresses = CPTPEngine::GetButtonForSimulatedPresses(this, v19);
          if ( ButtonForSimulatedPresses )
          {
            if ( (ButtonForSimulatedPresses != 2 || (v15 & 8) == 0)
              && (ButtonForSimulatedPresses != 8 || (v15 & 0x10) == 0) )
            {
              *(_DWORD *)v18 |= 0x10000u;
              CPTPEngine::SendMouseDownAtPoint(
                (struct tagPOINT *)this,
                ButtonForSimulatedPresses,
                *(struct tagPOINT *)((char *)a2 + 28),
                1);
              return;
            }
          }
        }
      }
    }
    v22 = 0;
    if ( *((_DWORD *)a2 + 12) )
    {
      v23 = (_DWORD *)((char *)a2 + 60);
      do
      {
        v24 = (char *)this + 328 * (unsigned int)(*v23 % *((_DWORD *)this + 4)) + 1112;
        if ( (*(_DWORD *)v24 & 1) != 0 && v24 != v7 )
        {
          *((_DWORD *)v24 + 1) &= ~2u;
        }
        ++v22;
        v23 += 36;
      }
      while ( v22 < *((_DWORD *)a2 + 12) );
    }
  }
  v25 = *((_DWORD *)this + 842);
  if ( (v25 & 0x80000) != 0 )
  {
    v8 = 1;
    *((_DWORD *)this + 842) = v25 & 0xFFF7FFFF;
  }
  else
  {
    if ( !v8 )
    {
      v26 = v3.x - *((_DWORD *)this + 785);
      v32 = v3.y - *((_DWORD *)this + 786);
      goto LABEL_44;
    }
    *((_DWORD *)this + 842) = v25 & 0xFEFFFFFF;
    CBasePTPEngine::SendTotalTimeTelemetry((__int64)this, 1, *(_QWORD *)a2 - *((_QWORD *)v7 + 8));
  }
  *(_QWORD *)((char *)this + 3140) = *((_QWORD *)v7 + 1);
  *(_DWORD *)v7 &= ~0x4000000u;
  v26 = 0;
LABEL_44:
  v27 = *((_DWORD *)this + 850);
  v33.x = 100 * v26 / v27;
  x = v33.x;
  v33.y = 100 * v32 / v27;
  y = v33.y;
  v30 = (__int64)v33;
  v31 = (struct tagPOINT *)((char *)this + 3148);
  if ( !v8 )
  {
    x = v33.x - v31->x;
    y = v33.y - *((_DWORD *)this + 788);
    v30 = __PAIR64__(y, x);
  }
  *v31 = v33;
  if ( !(unsigned int)CPTPEngine::FilterMoveForStableContact(this, a2, (struct tagPOINT)v30, (struct CContactState *)v7)
    && (x || y) )
  {
    if ( (*((_DWORD *)this + 842) & 0x1000000) == 0 )
    {
      CBasePTPEngine::SendLastActionTelemetry((__int64)this, 10);
      *((_QWORD *)v7 + 15) = *(_QWORD *)a2;
    }
    *((_DWORD *)this + 842) |= 0x1000000u;
    CBasePTPEngine::SendMouseOutput((__int64)this, 0, v30);
  }
}
