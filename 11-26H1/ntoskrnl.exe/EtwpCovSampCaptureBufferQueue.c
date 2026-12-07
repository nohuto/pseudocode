/*
 * XREFs of EtwpCovSampCaptureBufferQueue
 * Callers:
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureSample
 * Callees:
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampSampleBufferDecRef
 *     EtwpCovSampSampleBufferReserve
 *     KeSetEvent
 *     KiInsertQueueDpc
 *     memmove
 *     RtlpInterlockedPushEntrySList
 */

int __fastcall EtwpCovSampCaptureBufferQueue(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // esi
  _DWORD *v6; // rax
  PSLIST_ENTRY v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rbp
  ULONG_PTR v10; // rcx
  int v11; // edx
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int16 *)(a2 + 62);
  v13 = 0LL;
  if ( !(_WORD)v2 )
  {
    v8 = *(_QWORD *)(a2 + 48);
    v9 = *(_QWORD *)(v8 + 32);
    if ( *(_DWORD *)(v8 + 40) )
    {
      RtlpInterlockedPushEntrySList(*(PSLIST_HEADER *)(a2 + 48), (PSLIST_ENTRY)a2);
      LODWORD(v7) = *(_DWORD *)(v8 + 40);
      if ( (_DWORD)v7 )
      {
        return (int)v7;
      }
    }
    else
    {
      RtlpInterlockedPushEntrySList(*(PSLIST_HEADER *)(v8 + 32), (PSLIST_ENTRY)a2);
      LODWORD(v7) = _InterlockedIncrement((volatile signed __int32 *)(v9 + 76));
      if ( (unsigned int)v7 < *(_DWORD *)(v9 + 72) )
      {
        return (int)v7;
      }
    }
    v10 = a1 + 1192;
    goto LABEL_10;
  }
  v5 = 8 * v2;
  v6 = EtwpCovSampSampleBufferReserve(a1, 8 * (unsigned __int16)v2, &v13);
  if ( v6 )
  {
    v11 = v6[1] ^ (v6[1] ^ (*(unsigned __int16 *)(a2 + 62) << 16)) & 0x7FFF0000;
    v6[1] = v11;
    v6[1] = v11 & 0x7FFFFFFF | ((*(_DWORD *)(a2 + 56) & 0xFFFFFFFC) << 29);
    memmove(v6 + 2, (const void *)(a2 + 64), v5);
    EtwpCovSampSampleBufferDecRef(a1, v13);
    LODWORD(v7) = EtwpCovSampCaptureBufferRelease(a1, a2);
    return (int)v7;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    v7 = RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 1072), (PSLIST_ENTRY)a2);
    if ( v7 )
    {
      return (int)v7;
    }
    v10 = a1 + 1128;
LABEL_10:
    LODWORD(v7) = KiInsertQueueDpc(v10, 0LL, 0LL, 0LL, 0);
    return (int)v7;
  }
  v7 = RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 1088), (PSLIST_ENTRY)a2);
  if ( !v7 )
  {
    LODWORD(v7) = KeSetEvent((PRKEVENT)(a1 + 1104), *(_DWORD *)(a1 + 1304), 0);
  }
  return (int)v7;
}
