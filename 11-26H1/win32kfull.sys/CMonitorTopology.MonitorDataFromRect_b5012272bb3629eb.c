/*
 * XREFs of ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 * Callers:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?PhysicalToLogicalDPIRect@CMonitorTopology@@QEBA?AUtagRECT@@PEAU2@KPEBUMonitorData@1@@Z
 *     ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?UpdateActionForFullScreenWindow@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     CalculateLogicalMonitorRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::MonitorDataFromRect(
        CMonitorTopology *this,
        struct tagRECT *a2,
        unsigned __int64 a3,
        unsigned int a4)
{
  LONG right; // edi
  unsigned int v6; // r13d
  LONG bottom; // ecx
  unsigned __int64 top; // rdx
  unsigned int *v10; // rsi
  _DWORD *v11; // r15
  char v12; // r14
  unsigned int v13; // r13d
  unsigned __int16 v14; // r12
  __m128i *v15; // rax
  unsigned __int64 v16; // rax
  int v17; // ecx
  LONG v18; // r9d
  unsigned __int64 v19; // rax
  unsigned int v20; // ecx
  unsigned __int64 v22; // r12
  unsigned int v23; // edi
  LONG v24; // esi
  unsigned __int16 v25; // r13
  __m128i *v26; // rax
  unsigned __int64 v27; // rax
  int v28; // ecx
  int v29; // ecx
  unsigned __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  char v34; // r12
  int v35; // edi
  int v36; // ebp
  int v37; // ebx
  int v38; // esi
  __int64 UserSessionState; // rax
  LONG left; // [rsp+70h] [rbp-78h]
  int v41; // [rsp+74h] [rbp-74h]
  int v42; // [rsp+78h] [rbp-70h]
  LONG v43; // [rsp+78h] [rbp-70h]
  _DWORD *v44; // [rsp+80h] [rbp-68h]
  __m128i v45[6]; // [rsp+88h] [rbp-60h] BYREF
  unsigned int v46; // [rsp+F0h] [rbp+8h]
  LONG v47; // [rsp+F0h] [rbp+8h]
  int v48; // [rsp+F8h] [rbp+10h]
  LONG v49; // [rsp+F8h] [rbp+10h]
  int v50; // [rsp+100h] [rbp+18h]

  v50 = a3;
  right = a2->right;
  v6 = a4;
  left = a2->left;
  if ( right == a2->left )
  {
    a2->right = ++right;
  }
  bottom = a2->bottom;
  top = (unsigned int)a2->top;
  v41 = top;
  if ( bottom == (_DWORD)top )
  {
    a2->bottom = bottom + 1;
  }
  v10 = (unsigned int *)((char *)this + 4);
  v11 = 0LL;
  v46 = 0;
  v44 = (_DWORD *)((char *)this + 4);
  v12 = 1;
  if ( *((_DWORD *)this + 1) )
  {
    v13 = 0;
    v14 = (a4 >> 8) & 0x1FF;
    do
    {
      v15 = CalculateLogicalMonitorRect(
              v45,
              (__m128i *)((char *)this + 72 * v13 + 24),
              *((_WORD *)this + 36 * v13 + 28),
              v14,
              *((_WORD *)this + 36 * v13 + 40));
      a3 = v15->m128i_i64[0];
      v16 = v15->m128i_u64[1];
      top = (unsigned int)a3;
      v17 = v16;
      if ( left > (int)a3 )
      {
        top = (unsigned int)left;
      }
      v48 = top;
      if ( right < (int)v16 )
      {
        v17 = right;
      }
      v42 = v17;
      if ( (int)top < v17 )
      {
        top = (unsigned int)a2->bottom;
        v18 = a2->bottom;
        a3 >>= 32;
        if ( v41 > (int)a3 )
        {
          a3 = (unsigned int)v41;
        }
        v19 = HIDWORD(v16);
        if ( (int)top >= (int)v19 )
        {
          v18 = v19;
        }
        if ( (int)a3 < v18 )
        {
          v20 = (v18 - a3) * (v17 - v48);
          if ( v20 > v46 )
          {
            v11 = (_DWORD *)((char *)this + 72 * v13 + 16);
            v46 = v20;
          }
          if ( v42 == right - left )
          {
            top = (unsigned int)(top - v41);
            if ( v18 == (_DWORD)top )
            {
              break;
            }
          }
        }
      }
      ++v13;
    }
    while ( v13 < *v10 );
    v6 = a4;
    if ( v11 )
    {
      return (const struct CMonitorTopology::MonitorData *)v11;
    }
    v44 = (_DWORD *)((char *)this + 4);
  }
  if ( v50 )
  {
    v22 = -1LL;
    v23 = 0;
    if ( !*v10 )
    {
LABEL_45:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v34 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v34 || v12 )
      {
        v35 = v11[5];
        v36 = v11[3];
        v37 = v11[4];
        v38 = v11[2];
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, top, a3, 0LL);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v34,
          v12,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x15u,
          (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
          v38,
          v36,
          v37,
          v35,
          v37 - v38,
          v35 - v36);
      }
      return (const struct CMonitorTopology::MonitorData *)v11;
    }
    v24 = a2->left;
    v47 = a2->right;
    v49 = a2->bottom;
    v43 = a2->top;
    v25 = (v6 >> 8) & 0x1FF;
    while ( 1 )
    {
      v26 = CalculateLogicalMonitorRect(
              v45,
              (__m128i *)((char *)this + 72 * v23 + 24),
              *((_WORD *)this + 36 * v23 + 28),
              v25,
              *((_WORD *)this + 36 * v23 + 40));
      top = v26->m128i_u64[1];
      v27 = v26->m128i_i64[0];
      if ( v47 > (int)v27 )
      {
        if ( v24 < (int)top )
        {
          v29 = 0;
          goto LABEL_36;
        }
        v28 = v24 - top;
      }
      else
      {
        v28 = v27 - v47;
      }
      v29 = v28 + 1;
LABEL_36:
      a3 = (unsigned int)v49;
      v30 = HIDWORD(v27);
      if ( v49 <= (int)v30 )
      {
        v31 = v30 - v49;
LABEL_41:
        v32 = v31 + 1;
        goto LABEL_42;
      }
      top >>= 32;
      if ( v43 >= (int)top )
      {
        v31 = v43 - top;
        goto LABEL_41;
      }
      v32 = 0;
LABEL_42:
      v33 = v29 * v29 + v32 * v32;
      if ( v33 < v22 )
      {
        v11 = (_DWORD *)((char *)this + 72 * v23 + 16);
        v22 = v33;
      }
      if ( ++v23 >= *v44 )
      {
        goto LABEL_45;
      }
    }
  }
  return 0LL;
}
