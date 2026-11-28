/*
 * XREFs of WPP_SF_sd @ 0x140089308
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14003C7F4 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
           92LL,
           "CSession::QueryRemoteSessionType");
}
