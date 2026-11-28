/*
 * XREFs of FlpNdisSendNbls @ 0x14006D8C0
 * Callers:
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     FlFastSendPackets @ 0x14006EBF0 (FlFastSendPackets.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400F80C0 (IpNlpFastContinueSendDatagrams.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x140034328 (NetioEtwTraceNblOobInfo.c)
 *     FlpIndicatePacketsToClients @ 0x14006EB04 (FlpIndicatePacketsToClients.c)
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpSendNetBufferListCleanup @ 0x1400F07F0 (FlpSendNetBufferListCleanup.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlpNdisSendNbls(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        ULONG Count,
        char a6,
        unsigned __int8 a7)
{
  __int128 v8; // rdi
  int v10; // r8d
  __int64 v11; // rcx
  char v12; // cl
  char v13; // cl
  char v14; // al
  __int64 *i; // rsi
  _QWORD *j; // rsi
  _QWORD *v17; // rax
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v19[27]; // [rsp+50h] [rbp-B0h] BYREF

  *((_QWORD *)&v8 + 1) = a3;
  *(_QWORD *)&v8 = a2;
  if ( !a6 )
  {
    v11 = *(_QWORD *)(a1 + 264);
    if ( v11 )
    {
      if ( !*(_BYTE *)(v11 + 24)
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 16), 1u) )
      {
        memset(v19, 0, 0x1ACuLL);
        *(_QWORD *)&v18 = 0LL;
        *((_QWORD *)&v18 + 1) = &v18;
        if ( !*((_QWORD *)&v8 + 1) )
        {
          v17 = *(_QWORD **)v8;
          if ( *(_QWORD *)v8 )
          {
            do
            {
              *((_QWORD *)&v8 + 1) = v17;
              v17 = (_QWORD *)*v17;
            }
            while ( v17 );
          }
          else
          {
            *((_QWORD *)&v8 + 1) = v8;
          }
        }
        v18 = v8;
        LODWORD(v19[0]) = 1767066694;
        *((_QWORD *)&v19[0] + 1) = a1;
        DWORD1(v19[1]) = 0;
        v12 = 0;
        *(_OWORD *)((char *)&v19[22] + 8) = 0uLL;
        if ( a4 == 2054 )
          v12 = 8;
        v13 = (2 * (a7 & 1)) | v12;
        v14 = 0;
        v19[25] = 0LL;
        if ( a4 == -31011 )
          v14 = 16;
        LOBYTE(v19[1]) = v13 | v14;
        v19[24] = 0uLL;
        *((_QWORD *)&v19[23] + 1) = &v19[23];
        *(_OWORD *)((char *)&v19[25] + 12) = 0LL;
        if ( (_QWORD)v8 )
        {
          v19[23] = v8;
          *((_QWORD *)&v18 + 1) = &v18;
          *(_QWORD *)&v18 = 0LL;
        }
        BYTE8(v19[24]) = 0;
        *(_QWORD *)&v19[2] = (char *)&v19[2] + 8;
        LODWORD(v19[25]) = Count;
        DWORD2(v19[1]) = 0x80000;
        FlpIndicatePacketsToClients(v19);
        if ( *(_OWORD **)&v19[2] != (_OWORD *)((char *)&v19[2] + 8) )
          ExFreePoolWithTag(*(PVOID *)&v19[2], 0);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 264) + 16LL), 1u);
        return;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 100) && !*(_DWORD *)(a1 + 128) )
  {
    DWORD2(v8) = Count;
    goto LABEL_19;
  }
  DWORD2(v8) = Count;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 72) + 64LL), Count) )
  {
LABEL_19:
    FlpLogPacketDiscardWithType(a1, v8, 0, DWORD2(v8), 9, 0, *(_DWORD *)(a1 + 204), -536854525);
    for ( i = (__int64 *)v8; i; i = (__int64 *)*i )
    {
      FlpSendNetBufferListCleanup(*(_QWORD *)(a1 + 72), i);
      *((_DWORD *)i + 35) = -1073741670;
    }
    NetioDereferenceNetBufferListChain(v8, a7);
    return;
  }
  if ( (byte_140236829 & 0x20) != 0 )
  {
    for ( j = (_QWORD *)v8; j; j = (_QWORD *)*j )
      NetioEtwTraceNblOobInfo(j, 0, v10);
  }
  NdisSendNetBufferLists(*(NDIS_HANDLE *)(*(_QWORD *)(a1 + 72) + 1200LL), (PNET_BUFFER_LIST)v8, 0, a7 != 0);
}
