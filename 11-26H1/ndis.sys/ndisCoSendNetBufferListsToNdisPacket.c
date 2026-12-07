/*
 * XREFs of ?ndisCoSendNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCoSendPacketsToNdisPackets@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 *     __security_check_cookie
 *     memset
 *     NdisMCoSendNetBufferListsComplete
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisCoSendNetBufferListsToNdisPacket(_QWORD *a1, struct _NET_BUFFER_LIST *a2, int a3)
{
  char v6; // bl
  PNET_BUFFER_LIST Alignment; // rbx
  PNET_BUFFER_LIST v8; // rax
  struct _NDIS_PACKET **v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  PNET_BUFFER_LIST NetBufferLists; // [rsp+40h] [rbp-C0h]
  _NET_BUFFER *FirstNetBuffer; // [rsp+48h] [rbp-B8h]
  unsigned int v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+54h] [rbp-ACh]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  _BYTE v15[512]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v15, 0, sizeof(v15));
  v9[1] = (struct _NDIS_PACKET **)64;
  v9[0] = (struct _NDIS_PACKET **)v15;
  FirstNetBuffer = a2->FirstNetBuffer;
  v14 = a1[24];
  NetBufferLists = a2;
  v12 = 0;
  v13 = a3;
  do
  {
    v6 = ndisXlateSendNetBufferListsToPacketArray((struct _NDIS_NBLS_TO_PKT_ARRAY *)v9, 0);
    if ( v12 )
    {
      ndisCoSendPacketsToNdisPackets(a1, v9[0], v12);
    }
  }
  while ( v6 );
  Alignment = NetBufferLists;
  if ( NetBufferLists )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        3u,
        0xCu,
        (LPGUID)&WPP_04789eb9d50d37f5e019db2d2af48132_Traceguids);
    }
    if ( FirstNetBuffer != Alignment->FirstNetBuffer )
    {
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
    }
    if ( Alignment )
    {
      v8 = Alignment;
      do
      {
        v8->Status = -1073741823;
        v8 = (PNET_BUFFER_LIST)v8->Link.Alignment;
      }
      while ( v8 );
      NdisMCoSendNetBufferListsComplete(a1, Alignment, a3 & 1);
    }
  }
}
