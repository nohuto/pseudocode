/*
 * XREFs of ?xxxMS_FlushWigglies@@YAXXZ
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalGetMessage
 */

void __fastcall xxxMS_FlushWigglies(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v5; // [rsp+20h] [rbp-58h]
  _OWORD v6[3]; // [rsp+40h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
  do
  {
    LODWORD(v5) = 3;
  }
  while ( (unsigned int)xxxInternalGetMessage(v6, 0LL, 0x200u, 0x200u, v5, 0) );
}
