/*
 * XREFs of FseProcessRequestMessageCommon
 * Callers:
 *     FseProcessClientInitRequest
 *     FseProcessPortReleaseRequest
 *     FseProcessPortReserveRequest
 * Callees:
 *     CreateMessageContext
 *     FseSendRequestMessage
 *     PopulateResponseData
 *     WPP_SF_di
 *     WPP_SF_qq
 */

void __fastcall FseProcessRequestMessageCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *a5,
        unsigned int a6,
        char a7,
        char a8,
        char a9,
        int a10,
        __int64 a11)
{
  int MessageContext; // eax
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17[7]; // [rsp+50h] [rbp-38h] BYREF

  v17[0] = 0LL;
  MessageContext = CreateMessageContext(a1, a2, 1, 0, a4, a5, a6, a11, v17);
  if ( MessageContext >= 0 )
  {
    v16 = v17[0];
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0x1Eu,
        (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
        a2,
        v17[0] + 112);
    }
    FseSendRequestMessage(a1, v16, v15, a7, a8, a9);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_di(WPP_GLOBAL_Control->Logger, (__int64)&WPP_GLOBAL_Control, v15, (unsigned int)MessageContext, a2);
    }
    PopulateResponseData(1, a4, -1073741801, 0LL, a11);
  }
}
