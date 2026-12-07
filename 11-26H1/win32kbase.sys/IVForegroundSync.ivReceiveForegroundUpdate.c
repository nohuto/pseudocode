/*
 * XREFs of ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     _guard_dispatch_icall
 *     ApiSetEditionInternalSetCursorPos
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall IVForegroundSync::ivReceiveForegroundUpdate(
        IVForegroundSync *this,
        const struct _IVForegroundPacket *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rdx
  char v4; // bp
  char v5; // r14
  int v6; // ebx
  __int64 v7; // rdi
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  char v10; // di
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64); // rax
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h]

  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *((_DWORD *)this + 2);
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70512),
      4u,
      0xDu,
      0x11u,
      &WPP_d763e2babcc93ef854e00ac0d326f989_Traceguids,
      v7,
      v6);
  }
  v9 = *(_QWORD *)((char *)this + 12);
  if ( v9 != 0xFFFF8300FFFF8300uLL )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      LODWORD(v16) = HIDWORD(v9);
      LODWORD(v15) = v9;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 70512),
        4u,
        0xDu,
        0x12u,
        &WPP_d763e2babcc93ef854e00ac0d326f989_Traceguids,
        v15,
        v16);
    }
    ApiSetEditionInternalSetCursorPos((unsigned int)v9, HIDWORD(v9));
  }
  v13 = 0LL;
  if ( *((_DWORD *)this + 2) != 1 )
  {
    v13 = *(_QWORD *)this;
  }
  v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4808LL);
  if ( v14 )
  {
    v14(v13);
  }
}
