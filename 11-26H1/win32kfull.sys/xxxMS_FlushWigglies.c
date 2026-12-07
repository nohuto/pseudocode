/*
 * XREFs of ?xxxMS_FlushWigglies@@YAXXZ
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalGetMessage
 */

void __fastcall xxxMS_FlushWigglies(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v7; // [rsp+20h] [rbp-58h]
  _OWORD v8[3]; // [rsp+40h] [rbp-38h] BYREF

  memset(v8, 0, sizeof(v8));
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
  }
  do
  {
    LODWORD(v7) = 3;
  }
  while ( (unsigned int)xxxInternalGetMessage(v8, 0LL, 0x200u, 0x200u, v7, 0) );
}
