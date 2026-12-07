/*
 * XREFs of ?Freeze@tagPROCESSINFO@@AEAAXXZ
 * Callers:
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 * Callees:
 *     _guard_dispatch_icall
 *     FreezeThawProcessTimers
 *     WPP_RECORDER_AND_TRACE_SF_qDs
 */

void __fastcall tagPROCESSINFO::Freeze(tagPROCESSINFO *this, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bp
  char v6; // r14
  int v7; // ebx
  const char *v8; // rdi
  __int64 UserSessionState; // rax
  __int64 i; // rbx
  void (__fastcall *RegistryPath)(__int64); // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-30h]

  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = *((_DWORD *)this + 14);
    v8 = "Frozen";
    if ( *((_DWORD *)this + 294) )
    {
      v8 = "Running";
    }
    UserSessionState = W32GetUserSessionState("Running", a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qDs(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      v12,
      v13,
      0x25u,
      v14,
      (char)this,
      v7,
      v8);
  }
  if ( *((_DWORD *)this + 294) )
  {
    for ( i = *((_QWORD *)this + 43); i; i = *(_QWORD *)(i + 696) )
    {
      v4 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetWin32kBaseApiSetTable(v4) + 48);
      RegistryPath = (void (__fastcall *)(__int64))v4[20].RegistryPath;
      if ( RegistryPath )
      {
        RegistryPath(i);
      }
    }
    FreezeThawProcessTimers((__int64)this, 1u);
    *((_DWORD *)this + 294) = 0;
  }
}
