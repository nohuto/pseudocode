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

bool __fastcall GetWndSBParmsCrossProcess(const struct tagWND *a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // r13
  char v6; // di
  char v7; // r14
  int v8; // edx
  __int64 v9; // r8
  char v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v15; // r8
  int v16; // r14d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  int v19; // edx
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  void *v29; // r9
  __int64 v30; // [rsp+20h] [rbp-118h]
  __int64 v31; // [rsp+28h] [rbp-110h]
  __int64 v32; // [rsp+30h] [rbp-108h]
  __int64 v33; // [rsp+38h] [rbp-100h]
  char v34; // [rsp+80h] [rbp-B8h]
  unsigned __int64 *Address; // [rsp+88h] [rbp-B0h]
  _QWORD *Addressb; // [rsp+88h] [rbp-B0h]
  volatile void **Addressc; // [rsp+88h] [rbp-B0h]
  volatile void *Addressa; // [rsp+88h] [rbp-B0h]
  char v39; // [rsp+94h] [rbp-A4h]
  __int128 v41; // [rsp+C8h] [rbp-70h]
  __int128 v42; // [rsp+D8h] [rbp-60h]

  v3 = a3;
  v6 = 1;
  v39 = 1;
  v7 = 1;
  if ( !GETCLIENTWNDINFO(a1) || !*(_QWORD *)(GETCLIENTWNDINFO(a1) + 32) )
  {
    v7 = 0;
  }
  if ( v7 )
  {
    Address = *(unsigned __int64 **)(GETCLIENTWNDINFO(a1) + 32);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(Address, 0x24uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v41 = *(_OWORD *)Address;
    v42 = *((_OWORD *)Address + 1);
    v16 = *((_DWORD *)Address + 8);
    v17 = Address[2];
    if ( a2 != 1 )
    {
      v17 = *Address;
    }
    v18 = HIDWORD(v17);
    v19 = v3[1];
    if ( (v19 & 1) != 0 )
    {
      v3[2] = v18;
      v20 = DWORD2(v42);
      if ( a2 != 1 )
      {
        v20 = DWORD2(v41);
      }
      v3[3] = v20;
    }
    if ( (v19 & 2) != 0 )
    {
      v21 = HIDWORD(*((_QWORD *)&v42 + 1));
      if ( a2 != 1 )
      {
        LODWORD(v21) = HIDWORD(v41);
      }
      v3[4] = v21;
    }
    if ( (v19 & 4) != 0 )
    {
      v22 = v16;
      if ( a2 != 1 )
      {
        v22 = v42;
      }
      v3[5] = v22;
    }
    if ( (v19 & 0x10) != 0 )
    {
      Addressb = *(_QWORD **)(*((_QWORD *)a1 + 2) + 512LL);
      v23 = PsGetCurrentProcessWow64Process();
      ProbeForRead(Addressb, 0x138uLL, v23 != 0 ? 1 : 4);
      Addressc = (volatile void **)Addressb[35];
      v24 = PsGetCurrentProcessWow64Process();
      ProbeForRead(Addressc, 0x18uLL, v24 != 0 ? 1 : 4);
      Addressa = *Addressc;
      v25 = PsGetCurrentProcessWow64Process();
      ProbeForRead(Addressa, 0x68uLL, v25 != 0 ? 1 : 4);
      if ( Addressa && *((_DWORD *)Addressa + 22) == a2 && *((const struct tagWND **)Addressa + 1) == a1 )
      {
        v3[6] = *((_DWORD *)Addressa + 21);
      }
      else
      {
        if ( a2 != 1 )
        {
          v16 = v42;
        }
        v3[6] = v16;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
      v39 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v19, v15);
      GetScrollbarTypeString(a2, v27, v28, *(_QWORD *)(UserSessionState + 70528));
      WPP_RECORDER_AND_TRACE_SF_qsDddddd(WPP_GLOBAL_Control->Logger, v39, v34, v29, v30, v31, v32, v33);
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
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)a1;
      v12 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v10,
        *(void **)(v12 + 70528),
        2u,
        9u,
        0x11u,
        (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids,
        v11);
    }
    return 0;
  }
}
