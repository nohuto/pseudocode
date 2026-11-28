/*
 * XREFs of NtfsNonCachedResidentRead @ 0x1C001F854
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0014AC4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C00370A8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003711C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v8; // r13
  char v9; // r14
  int v10; // r9d
  __int64 v11; // rsi
  PVOID v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v16; // [rsp+40h] [rbp-108h]
  _QWORD v18[12]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-88h] BYREF
  int v20; // [rsp+C8h] [rbp-80h]
  __int64 v21; // [rsp+E0h] [rbp-68h]
  __int64 v22; // [rsp+E8h] [rbp-60h]

  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  memset(v18, 0, 0x58uLL);
  v16 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           v16,
                           (__int64)v18)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1837624, v10, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0A38LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1837624LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1837624LL);
  }
  v11 = v18[0] + *(unsigned __int16 *)(v18[0] + 20LL);
  v12 = NtfsMapUserBufferNoRaise(a2, 16);
  if ( !v12 )
  {
    v19 = 0LL;
    v20 = 64;
    v21 = 0LL;
    v22 = 0x2000LL;
    v12 = (PVOID)NtfsReservedMapBuffer(v8 + 5496, *(_QWORD *)(a2 + 8), &v19, 0LL, Size);
    v9 = 1;
  }
  v13 = (unsigned int)Size + a4;
  if ( v13 > *(_QWORD *)(a3 + 32) || v13 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1837664, (_DWORD)v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0A60LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1837664LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1837664LL);
  }
  memmove(v12, (const void *)(v11 + a4), (unsigned int)Size);
  *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  if ( v9 )
    NtfsReservedUnmapBuffer(v8 + 5496, &v19);
  return NtfsCleanupAttributeContext(v14, v18);
}
