/*
 * XREFs of IppBatchRecvPacket
 * Callers:
 *     IppInspectInjectReceiveEx
 * Callees:
 *     IppBatchDpcRecvWorker
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppBatchRecvPacket(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]

  v7 = a1;
  if ( !IppBatchPerProcState )
  {
    return 3221225626LL;
  }
  v8 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  v9 = *(_QWORD *)(v8 + 72);
  if ( (_BYTE)a3 )
  {
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 1;
    v12 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, v16, v17);
    if ( !v12 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"NBL clone for recv batching (IPNG)");
      }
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
  {
    IppBatchDpcRecvWorker(v8, a2, a3);
  }
  if ( !*(_QWORD *)(v9 + 16) )
  {
    *(_QWORD *)(v9 + 16) = a2;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  if ( *(_QWORD *)v9 )
  {
    **(_QWORD **)(v9 + 8) = v7;
  }
  else
  {
    *(_QWORD *)v9 = v7;
  }
  v15 = ++*(_DWORD *)(v9 + 24);
  *(_QWORD *)(v9 + 8) = v7;
  if ( a5 || v15 >= IppMaxBatchSize )
  {
    IppBatchDpcRecvWorker(v8, a2, a3);
  }
  else if ( !*(_BYTE *)v8 && !a4 )
  {
    KeInsertQueueDpc((PRKDPC)(v8 + 8), 0LL, 0LL);
    *(_BYTE *)v8 = 1;
  }
  return 0LL;
}
