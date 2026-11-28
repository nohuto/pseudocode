/*
 * XREFs of IppBatchSendPacket @ 0x14013A3EC
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     IppBatchDpcSendWorker @ 0x140191C20 (IppBatchDpcSendWorker.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v7; // r10
  unsigned __int16 *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rbx
  int v20; // [rsp+28h] [rbp-B0h]

  if ( !IppBatchPerProcState )
    return 3221225626LL;
  v7 = *(_QWORD *)(a1 + 216);
  if ( *(_DWORD *)v7 != 1701736521 )
    return 3221225659LL;
  v8 = *(unsigned __int16 **)(v7 + 8);
  if ( *(unsigned __int16 **)(*(_QWORD *)(a1 + 224) + 8LL) != v8 || *(_DWORD *)(a1 + 256) != 1 )
    return 3221225659LL;
  v9 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(v10 + 136) & 0x400000) != 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      v20 = *(_QWORD *)(v7 + 8);
      result = IpSecGetSessionInformation(v10, a1, *(_DWORD *)(a1 + 32), 0);
      if ( (int)result < 0 || (_DWORD)result == 259 )
        return result;
      v13 = v8[65] + (unsigned int)*(unsigned __int16 *)(v11 + 40);
    }
    else
    {
      v13 = 0LL;
    }
    LOBYTE(v20) = 0;
    v14 = NetioAllocateAndReferenceVacantNetBufferList(v10, v13, 0LL, 0LL, 1, v20);
    v16 = v14;
    if ( !v14 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v15,
          L"NBL clone for send batching (IPNG)");
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v14, v10);
    LOBYTE(v17) = 1;
    NetioDereferenceNetBufferList(v10, v17);
    *(_QWORD *)(a1 + 8) = v16;
  }
  v18 = 80LL;
  if ( *(int **)(*(_QWORD *)(a1 + 200) + 40LL) != &Ipv4Global )
    v18 = 88LL;
  v19 = *(_DWORD **)(v9 + v18);
  if ( a4 || *v19 >= (unsigned int)IppMaxBatchSize )
  {
    IppBatchDpcSendWorker(v9);
  }
  else if ( !*(_BYTE *)v9 && !a3 )
  {
    KeInsertQueueDpc((PRKDPC)(v9 + 8), 0LL, 0LL);
    *(_BYTE *)v9 = 1;
  }
  ++*v19;
  return 0LL;
}
