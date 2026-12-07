/*
 * XREFs of ?ClearForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

__int64 __fastcall tagTHREADINFO::ClearForegroundActivate(__int64 a1, int a2)
{
  char v4; // r14
  char v5; // r15
  int v6; // edi
  unsigned int TID; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  unsigned int v11; // ecx
  __int64 result; // rax

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_DWORD *)(a1 + 1772);
    TID = (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)a1);
    UserSessionState = W32GetUserSessionState(v9, v8);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70512),
      4u,
      0xDu,
      0xBu,
      (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      a2,
      TID,
      v6);
  }
  v11 = *(_DWORD *)(a1 + 1772);
  result = a2 & v11;
  if ( ((unsigned __int8)a2 & *(_BYTE *)(a1 + 1772) & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 1776) = 0;
  }
  *(_DWORD *)(a1 + 1772) = v11 & ~a2;
  return result;
}
