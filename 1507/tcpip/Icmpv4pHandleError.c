/*
 * XREFs of Icmpv4pHandleError @ 0x1C00AE038
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00ADE40 (Icmpv4ReceiveDatagrams.c)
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
 *     Ipv4pUpdatePathMtu @ 0x1C0177EAC (Ipv4pUpdatePathMtu.c)
 */

void __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // r15
  struct _NET_BUFFER *v5; // rdi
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
  _BYTE *DataBuffer; // r12
  unsigned __int8 v18; // cl
  ULONG v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v35; // [rsp+40h] [rbp-C0h]
  __int128 v36; // [rsp+50h] [rbp-B0h]
  __int128 v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+80h] [rbp-80h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-50h]
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int128 v45; // [rsp+E0h] [rbp-20h]
  _BYTE Storage[64]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 60);
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *a2;
  v34 = 0LL;
  v7 = a2[1];
  v35 = v6;
  v8 = a2[2];
  v36 = v7;
  v9 = a2[3];
  v37 = v8;
  v10 = a2[4];
  v38 = v9;
  v11 = a2[5];
  v39 = v10;
  v12 = a2[6];
  v40 = v11;
  v13 = a2[8];
  v41 = v12;
  v42 = a2[7];
  v14 = a2[9];
  v43 = v13;
  v15 = a2[10];
  v44 = v14;
  v45 = v15;
  NetioAdvanceNetBuffer(v5, 8u);
  *((_DWORD *)a2 + 12) += 8;
  DataLength = v5->DataLength;
  if ( (unsigned int)DataLength < 0x14 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        29LL,
        &WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids,
        DataLength,
        20);
    }
    goto LABEL_33;
  }
  DataBuffer = NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v18 = 4 * (*DataBuffer & 0xF);
  v19 = v18;
  if ( v18 > 0x14u )
  {
    v23 = v5->DataLength;
    if ( (unsigned int)v23 >= v18 )
    {
      DataBuffer = NdisGetDataBuffer(v5, v18, Storage, 4u, 0);
      goto LABEL_3;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 30LL, &WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids, v23, v18);
    }
LABEL_33:
    *(_DWORD *)(v2 + 140) = -1073741250;
    goto LABEL_13;
  }
LABEL_3:
  NetioAdvanceNetBuffer(v5, v19);
  *((_DWORD *)a2 + 12) += v19;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 31LL, &WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids, *a1, a1[1]);
  }
  if ( *a1 == 3 && a1[1] == 4 )
    Ipv4pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
  *((_BYTE *)a2 + 152) = *a1;
  *((_BYTE *)a2 + 153) = a1[1];
  *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 16;
  *((_DWORD *)a2 + 5) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL), DataBuffer + 16);
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[9];
  v20 = *((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v20;
  *((_DWORD *)a2 + 42) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL), v20);
  while ( *((_DWORD *)a2 + 11) != 59 )
  {
    IppFindNlClient(&Ipv4Global, *((unsigned int *)a2 + 11), v2, &v34);
    if ( !v34 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          32LL,
          &WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids,
          *((unsigned int *)a2 + 11));
      }
      goto LABEL_33;
    }
    IppDeliverControlToProtocol(v34, a2);
    v21 = *((_QWORD *)a2 + 1);
    if ( !v21 || *(_DWORD *)(v21 + 140) != 261 )
      break;
  }
LABEL_13:
  v22 = *((_QWORD *)a2 + 1);
  if ( v22 )
  {
    if ( *(_DWORD *)(v22 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v22 + 8), *((_DWORD *)a2 + 12) - v38, 0);
      v24 = v36;
      *a2 = v35;
      v25 = v37;
      a2[1] = v24;
      v26 = v38;
      a2[2] = v25;
      v27 = v39;
      a2[3] = v26;
      v28 = v40;
      a2[4] = v27;
      v29 = v41;
      a2[5] = v28;
      v30 = v42;
      a2[6] = v29;
      v31 = v43;
      a2[7] = v30;
      v32 = v44;
      a2[8] = v31;
      v33 = v45;
      a2[9] = v32;
      a2[10] = v33;
    }
    else
    {
      NetioDereferenceNetBufferList(v22, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
}
