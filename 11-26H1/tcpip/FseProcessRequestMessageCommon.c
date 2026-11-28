/*
 * XREFs of FseProcessRequestMessageCommon @ 0x1401C0F04
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1400F5050 (FseProcessPortReserveRequest.c)
 *     FseProcessPortReleaseRequest @ 0x1401379EC (FseProcessPortReleaseRequest.c)
 *     FseProcessClientInitRequest @ 0x1401C07F4 (FseProcessClientInitRequest.c)
 * Callees:
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 *     CreateMessageContext @ 0x1401C0624 (CreateMessageContext.c)
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 *     PopulateResponseData @ 0x1401C1BE4 (PopulateResponseData.c)
 *     WPP_SF_di @ 0x1401C2194 (WPP_SF_di.c)
 */

__int64 __fastcall FseProcessRequestMessageCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *a5,
        unsigned int a6,
        char a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  int v13; // esi
  int MessageContext; // eax
  __int64 v15; // r8
  int v16; // r9d
  int v18; // ebx
  _QWORD v19[7]; // [rsp+50h] [rbp-38h] BYREF

  v13 = a1;
  v19[0] = 0LL;
  MessageContext = CreateMessageContext(a1, a2, 1, 0, a4, a5, a6, a11, v19);
  if ( MessageContext >= 0 )
  {
    v18 = v19[0];
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
        a2,
        v19[0] + 112LL);
    LOBYTE(v16) = a7;
    return FseSendRequestMessage(v13, v18, v15, v16, a8, a9);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v15, (unsigned int)MessageContext, a2);
    return PopulateResponseData(1, a4, -1073741801, 0, a11);
  }
}
