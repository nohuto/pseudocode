/*
 * XREFs of NtfsNonCachedResidentRead @ 0x14001C3FC
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v5; // r13
  char v9; // r12
  int v10; // r9d
  __int64 v11; // r14
  void *v12; // rcx
  int v13; // r9d
  __int64 v14; // rdx
  char v15; // al
  void *v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // [rsp+58h] [rbp-100h]
  _QWORD v20[12]; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD v21[8]; // [rsp+D0h] [rbp-88h] BYREF

  v5 = a4;
  v19 = *(_QWORD *)(a1 + 104);
  memset(v21, 0, sizeof(v21));
  v9 = 0;
  memset(v20, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 184),
                           (PCUNICODE_STRING)(a3 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v20)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838357, v10, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0D15LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D15u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      1838357LL);
  }
  v11 = v20[0] + *(unsigned __int16 *)(v20[0] + 20LL);
  v12 = (void *)NtfsMapUserBufferNoRaise(a2, 16LL);
  if ( !v12 )
  {
    v21[0] = 0LL;
    LODWORD(v21[1]) = 64;
    v21[4] = 0LL;
    v21[5] = 0x2000LL;
    v12 = (void *)NtfsReservedMapBuffer(v19 + 5448, *(_QWORD *)(a2 + 8), v21, 0LL, Size);
    v9 = 1;
  }
  v14 = (unsigned int)(Size + v5);
  if ( v14 > *(_QWORD *)(a3 + 32) || v14 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838397, v13, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0D3DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D3Du);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      1838397LL);
  }
  if ( *(_QWORD *)(a2 + 8) )
    v15 = 0;
  else
    v15 = *(_BYTE *)(a2 + 64);
  v16 = (void *)(v11 + v5);
  if ( v15 )
    RtlCopyToUser(v12, v16, (unsigned int)Size);
  else
    RtlCopyVolatileMemory(v12, v16, (unsigned int)Size);
  *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  if ( v9 )
    NtfsReservedUnmapBuffer(v19 + 5448, v21);
  return NtfsCleanupAttributeContext(v17, v20);
}
