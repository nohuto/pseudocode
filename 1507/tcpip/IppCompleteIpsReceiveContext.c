/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C0166D3C
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0166F84 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IpIpsProviderClonePacket @ 0x1C0165EF0 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C0166210 (IpIpsProviderDropPackets.c)
 *     IppIpsForwardPackets @ 0x1C01676AC (IppIpsForwardPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, struct _NET_BUFFER_LIST **a2)
{
  struct _NET_BUFFER_LIST **v2; // r15
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  _QWORD *p_Alignment; // r14
  __int64 v7; // rbx
  struct _NET_BUFFER_LIST *v8; // rdx
  char v9; // al
  void *v10; // rcx
  char v11[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]
  struct _NET_BUFFER_LIST *v13; // [rsp+90h] [rbp+8h] BYREF
  struct _NET_BUFFER_LIST *v14; // [rsp+98h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 120LL);
  do
  {
    v14 = 0LL;
    p_Alignment = &v14;
    v7 = *(_QWORD *)(v3 + 24) + 48 * v4;
    v8 = *(struct _NET_BUFFER_LIST **)(v7 + 8);
    if ( !v8 )
      goto LABEL_20;
    v9 = *(_BYTE *)(v7 + 40);
    if ( (v9 & 0xC) != 0 )
    {
      *v2 = v8;
      v2 = *(struct _NET_BUFFER_LIST ***)(v7 + 16);
      goto LABEL_20;
    }
    if ( !*(_QWORD *)(v7 + 32) )
    {
      v12 = *(_QWORD *)(v7 + 8);
      IpIpsProviderDropPackets(v5 + 17512, v3, (__int64)v11);
      goto LABEL_20;
    }
    if ( (v9 & 2) != 0 )
      goto LABEL_14;
    do
    {
      *(_QWORD *)(v7 + 8) = v8->Link.Alignment;
      v8->Link.Alignment = 0LL;
      if ( (v8->Flags & 0x20000000) != 0 )
      {
        IpIpsProviderClonePacket(*(_QWORD *)(v7 + 24), v3, v8, 0LL, 0, 0, 0, &v13);
        v8 = v13;
        if ( !v13 )
          goto LABEL_12;
      }
      else
      {
        v13 = v8;
      }
      *p_Alignment = v8;
      p_Alignment = &v8->Link.Alignment;
LABEL_12:
      v8 = *(struct _NET_BUFFER_LIST **)(v7 + 8);
    }
    while ( v8 );
    v8 = v14;
LABEL_14:
    IppIpsForwardPackets(a1, v8, (*(_BYTE *)(v7 + 40) & 1) == 0, *(_QWORD *)(v7 + 32));
    a1 = *(_QWORD *)(v7 + 32);
    if ( *(_DWORD *)a1 == 1634496585 )
    {
      IppDereferenceLocalAddress(a1);
    }
    else if ( *(_DWORD *)a1 == 1701736521 )
    {
      IppDereferenceNeighbor(a1);
    }
    *(_QWORD *)(v7 + 32) = 0LL;
LABEL_20:
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 <= *(unsigned __int8 *)(v3 + 34) );
  v10 = *(void **)(v3 + 24);
  if ( v10 != (void *)(v3 + 40) )
    ExFreePoolWithTag(v10, 0);
}
