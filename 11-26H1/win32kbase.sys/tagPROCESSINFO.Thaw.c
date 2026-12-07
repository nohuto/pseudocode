/*
 * XREFs of ?Thaw@tagPROCESSINFO@@AEAAXXZ
 * Callers:
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 *     ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall
 *     FreezeThawProcessTimers
 *     WPP_RECORDER_AND_TRACE_SF_qDs
 */

void __fastcall tagPROCESSINFO::Thaw(tagPROCESSINFO *this, __int64 a2, __int64 a3)
{
  char v4; // bp
  char v5; // r14
  int v6; // ebx
  const char *v7; // rdi
  __int64 UserSessionState; // rax
  unsigned __int64 v9; // rcx
  __int64 i; // rbx
  void (__fastcall *v11)(__int64, _QWORD); // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-30h]

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *((_DWORD *)this + 14);
    v7 = "Frozen";
    if ( *((_DWORD *)this + 294) )
    {
      v7 = "Running";
    }
    UserSessionState = W32GetUserSessionState("Running", a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qDs(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70512),
      v12,
      v13,
      0x26u,
      v14,
      (char)this,
      v6,
      v7);
  }
  if ( *((_DWORD *)this + 294) != 1 )
  {
    v9 = 0xFFFFF78000000004uLL;
    for ( i = *((_QWORD *)this + 43); i; i = *(_QWORD *)(i + 696) )
    {
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48);
      v11 = *(void (__fastcall **)(__int64, _QWORD))(v9 + 1640);
      if ( v11 )
      {
        v11(i, (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
      }
    }
    FreezeThawProcessTimers((__int64)this, 0);
    *((_DWORD *)this + 294) = 1;
  }
}
