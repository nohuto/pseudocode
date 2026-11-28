/*
 * XREFs of IppBatchRecvPacket @ 0x140191CEC
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppBatchDpcRecvWorker @ 0x140191BDC (IppBatchDpcRecvWorker.c)
 */

__int64 __fastcall IppBatchRecvPacket(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v14; // rax
  unsigned int v15; // eax

  v7 = a1;
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  v8 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  v9 = *(_QWORD *)(v8 + 72);
  if ( a3 )
  {
    v12 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v12 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"NBL clone for recv batching (IPNG)");
      return 3221225626LL;
    }
    LOBYTE(v10) = 1;
    *(_QWORD *)(v12 + 208) = *(unsigned int *)(v7 + 208);
    *(_QWORD *)(v12 + 144) = 0LL;
    NetioDereferenceNetBufferList(v7, v10);
    v7 = v12;
  }
  v14 = *(_QWORD *)(v9 + 16);
  if ( v14 && v14 != a2 )
    IppBatchDpcRecvWorker(v8);
  if ( !*(_QWORD *)(v9 + 16) )
  {
    *(_QWORD *)(v9 + 16) = a2;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 64)) <= 1 )
      __fastfail(0xEu);
  }
  if ( *(_QWORD *)v9 )
    **(_QWORD **)(v9 + 8) = v7;
  else
    *(_QWORD *)v9 = v7;
  v15 = ++*(_DWORD *)(v9 + 24);
  *(_QWORD *)(v9 + 8) = v7;
  if ( a5 || v15 >= IppMaxBatchSize )
  {
    IppBatchDpcRecvWorker(v8);
  }
  else if ( !*(_BYTE *)v8 && !a4 )
  {
    KeInsertQueueDpc((PRKDPC)(v8 + 8), 0LL, 0LL);
    *(_BYTE *)v8 = 1;
  }
  return 0LL;
}
