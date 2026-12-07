/*
 * XREFs of ?UpdateCapabilities@tagPROCESSINFO@@QEAA?AW4Win32ProcessCapabilities@@W42@0@Z
 * Callers:
 *     ?SetProcessInitialCapabilities@@YAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Dii
 */

__int64 __fastcall tagPROCESSINFO::UpdateCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // rdx
  char v7; // bp
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  BOOL v11; // esi
  char v12; // r14
  int v13; // ebx
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+48h] [rbp-40h]

  v3 = *(_QWORD *)(a1 + 1184);
  v4 = ~a2;
  v5 = a3 & a2;
  *(_QWORD *)(a1 + 1184) = v5 | v3 & v4;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    HIDWORD(v20) = HIDWORD(v3);
    WPP_RECORDER_AND_TRACE_SF_Dii(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70512),
      v16,
      v17,
      v18,
      v19);
  }
  if ( *(_BYTE *)(a1 + 1192) != 1 )
  {
    *(_QWORD *)(a1 + 808) |= 0x20000000000uLL;
  }
  LOBYTE(v5) = 2;
  if ( (((unsigned __int8)v3 ^ *(_BYTE *)(a1 + 1184)) & 2) != 0 )
  {
    v11 = (*(_QWORD *)(a1 + 1184) & 2) != 0;
    _InterlockedExchange((volatile __int32 *)(a1 + 288), v11);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_DWORD *)(a1 + 56);
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      LODWORD(v20) = v11;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v12,
        *(void **)(v14 + 70512),
        4u,
        8u,
        0xBu,
        (GUID *)&WPP_44da582e87233c504346320daa517244_Traceguids,
        v13,
        v20);
    }
  }
  return v3;
}
