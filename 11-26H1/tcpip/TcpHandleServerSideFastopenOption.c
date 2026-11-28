/*
 * XREFs of TcpHandleServerSideFastopenOption @ 0x1401649A8
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpGenerateFastopenCookie @ 0x140164804 (TcpGenerateFastopenCookie.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 Pool2; // rax
  int v13; // [rsp+20h] [rbp-58h]
  __int128 Source1; // [rsp+30h] [rbp-48h] BYREF
  char v15; // [rsp+40h] [rbp-38h]
  GUID v16; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    Pool2 = ExAllocatePool2(64LL, 17LL, 1128686420LL);
    *(_QWORD *)(a1 + 680) = Pool2;
    if ( !Pool2 )
      return;
    if ( (int)TcpGenerateFastopenCookie(Pool2, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 680), 0x43466354u);
      *(_QWORD *)(a1 + 680) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState((_BYTE *)a1, 2);
    return;
  }
  v9 = *(_QWORD *)(a1 + 64);
  Source1 = 0LL;
  v15 = 0;
  if ( *((_DWORD *)TcpGetPartitionFromKey(v9) + 39) > (unsigned int)SynRcvdLimit )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_14023682B & 2) != 0 )
    {
      v13 = SynRcvdLimit;
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = a1;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_SYN_RCVD_LIMIT, &v16, a1, v13);
    }
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 112);
    return;
  }
  if ( (int)TcpGenerateFastopenCookie((__int64)&Source1, a4, a5, a6) < 0 )
    return;
  v10 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v10 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v10 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState((_BYTE *)a1, 1);
    ++*(_DWORD *)(192LL * a6 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 108);
    return;
  }
  v11 = ExAllocatePool2(66LL, 17LL, 1128686420LL);
  *(_QWORD *)(a1 + 680) = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = Source1;
    *(_BYTE *)(v11 + 16) = v15;
    goto LABEL_17;
  }
}
