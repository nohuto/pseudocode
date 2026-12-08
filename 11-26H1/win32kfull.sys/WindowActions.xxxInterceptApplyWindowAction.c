/*
 * XREFs of ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptApplyWindowAction(
        WindowActions *this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WindowAction *a3)
{
  char v5; // r14
  char v6; // si
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  int v9; // ebx
  int v10; // r14d
  int v11; // edx
  struct CInterceptWindowProp *v12; // rax
  struct CInterceptWindowProp *v13; // rsi
  CMonitorTopology *v14; // rcx
  volatile signed __int32 *v15; // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  int v27; // eax
  int v28; // [rsp+50h] [rbp-39h] BYREF
  int v29; // [rsp+54h] [rbp-35h]
  int v30; // [rsp+58h] [rbp-31h]
  __int64 v31; // [rsp+5Ch] [rbp-2Dh]
  __int64 v32; // [rsp+64h] [rbp-25h]
  __int64 v33; // [rsp+70h] [rbp-19h]
  int v34; // [rsp+78h] [rbp-11h]
  __int128 v35; // [rsp+7Ch] [rbp-Dh]
  __int128 v36; // [rsp+8Ch] [rbp+3h]
  int v37; // [rsp+9Ch] [rbp+13h]
  __int64 v38; // [rsp+A0h] [rbp+17h]
  int v39; // [rsp+A8h] [rbp+1Fh]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v7);
  }
  memset_0(&v28, 0, 0x60uLL);
  v9 = *(_DWORD *)a2;
  v10 = *((_DWORD *)a2 + 1);
  if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    if ( !SaveSystemOperationData(this, (struct tagWND *)((char *)a2 + 108)) )
    {
      return;
    }
    v11 = v28 | 0x400;
    v28 |= 0x400u;
  }
  else
  {
    v11 = v28;
  }
  if ( (v9 & 0x200) != 0 )
  {
    v12 = CInterceptWindowProp::GetOrCreate(this);
    v13 = v12;
    if ( v12 )
    {
      v14 = (CMonitorTopology *)*((_QWORD *)v12 + 8);
      if ( v14 )
      {
        CMonitorTopology::Release(v14);
      }
      v15 = (volatile signed __int32 *)*((_QWORD *)a2 + 21);
      *((_QWORD *)v13 + 8) = v15;
      _InterlockedIncrement(v15);
      *((_BYTE *)v13 + 57) = *((_BYTE *)a2 + 6) & 1;
      *((_BYTE *)v13 + 56) = (*((_DWORD *)a2 + 1) & 0x1000) != 0;
      if ( (*((_DWORD *)a2 + 1) & 0x4000) != 0 )
      {
        *(_OWORD *)((char *)v13 + 72) = *(_OWORD *)((char *)a2 + 76);
      }
      if ( (*((_DWORD *)a2 + 1) & 0x8000) != 0 )
      {
        *((_DWORD *)v13 + 22) = *((_DWORD *)a2 + 23);
      }
    }
    v16 = *((_QWORD *)a2 + 21);
    v11 = v28 | 0x200;
    v28 |= 0x200u;
    v39 = *(_DWORD *)(v16 + 12);
  }
  if ( (v9 & 1) != 0 )
  {
    v17 = *((unsigned __int8 *)a2 + 8);
    v11 |= 1u;
    v28 = v11;
    v30 = v17;
  }
  if ( (v9 & 2) != 0 )
  {
    v18 = *(_QWORD *)((char *)a2 + 12);
    v11 |= 2u;
    v28 = v11;
    v31 = v18;
  }
  if ( (v9 & 4) != 0 )
  {
    v19 = *(_QWORD *)((char *)a2 + 20);
    v11 |= 4u;
    v28 = v11;
    v32 = v19;
  }
  if ( (v9 & 8) != 0 )
  {
    v20 = *((_QWORD *)a2 + 4);
    v11 |= 8u;
    v28 = v11;
    v33 = v20;
  }
  if ( (v9 & 0x10) != 0 && (v11 |= 0x10u, v28 = v11, (v10 & 4) != 0) )
  {
    v21 = v29 | 8;
    v29 |= 8u;
  }
  else
  {
    v21 = v29;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v22 = *((_DWORD *)a2 + 10);
    v11 |= 0x20u;
    v28 = v11;
    switch ( v22 )
    {
      case 1:
        v34 = 1;
        break;
      case 2:
        v34 = 2;
        break;
      case 3:
        v34 = 3;
        break;
      default:
        v34 = v22 != 0 ? v34 : 0;
        break;
    }
  }
  if ( (v9 & 0x100) != 0 )
  {
    v23 = *(_QWORD *)((char *)a2 + 100);
    v11 |= 0x80u;
    v28 = v11;
    v38 = v23;
  }
  if ( (v10 & 0x200) != 0 )
  {
    v24 = *(_QWORD *)((char *)a2 + 100);
    v21 |= 0x400u;
    v29 = v21;
    v38 = v24;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v25 = *(_OWORD *)((char *)a2 + 44);
    v11 |= 0x40u;
    v28 = v11;
    v35 = v25;
  }
  if ( (v9 & 0x80) != 0 )
  {
    v28 = v11 | 0x100;
  }
  if ( (v10 & 1) != 0 )
  {
    v21 |= 1u;
    v29 = v21;
  }
  if ( (v10 & 8) != 0 )
  {
    v21 |= 0x10u;
    v29 = v21;
  }
  if ( (v10 & 0x10) != 0 )
  {
    v21 |= 0x20u;
    v29 = v21;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v21 |= 0x40u;
    v29 = v21;
  }
  if ( (v10 & 0x40) != 0 )
  {
    v21 |= 0x80u;
    v29 = v21;
  }
  if ( (v10 & 0x80) != 0 )
  {
    v26 = *(_OWORD *)((char *)a2 + 60);
    v21 |= 0x100u;
    v29 = v21;
    v36 = v26;
  }
  if ( (v10 & 0x100) != 0 )
  {
    v27 = *((_DWORD *)a2 + 24);
    v29 = v21 | 0x200;
    v37 = v27;
  }
  xxxSendMessage(this, 838LL, 0LL, &v28);
}
