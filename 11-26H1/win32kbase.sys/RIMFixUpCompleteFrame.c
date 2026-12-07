/*
 * XREFs of RIMFixUpCompleteFrame
 * Callers:
 *     rimFindOtherQueuedFrames
 *     RIMFixUpCompleteFrames
 *     rimProcessInput
 * Callees:
 *     traceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall RIMFixUpCompleteFrame(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5)
{
  int v5; // r12d
  BOOL v9; // r14d
  char v10; // si
  char v11; // bp
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rsi
  _QWORD *j; // rbp
  char v18; // bl
  _UNKNOWN **v19; // rax
  char v20; // di
  __int64 v21; // rax
  _QWORD *v22; // rsi
  unsigned int i; // ebp

  v5 = 0;
  v9 = !a5 && *(_DWORD *)(a1 + 848) == 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x3Au,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  if ( v9 )
  {
    ProbeForWrite((volatile void *)a3, *(unsigned int *)a4, 8u);
  }
  if ( *(_QWORD *)(a2 + 328) )
  {
    v5 = 1;
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(a2 + 328);
  }
  v13 = a4[27];
  if ( v13 )
  {
    *(_QWORD *)(a3 + 216) = a3 + v13 - (_QWORD)a4;
  }
  v14 = a4[29];
  if ( v14 )
  {
    *(_QWORD *)(a3 + 232) = a3 + v14 - (_QWORD)a4;
    if ( v5 )
    {
      v22 = *(_QWORD **)(a3 + 232);
      for ( i = 0; i < *(_DWORD *)(a3 + 24); v22 += 24 )
      {
        if ( v9 )
        {
          ProbeForWrite(v22, 0xC0uLL, 8u);
        }
        ++i;
        v22[4] = *(_QWORD *)(a2 + 328);
      }
    }
    traceFrame(a3, a2, a3);
  }
  v15 = a4[28];
  if ( v15 )
  {
    *(_QWORD *)(a3 + 224) = a3 + v15 - (_QWORD)a4;
    v16 = a4[28];
    for ( j = *(_QWORD **)(a3 + 224); v16; v16 = *(_QWORD *)(v16 + 16) )
    {
      if ( *(_QWORD *)(v16 + 8) )
      {
        if ( v9 )
        {
          ProbeForWrite(j, 0x18uLL, 8u);
        }
        j[1] = a3 + *(_QWORD *)(v16 + 8) - (_QWORD)a4;
      }
      if ( *(_QWORD *)(v16 + 16) )
      {
        if ( v9 )
        {
          ProbeForWrite(j, 0x18uLL, 8u);
        }
        j[2] = a3 + *(_QWORD *)(v16 + 16) - (_QWORD)a4;
        j = (_QWORD *)j[2];
      }
    }
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v19 = &WPP_RECORDER_INITIALIZED;
  v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    LODWORD(v19) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v18,
                     v20,
                     *(void **)(v21 + 20504),
                     4u,
                     1u,
                     0x3Bu,
                     &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  return (int)v19;
}
