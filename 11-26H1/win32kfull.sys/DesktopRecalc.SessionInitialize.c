/*
 * XREFs of ?SessionInitialize@DesktopRecalc@@YAXXZ
 * Callers:
 *     EditionUserInitialize
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_ds
 */

void __fastcall DesktopRecalc::SessionInitialize(DesktopRecalc *this)
{
  char v1; // si
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  int v5; // edx
  __int64 UserSessionState; // rdi
  __int64 v7; // r8
  bool v8; // r14
  WPP_TRACE_CONTROL_BLOCK **v9; // rcx
  char v10; // bp
  char v11; // bl
  void *v12; // r9
  const char *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v15) = 0;
  v1 = 1;
  v19 = 0;
  FastGetProfileIntFromID(0LL, 39LL, 616LL, 1LL, (__int64)&v19, v15);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v8 = v19 != 0;
  *(_BYTE *)(UserSessionState + 72532) = v19 != 0;
  v9 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v9) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v9 & 0x40) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v1 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = v19;
    v12 = *(void **)(W32GetUserSessionState((_DWORD)v9, v5, v7) + 70528);
    v13 = "ENABLED";
    if ( !v8 )
    {
      v13 = "DISABLED";
    }
    WPP_RECORDER_AND_TRACE_SF_ds(WPP_GLOBAL_Control->Logger, v1, v10, v12, v14, v16, v17, v18, v11, v13);
  }
  *(_DWORD *)(UserSessionState + 72504) = 5000;
  *(_BYTE *)(UserSessionState + 72533) = 0;
  *(_QWORD *)(UserSessionState + 72536) = 0LL;
  *(_DWORD *)(UserSessionState + 72544) = 0;
  *(_BYTE *)(UserSessionState + 72548) = 0;
}
