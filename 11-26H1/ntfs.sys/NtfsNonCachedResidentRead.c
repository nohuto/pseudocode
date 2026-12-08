/*
 * XREFs of NtfsNonCachedResidentRead
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBufferNoRaise
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

void __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Length)
{
  __int64 v5; // r13
  char v9; // r12
  __int64 v10; // r9
  __int64 v11; // r14
  PVOID v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  char v15; // al
  volatile void *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+58h] [rbp-100h]
  _QWORD v19[12]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v20[64]; // [rsp+D0h] [rbp-88h] BYREF

  v5 = a4;
  v18 = *(_QWORD *)(a1 + 104);
  memset(v20, 0, sizeof(v20));
  v9 = 0;
  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 184),
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(unsigned int *)(a3 + 256),
          (PCUNICODE_STRING)(a3 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v19)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9001C0D15LL,
      v10,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9001C0D15LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D15u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 1838357LL);
  }
  v11 = v19[0] + *(unsigned __int16 *)(v19[0] + 20LL);
  v12 = NtfsMapUserBufferNoRaise((_IRP *)a2, 16);
  if ( !v12 )
  {
    *(_QWORD *)v20 = 0LL;
    *(_DWORD *)&v20[8] = 64;
    *(_QWORD *)&v20[32] = 0LL;
    *(_QWORD *)&v20[40] = 0x2000LL;
    v12 = NtfsReservedMapBuffer(v18 + 5448, *(_MDL **)(a2 + 8), (_MDL *)v20, 0, Length);
    v9 = 1;
  }
  v14 = (unsigned int)(Length + v5);
  if ( v14 > *(_QWORD *)(a3 + 32) || v14 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x92001C0D3DLL,
      v13,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x92001C0D3DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D3Du);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 1838397LL);
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    v15 = 0;
  }
  else
  {
    v15 = *(_BYTE *)(a2 + 64);
  }
  v16 = (volatile void *)(v11 + v5);
  if ( v15 )
  {
    RtlCopyToUser(v12, v16, (unsigned int)Length);
  }
  else
  {
    RtlCopyVolatileMemory(v12, v16, (unsigned int)Length);
  }
  *(_QWORD *)(a2 + 56) = (unsigned int)Length;
  if ( v9 )
  {
    NtfsReservedUnmapBuffer(v18 + 5448, (_MDL *)v20);
  }
  NtfsCleanupAttributeContext(v17, v19);
}
