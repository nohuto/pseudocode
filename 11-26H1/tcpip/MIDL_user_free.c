/*
 * XREFs of MIDL_user_free @ 0x140273C20
 * Callers:
 *     FseCreatePortReserveRequestMessage @ 0x1400F51DC (FseCreatePortReserveRequestMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x140137B18 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreateClientInitMessage @ 0x1401BE144 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1401BE2B8 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1401BE45C (FseCreateInvalidVersionMessage.c)
 *     FseMidlObjectEncode @ 0x1401BE918 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1401C0924 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
