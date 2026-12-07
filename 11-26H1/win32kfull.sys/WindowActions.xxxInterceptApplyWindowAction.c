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
        const struct AdvancedWindowPos::WindowAction *a3,
        __int64 a4)
{
  char v6; // r14
  char v7; // si
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  int v13; // r14d
  __int64 v14; // rdx
  struct CInterceptWindowProp *v15; // rax
  struct CInterceptWindowProp *v16; // rsi
  CMonitorTopology *v17; // rcx
  volatile signed __int32 *v18; // rax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  int v30; // eax
  unsigned int v31; // [rsp+50h] [rbp-39h] BYREF
  int v32; // [rsp+54h] [rbp-35h]
  int v33; // [rsp+58h] [rbp-31h]
  __int64 v34; // [rsp+5Ch] [rbp-2Dh]
  __int64 v35; // [rsp+64h] [rbp-25h]
  __int64 v36; // [rsp+70h] [rbp-19h]
  int v37; // [rsp+78h] [rbp-11h]
  __int128 v38; // [rsp+7Ch] [rbp-Dh]
  __int128 v39; // [rsp+8Ch] [rbp+3h]
  int v40; // [rsp+9Ch] [rbp+13h]
  __int64 v41; // [rsp+A0h] [rbp+17h]
  int v42; // [rsp+A8h] [rbp+1Fh]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v8 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v8);
  }
  memset_0(&v31, 0, 0x60uLL);
  v12 = *(_DWORD *)a2;
  v13 = *((_DWORD *)a2 + 1);
  if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    if ( !SaveSystemOperationData(this, (struct tagWND *)((char *)a2 + 108), v10, v11) )
    {
      return;
    }
    v14 = v31 | 0x400;
    v31 |= 0x400u;
  }
  else
  {
    v14 = v31;
  }
  if ( (v12 & 0x200) != 0 )
  {
    v15 = CInterceptWindowProp::GetOrCreate(this, v14, v10, v11);
    v16 = v15;
    if ( v15 )
    {
      v17 = (CMonitorTopology *)*((_QWORD *)v15 + 8);
      if ( v17 )
      {
        CMonitorTopology::Release(v17);
      }
      v18 = (volatile signed __int32 *)*((_QWORD *)a2 + 21);
      *((_QWORD *)v16 + 8) = v18;
      _InterlockedIncrement(v18);
      *((_BYTE *)v16 + 57) = *((_BYTE *)a2 + 6) & 1;
      *((_BYTE *)v16 + 56) = (*((_DWORD *)a2 + 1) & 0x1000) != 0;
      if ( (*((_DWORD *)a2 + 1) & 0x4000) != 0 )
      {
        *(_OWORD *)((char *)v16 + 72) = *(_OWORD *)((char *)a2 + 76);
      }
      if ( (*((_DWORD *)a2 + 1) & 0x8000) != 0 )
      {
        *((_DWORD *)v16 + 22) = *((_DWORD *)a2 + 23);
      }
    }
    v19 = *((_QWORD *)a2 + 21);
    LODWORD(v14) = v31 | 0x200;
    v31 |= 0x200u;
    v42 = *(_DWORD *)(v19 + 12);
  }
  if ( (v12 & 1) != 0 )
  {
    v20 = *((unsigned __int8 *)a2 + 8);
    LODWORD(v14) = v14 | 1;
    v31 = v14;
    v33 = v20;
  }
  if ( (v12 & 2) != 0 )
  {
    v21 = *(_QWORD *)((char *)a2 + 12);
    LODWORD(v14) = v14 | 2;
    v31 = v14;
    v34 = v21;
  }
  if ( (v12 & 4) != 0 )
  {
    v22 = *(_QWORD *)((char *)a2 + 20);
    LODWORD(v14) = v14 | 4;
    v31 = v14;
    v35 = v22;
  }
  if ( (v12 & 8) != 0 )
  {
    v23 = *((_QWORD *)a2 + 4);
    LODWORD(v14) = v14 | 8;
    v31 = v14;
    v36 = v23;
  }
  if ( (v12 & 0x10) != 0 && (LODWORD(v14) = v14 | 0x10, v31 = v14, (v13 & 4) != 0) )
  {
    v24 = v32 | 8;
    v32 |= 8u;
  }
  else
  {
    v24 = v32;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v25 = *((_DWORD *)a2 + 10);
    LODWORD(v14) = v14 | 0x20;
    v31 = v14;
    switch ( v25 )
    {
      case 1:
        v37 = 1;
        break;
      case 2:
        v37 = 2;
        break;
      case 3:
        v37 = 3;
        break;
      default:
        v37 = v25 != 0 ? v37 : 0;
        break;
    }
  }
  if ( (v12 & 0x100) != 0 )
  {
    v26 = *(_QWORD *)((char *)a2 + 100);
    LODWORD(v14) = v14 | 0x80;
    v31 = v14;
    v41 = v26;
  }
  if ( (v13 & 0x200) != 0 )
  {
    v27 = *(_QWORD *)((char *)a2 + 100);
    v24 |= 0x400u;
    v32 = v24;
    v41 = v27;
  }
  if ( (v12 & 0x40) != 0 )
  {
    v28 = *(_OWORD *)((char *)a2 + 44);
    LODWORD(v14) = v14 | 0x40;
    v31 = v14;
    v38 = v28;
  }
  if ( (v12 & 0x80) != 0 )
  {
    v31 = v14 | 0x100;
  }
  if ( (v13 & 1) != 0 )
  {
    v24 |= 1u;
    v32 = v24;
  }
  if ( (v13 & 8) != 0 )
  {
    v24 |= 0x10u;
    v32 = v24;
  }
  if ( (v13 & 0x10) != 0 )
  {
    v24 |= 0x20u;
    v32 = v24;
  }
  if ( (v13 & 0x20) != 0 )
  {
    v24 |= 0x40u;
    v32 = v24;
  }
  if ( (v13 & 0x40) != 0 )
  {
    v24 |= 0x80u;
    v32 = v24;
  }
  if ( (v13 & 0x80) != 0 )
  {
    v29 = *(_OWORD *)((char *)a2 + 60);
    v24 |= 0x100u;
    v32 = v24;
    v39 = v29;
  }
  if ( (v13 & 0x100) != 0 )
  {
    v30 = *((_DWORD *)a2 + 24);
    v32 = v24 | 0x200;
    v40 = v30;
  }
  xxxSendMessage(this, 838LL, 0LL, &v31);
}
