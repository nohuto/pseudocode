/*
 * XREFs of Icmpv6pHandleError @ 0x1C00AE2A4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C00AE4E8 (IppGetExternalScopeId.c)
 *     IppDeliverControlToProtocol @ 0x1C00AE55C (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C00AE5C8 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     Ipv6pUpdatePathMtu @ 0x1C017C00C (Ipv6pUpdatePathMtu.c)
 */

void __fastcall Icmpv6pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // rbp
  struct _NET_BUFFER *v5; // rsi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 DataLength; // r9
  char *DataBuffer; // r14
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  _OWORD *v28; // rbx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int64 v32; // [rsp+30h] [rbp-118h] BYREF
  __int128 v33; // [rsp+40h] [rbp-108h]
  __int128 v34; // [rsp+50h] [rbp-F8h]
  __int128 v35; // [rsp+60h] [rbp-E8h]
  __int128 v36; // [rsp+70h] [rbp-D8h]
  __int128 v37; // [rsp+80h] [rbp-C8h]
  __int128 v38; // [rsp+90h] [rbp-B8h]
  __int128 v39; // [rsp+A0h] [rbp-A8h]
  __int128 v40; // [rsp+B0h] [rbp-98h]
  __int128 v41; // [rsp+C0h] [rbp-88h]
  __int128 v42; // [rsp+D0h] [rbp-78h]
  __int128 v43; // [rsp+E0h] [rbp-68h]
  _BYTE Storage[40]; // [rsp+F0h] [rbp-58h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *a2;
  v32 = 0LL;
  v7 = a2[1];
  v33 = v6;
  v8 = a2[2];
  v34 = v7;
  v9 = a2[3];
  v35 = v8;
  v10 = a2[4];
  v36 = v9;
  v11 = a2[5];
  v37 = v10;
  v12 = a2[6];
  v38 = v11;
  v13 = a2[8];
  v39 = v12;
  v40 = a2[7];
  v14 = a2[9];
  v41 = v13;
  v15 = a2[10];
  v42 = v14;
  v43 = v15;
  NetioAdvanceNetBuffer(v5, 8u);
  *((_DWORD *)a2 + 12) += 8;
  DataLength = v5->DataLength;
  if ( (unsigned int)DataLength < 0x28 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14LL,
        &WPP_02fba691aaad04deb3e17d6396bb1a8c_Traceguids,
        DataLength,
        40);
    }
LABEL_25:
    *(_DWORD *)(v2 + 140) = -1073741250;
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    NetioAdvanceNetBuffer(v5, 0x28u);
    *((_DWORD *)a2 + 12) += 40;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_02fba691aaad04deb3e17d6396bb1a8c_Traceguids, *a1, a1[1]);
    }
    if ( *a1 == 2 )
      Ipv6pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
    *((_BYTE *)a2 + 152) = *a1;
    *((_BYTE *)a2 + 153) = a1[1];
    *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
    *((_QWORD *)a2 + 1) = v2;
    *((_QWORD *)a2 + 3) = DataBuffer + 24;
    *((_DWORD *)a2 + 5) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL), DataBuffer + 24);
    *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
    *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[6];
    v18 = *((_QWORD *)a2 + 32);
    *((_QWORD *)a2 + 20) = v18;
    *((_DWORD *)a2 + 42) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL), v18);
    while ( *((_DWORD *)a2 + 11) != 59 )
    {
      IppFindNlClient(&Ipv6Global, *((unsigned int *)a2 + 11), *((_QWORD *)a2 + 1), &v32);
      if ( !v32 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_02fba691aaad04deb3e17d6396bb1a8c_Traceguids,
            *((unsigned int *)a2 + 11));
        }
        goto LABEL_25;
      }
      IppDeliverControlToProtocol(v32, a2);
      v19 = *((_QWORD *)a2 + 1);
      if ( !v19 || *(_DWORD *)(v19 + 140) != 261 )
        break;
    }
  }
  v20 = *((_QWORD *)a2 + 1);
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v20 + 8), *((_DWORD *)a2 + 12) - v36, 0);
      v21 = v34;
      *a2 = v33;
      v22 = v35;
      a2[1] = v21;
      v23 = v36;
      a2[2] = v22;
      v24 = v37;
      a2[3] = v23;
      v25 = v38;
      a2[4] = v24;
      v26 = v39;
      a2[5] = v25;
      v27 = v40;
      a2[6] = v26;
      v28 = a2 + 8;
      v29 = v41;
      *(v28 - 1) = v27;
      v30 = v42;
      *v28 = v29;
      v31 = v43;
      v28[1] = v30;
      v28[2] = v31;
    }
    else
    {
      NetioDereferenceNetBufferList(v20, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
}
