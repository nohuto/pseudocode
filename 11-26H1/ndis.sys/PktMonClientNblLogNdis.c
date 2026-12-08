/*
 * XREFs of PktMonClientNblLogNdis
 * Callers:
 *     ??$ndisDataPathExpandStackCallback@$01$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z@@YAXPEAX@Z
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall PktMonClientNblLogNdis(__int64 a1, struct _NET_BUFFER_LIST *a2, __int64 a3, int a4)
{
  __int64 v7; // rax
  int v8; // ebp
  bool v9; // zf
  __int64 v10; // rdx
  _WORD v11[4]; // [rsp+30h] [rbp-38h] BYREF
  struct _NET_BUFFER_LIST *v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  int v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+4Ch] [rbp-1Ch]
  __int64 v17; // [rsp+50h] [rbp-18h]

  if ( byte_1401257C0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 56) & 1) != 0 )
      {
        v8 = *(_DWORD *)(a1 + 32);
        v9 = (a2->NblFlags & 0x8000) == 0;
        memset(&v11[1], 0, 6);
        v16 = 0;
        if ( v9 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v10 = *(_QWORD *)(a1 + 16);
            v11[0] = 40;
            v12 = a2;
            v13 = 1;
            v14 = v8;
            v15 = a4;
            v17 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, _WORD *, _QWORD))(*((_QWORD *)&xmmword_1401257E0 + 1) + 40LL))(
              xmmword_1401257E0,
              v10,
              v11,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
  }
}
