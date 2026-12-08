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
        int a3,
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
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  int v18; // ecx
  LONG v19; // r9d
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned __int64 v24; // r12
  unsigned int v25; // edi
  LONG v26; // esi
  unsigned __int16 v27; // r13
  __m128i *v28; // rax
  unsigned __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  unsigned __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  char v36; // r12
  int v37; // edi
  int v38; // ebp
  int v39; // ebx
  int v40; // esi
  __int64 UserSessionState; // rax
  LONG left; // [rsp+70h] [rbp-78h]
  int v43; // [rsp+74h] [rbp-74h]
  int v44; // [rsp+78h] [rbp-70h]
  LONG v45; // [rsp+78h] [rbp-70h]
  _DWORD *v46; // [rsp+80h] [rbp-68h]
  __m128i v47[6]; // [rsp+88h] [rbp-60h] BYREF
  unsigned int v48; // [rsp+F0h] [rbp+8h]
  LONG v49; // [rsp+F0h] [rbp+8h]
  int v50; // [rsp+F8h] [rbp+10h]
  LONG v51; // [rsp+F8h] [rbp+10h]

  right = a2->right;
  v6 = a4;
  left = a2->left;
  if ( right == a2->left )
  {
    a2->right = ++right;
  }
  bottom = a2->bottom;
  top = (unsigned int)a2->top;
  v43 = top;
  if ( bottom == (_DWORD)top )
  {
    a2->bottom = bottom + 1;
  }
  v10 = (unsigned int *)((char *)this + 4);
  v11 = 0LL;
  v48 = 0;
  v46 = (_DWORD *)((char *)this + 4);
  v12 = 1;
  if ( *((_DWORD *)this + 1) )
  {
    v13 = 0;
    v14 = (a4 >> 8) & 0x1FF;
    do
    {
      v15 = CalculateLogicalMonitorRect(
              v47,
              (__m128i *)((char *)this + 72 * v13 + 24),
              *((_WORD *)this + 36 * v13 + 28),
              v14,
              *((_WORD *)this + 36 * v13 + 40));
      v16 = v15->m128i_i64[0];
      v17 = v15->m128i_u64[1];
      top = (unsigned int)v16;
      v18 = v17;
      if ( left > (int)v16 )
      {
        top = (unsigned int)left;
      }
      v50 = top;
      if ( right < (int)v17 )
      {
        v18 = right;
      }
      v44 = v18;
      if ( (int)top < v18 )
      {
        top = (unsigned int)a2->bottom;
        v19 = a2->bottom;
        v20 = HIDWORD(v16);
        if ( v43 > (int)v20 )
        {
          LODWORD(v20) = v43;
        }
        v21 = HIDWORD(v17);
        if ( (int)top >= (int)v21 )
        {
          v19 = v21;
        }
        if ( (int)v20 < v19 )
        {
          v22 = (v19 - v20) * (v18 - v50);
          if ( v22 > v48 )
          {
            v11 = (_DWORD *)((char *)this + 72 * v13 + 16);
            v48 = v22;
          }
          if ( v44 == right - left )
          {
            top = (unsigned int)(top - v43);
            if ( v19 == (_DWORD)top )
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
    v46 = (_DWORD *)((char *)this + 4);
  }
  if ( a3 )
  {
    v24 = -1LL;
    v25 = 0;
    if ( !*v10 )
    {
LABEL_45:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v36 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v36 || v12 )
      {
        v37 = v11[5];
        v38 = v11[3];
        v39 = v11[4];
        v40 = v11[2];
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, top);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v36,
          v12,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x15u,
          (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
          v40,
          v38,
          v39,
          v37,
          v39 - v40,
          v37 - v38);
      }
      return (const struct CMonitorTopology::MonitorData *)v11;
    }
    v26 = a2->left;
    v49 = a2->right;
    v51 = a2->bottom;
    v45 = a2->top;
    v27 = (v6 >> 8) & 0x1FF;
    while ( 1 )
    {
      v28 = CalculateLogicalMonitorRect(
              v47,
              (__m128i *)((char *)this + 72 * v25 + 24),
              *((_WORD *)this + 36 * v25 + 28),
              v27,
              *((_WORD *)this + 36 * v25 + 40));
      top = v28->m128i_u64[1];
      v29 = v28->m128i_i64[0];
      if ( v49 > (int)v29 )
      {
        if ( v26 < (int)top )
        {
          v31 = 0;
          goto LABEL_36;
        }
        v30 = v26 - top;
      }
      else
      {
        v30 = v29 - v49;
      }
      v31 = v30 + 1;
LABEL_36:
      v32 = HIDWORD(v29);
      if ( v51 <= (int)v32 )
      {
        v33 = v32 - v51;
LABEL_41:
        v34 = v33 + 1;
        goto LABEL_42;
      }
      top >>= 32;
      if ( v45 >= (int)top )
      {
        v33 = v45 - top;
        goto LABEL_41;
      }
      v34 = 0;
LABEL_42:
      v35 = v31 * v31 + v34 * v34;
      if ( v35 < v24 )
      {
        v11 = (_DWORD *)((char *)this + 72 * v25 + 16);
        v24 = v35;
      }
      if ( ++v25 >= *v46 )
      {
        goto LABEL_45;
      }
    }
  }
  return 0LL;
}
