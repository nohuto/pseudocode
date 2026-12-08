/*
 * XREFs of GetWndSBParmsCrossProcess
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_735e0558695e6dec8da91e7614b43783___
 * Callees:
 *     GETCLIENTWNDINFO
 *     GetScrollbarTypeString
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qsDddddd
 */

bool __fastcall GetWndSBParmsCrossProcess(const struct tagWND *a1, int a2, unsigned int *a3)
{
  unsigned int *v3; // r13
  char v6; // di
  char v7; // r14
  __int64 v8; // rdx
  char v9; // r14
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWow64Process; // rax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  void *v24; // r9
  __int64 v25; // [rsp+20h] [rbp-118h]
  __int64 v26; // [rsp+28h] [rbp-110h]
  __int64 v27; // [rsp+30h] [rbp-108h]
  __int64 v28; // [rsp+38h] [rbp-100h]
  char v29; // [rsp+80h] [rbp-B8h]
  unsigned int *Address; // [rsp+88h] [rbp-B0h]
  _QWORD *Addressb; // [rsp+88h] [rbp-B0h]
  volatile void **Addressc; // [rsp+88h] [rbp-B0h]
  volatile void *Addressa; // [rsp+88h] [rbp-B0h]
  char v34; // [rsp+94h] [rbp-A4h]
  __int128 v36; // [rsp+C8h] [rbp-70h]
  __int128 v37; // [rsp+D8h] [rbp-60h]

  v3 = a3;
  v6 = 1;
  v34 = 1;
  v7 = 1;
  if ( !GETCLIENTWNDINFO(a1) || !*(_QWORD *)(GETCLIENTWNDINFO(a1) + 32) )
  {
    v7 = 0;
  }
  if ( v7 )
  {
    Address = *(unsigned int **)(GETCLIENTWNDINFO(a1) + 32);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(Address, 0x24uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v36 = *(_OWORD *)Address;
    v37 = *((_OWORD *)Address + 1);
    v14 = Address[8];
    v15 = *((_QWORD *)Address + 2);
    if ( a2 != 1 )
    {
      v15 = *(_QWORD *)Address;
    }
    v16 = HIDWORD(v15);
    v17 = v3[1];
    if ( (v17 & 1) != 0 )
    {
      v3[2] = v16;
      v18 = DWORD2(v37);
      if ( a2 != 1 )
      {
        v18 = DWORD2(v36);
      }
      v3[3] = v18;
    }
    if ( (v17 & 2) != 0 )
    {
      v19 = HIDWORD(*((_QWORD *)&v37 + 1));
      if ( a2 != 1 )
      {
        LODWORD(v19) = HIDWORD(v36);
      }
      v3[4] = v19;
    }
    if ( (v17 & 4) != 0 )
    {
      v20 = v14;
      if ( a2 != 1 )
      {
        v20 = v37;
      }
      v3[5] = v20;
    }
    if ( (v17 & 0x10) != 0 )
    {
      Addressb = *(_QWORD **)(*((_QWORD *)a1 + 2) + 512LL);
      v21 = PsGetCurrentProcessWow64Process();
      ProbeForRead(Addressb, 0x138uLL, v21 != 0 ? 1 : 4);
      Addressc = (volatile void **)Addressb[35];
      v22 = PsGetCurrentProcessWow64Process();
      ProbeForRead(Addressc, 0x18uLL, v22 != 0 ? 1 : 4);
      Addressa = *Addressc;
      v23 = PsGetCurrentProcessWow64Process();
      ProbeForRead(Addressa, 0x68uLL, v23 != 0 ? 1 : 4);
      if ( Addressa && *((_DWORD *)Addressa + 22) == a2 && *((const struct tagWND **)Addressa + 1) == a1 )
      {
        v3[6] = *((_DWORD *)Addressa + 21);
      }
      else
      {
        if ( a2 != 1 )
        {
          v14 = v37;
        }
        v3[6] = v14;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
      v34 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
      GetScrollbarTypeString(a2);
      WPP_RECORDER_AND_TRACE_SF_qsDddddd(WPP_GLOBAL_Control->Logger, v34, v29, v24, v25, v26, v27, v28);
      v3 = a3;
    }
    return (v3[1] & 0x17) != 0;
  }
  else
  {
    UserSetLastError(1447);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v9,
        *(void **)(UserSessionState + 70528),
        2u,
        9u,
        0x11u,
        (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids,
        v10);
    }
    return 0;
  }
}
