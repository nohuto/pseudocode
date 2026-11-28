/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1400117CC
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedBuffer @ 0x140025790 (NtfsFreeReservedBuffer.c)
 *     NtfsIsZeroMemory @ 0x140041B04 (NtfsIsZeroMemory.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 */

__int64 __fastcall NtfsPrepareCompressedWriteBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedBufferSize,
        __int64 a6)
{
  __int64 v8; // rdi
  NTSTATUS CompressionWorkSpaceSize; // eax
  __int64 v10; // rdx
  unsigned __int32 v11; // ebx
  ULONG v12; // r15d
  UCHAR *v13; // r10
  NTSTATUS v14; // ebx
  ULONG v15; // ebx
  __int64 v17; // rcx
  ULONG v18; // [rsp+48h] [rbp-60h] BYREF
  int v19; // [rsp+4Ch] [rbp-5Ch]
  ULONG v20; // [rsp+50h] [rbp-58h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+58h] [rbp-50h] BYREF
  PVOID Bcb[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+18h]
  ULONG FinalCompressedSize; // [rsp+C8h] [rbp+20h] BYREF

  v23 = a3;
  Bcb[0] = 0LL;
  UncompressedBuffer = 0LL;
  FinalCompressedSize = 0;
  v18 = 0;
  v20 = 0;
  v8 = a6;
  if ( *(_BYTE *)(a6 + 106) && !*(_QWORD *)(a6 + 96) )
  {
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a2 + 460) + 1, &v18, &v20);
    v11 = CompressionWorkSpaceSize;
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
        && CompressionWorkSpaceSize != -1073741802
        && CompressionWorkSpaceSize != -1073741807
        && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
        && CompressionWorkSpaceSize != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0xC160Cu);
      }
      NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 792076LL);
    }
    NtfsCreateMdlAndBuffer(a1, v10, 3LL, 516LL, &v18, 0LL, v8 + 96);
    a3 = v23;
  }
  if ( !*(_QWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 512) & 0x4000) != 0 )
  {
    v17 = *(_QWORD *)(v8 + 48);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v13 = *(UCHAR **)(v17 + 24);
    else
      v13 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    UncompressedBuffer = v13;
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC162Du);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 792109LL);
    }
    v12 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
  }
  else
  {
    v12 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, a3, UncompressedBufferSize, Bcb, &UncompressedBuffer);
    v13 = UncompressedBuffer;
  }
  v14 = -1073741789;
  if ( *(_BYTE *)(v8 + 106) )
  {
    v14 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 460) + 1,
            v13,
            v12,
            *(PUCHAR *)(v8 + 32),
            *(_DWORD *)(a2 + 452) - *(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL),
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v8 + 96));
    v19 = v14;
LABEL_10:
    v13 = UncompressedBuffer;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x80000) != 0 && (unsigned __int8)NtfsIsZeroMemory(v13, v12, a3, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x117u, 0xC1667u);
    v14 = 279;
    v19 = 279;
    goto LABEL_10;
  }
LABEL_11:
  if ( v14 == -1073741789 )
  {
    FinalCompressedSize = *(_DWORD *)(a2 + 452);
    memmove(*(void **)(v8 + 32), v13, v12);
    if ( FinalCompressedSize > v12 )
      memset((void *)(v12 + *(_QWORD *)(v8 + 32)), 0, FinalCompressedSize - v12);
    v14 = 0;
    v19 = 0;
  }
  if ( *(_QWORD *)(v8 + 96) == qword_140099B90 )
  {
    if ( !--dword_140099B38 )
      _InterlockedExchange64(&qword_140099AC0, 0LL);
    *(_QWORD *)(v8 + 96) = 0LL;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v14, 0xC16AEu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)v14, 0LL, 0LL, 792238LL);
  }
  if ( v14 == 279 )
    FinalCompressedSize = 0;
  v15 = -*(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL)
                                                     + FinalCompressedSize
                                                     - 1);
  if ( v15 > FinalCompressedSize )
    memset((void *)(*(_QWORD *)(v8 + 32) + FinalCompressedSize), 0, v15 - FinalCompressedSize);
  return v15;
}
