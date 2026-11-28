/*
 * XREFs of StateMachineRun @ 0x14003DC90
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     _tlgCreate1Sz_wchar_t @ 0x140003788 (_tlgCreate1Sz_wchar_t.c)
 *     StateMachineHandleCallTransition @ 0x1400225F0 (StateMachineHandleCallTransition.c)
 *     SignalManagerResetSignal @ 0x1400226E0 (SignalManagerResetSignal.c)
 *     SignalManagerGetSignal @ 0x140024BF0 (SignalManagerGetSignal.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     SignalManagerWaitForSignal @ 0x14002BC20 (SignalManagerWaitForSignal.c)
 *     StateMachineThreadContext_GetFreeContext @ 0x1400322D0 (StateMachineThreadContext_GetFreeContext.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x140039B9C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     SignalManagerValidateNoSignals @ 0x14003B888 (SignalManagerValidateNoSignals.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14003C93C (StateMachineThreadContext_FreeContextPool.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14003E350 (StateMachineThreadContext_InitializeContextPool.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // r15
  int *v4; // rsi
  __int128 v5; // xmm6
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // ebx
  int i; // r12d
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 FreeContext; // rax
  __int64 v15; // r9
  __int64 v16; // xmm0_8
  __int64 v17; // r14
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // rbx
  DWORD LastError; // eax
  __int64 v22; // r13
  CMachine *v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 v28; // rax
  __int64 v29; // rsi
  unsigned int v30; // ebx
  __int64 v31; // rdx
  unsigned int j; // ebx
  __int64 v33; // r8
  int *v34; // r13
  int v35; // ecx
  __int64 v36; // [rsp+38h] [rbp-D0h] BYREF
  int v37; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-C0h]
  _OWORD v39[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-88h]
  __int64 SessionId; // [rsp+88h] [rbp-80h] BYREF
  GUID v42; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v43[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v44[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-38h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v49[96]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v50[424]; // [rsp+160h] [rbp+58h] BYREF

  v3 = qword_1400E1430;
  *(_QWORD *)&v39[0] = a3;
  v4 = a3;
  v38 = a2;
  v40 = 0LL;
  v5 = 0LL;
  v36 = -1LL;
  memset((char *)&v39[1] + 8, 0, 24);
  v37 = 0;
  v48 = 0LL;
  *(_OWORD *)((char *)v39 + 8) = 0LL;
  memset_0(v49, 0, sizeof(v49));
  memset_0(v50, 0, 0x1A0uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
  }
  v6 = StateMachineThreadContext_InitializeContextPool(&v48);
  v7 = v6;
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids,
        v6);
    }
    return v7;
  }
  else
  {
    v9 = 0;
    i = -1;
    do
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids,
          v9);
      }
      v11 = *(_QWORD *)(v3 + 16);
      v42 = 0LL;
      v12 = *(_QWORD *)(v11 + 8LL * v9);
      WLGetTSActivityId(&v42);
      if ( (unsigned int)dword_1400DD778 > 5 )
      {
        tlgCreate1Sz_wchar_t((__int64)v44, *(const BYTE **)v12);
        SessionId = NtCurrentPeb()->SessionId;
        *((_QWORD *)&v45 + 1) = &SessionId;
        v46 = 8LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1400DD778,
          byte_1400CBF64,
          &v42,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v43);
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
      }
      FreeContext = StateMachineThreadContext_GetFreeContext((__int64)&v48, v13, &v37);
      v16 = v40;
      v17 = FreeContext;
      *(_QWORD *)&v42.Data1 = FreeContext;
      *(_QWORD *)(FreeContext + 32) = v3;
      *(_QWORD *)(FreeContext + 40) = v38;
      *(_QWORD *)(FreeContext + 48) = 0LL;
      *(_DWORD *)(FreeContext + 96) = i;
      *(_OWORD *)(FreeContext + 72) = v5;
      *(_QWORD *)(FreeContext + 88) = v16;
      if ( v4 )
        v18 = *v4;
      else
        v18 = 0;
      *(_DWORD *)(v17 + 56) = v18;
      if ( *(_QWORD *)(v12 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, v17);
        }
        (*(void (__fastcall **)(__int64))(v12 + 8))(v17 + 32);
      }
      if ( *(_QWORD *)(v12 + 16) )
      {
        if ( !*(_QWORD *)(v12 + 24) )
          SignalManagerValidateNoSignals(*(PRTL_CRITICAL_SECTION *)v3, *(_DWORD *)(v12 + 32), *(_QWORD *)(v12 + 40));
        v19 = *(void **)(v17 + 8);
        *(_QWORD *)(v17 + 16) = v12;
        if ( !ResetEvent(v19)
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v20 = *((_QWORD *)WPP_GLOBAL_Control + 2);
          LastError = GetLastError();
          WPP_SF_d(v20, 0x23u, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, LastError);
        }
        *(_DWORD *)(v17 + 24) = -1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
        }
        SubmitThreadpoolWork(*(PTP_WORK *)v17);
      }
      v22 = v38;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
        }
        SignalManagerWaitForSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v12 + 32),
          *(_QWORD *)(v12 + 40),
          v15,
          (_DWORD *)&v36 + 1,
          (__int64)v39 + 8);
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
          v23 = WPP_GLOBAL_Control;
        }
        v24 = HIDWORD(v36);
        v25 = 3LL * HIDWORD(v36);
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 40) + 12LL * HIDWORD(v36) + 8) & 1) == 0 )
          break;
        memset_0(v43, 0, 0x48uLL);
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v23 + 2), 39LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
        v26 = *(_QWORD *)(v12 + 40);
        v45 = *(_OWORD *)((char *)v39 + 8);
        v43[0] = v3;
        v43[1] = v22;
        v43[2] = 0LL;
        v46 = *((_QWORD *)&v39[1] + 1);
        v47 = *(_DWORD *)(v26 + 4 * v25);
        StateMachineHandleCallTransition(v3, (__int64)v43, v12, v24);
      }
      v27 = *(_QWORD *)&v42.Data1;
      if ( *(_QWORD *)(v12 + 24) )
      {
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v23 + 2), 40LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, *(_QWORD *)&v42.Data1);
        *(_DWORD *)(v27 + 100) = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v25);
        (*(void (__fastcall **)(__int64))(v12 + 24))(v27 + 32);
        v23 = WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(v12 + 16) )
      {
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v23 + 2), 41LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids, v27);
        WaitForSingleObject(*(HANDLE *)(v27 + 8), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(
        *(PRTL_CRITICAL_SECTION *)v3,
        *(_DWORD *)(v12 + 32),
        *(_QWORD *)(v12 + 40),
        *(_QWORD *)(v3 + 32),
        &v36,
        (__int64)&v39[2]);
      v28 = (unsigned int)v36;
      if ( (_DWORD)v36 == -1 )
      {
        v5 = *(_OWORD *)((char *)v39 + 8);
        v28 = v24;
        v39[2] = *(_OWORD *)((char *)v39 + 8);
        LODWORD(v36) = v24;
        v40 = *((_QWORD *)&v39[1] + 1);
      }
      else
      {
        v5 = v39[2];
      }
      v29 = 3 * v28;
      v30 = 0;
      for ( i = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 12 * v28); v30 < *(_DWORD *)(v12 + 48); ++v30 )
      {
        v31 = *(unsigned int *)(*(_QWORD *)(v12 + 56) + 4LL * v30);
        if ( (_DWORD)v31 != *(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v29) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, v31, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * v31));
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j);
        if ( (*(_BYTE *)(v33 + 8) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, j, v33);
      }
      v34 = *(int **)&v39[0];
      v9 = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v29 + 4);
      if ( *(_QWORD *)&v39[0] )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids,
            *(_DWORD *)(v27 + 56));
        }
        *v34 = *(_DWORD *)(v27 + 56);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v9;
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 60) = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v29);
      v35 = *(_DWORD *)(v3 + 156);
      *(_DWORD *)(v3 + 156) = v35 + 1;
      if ( v35 == 7 )
        *(_DWORD *)(v3 + 156) = 0;
      v4 = v34;
    }
    while ( v9 != -1 );
    StateMachineThreadContext_FreeContextPool((__int64)&v48);
    return 0LL;
  }
}
