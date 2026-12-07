/*
 * XREFs of NtfsResizeCorruptLog
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsInitializeCorruptLog
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsResizeCorruptLog(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  PVOID v9[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(unsigned int *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v9)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900430189LL,
      v7,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900430189LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x430189u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 4391305LL);
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 184), (_DWORD *)v9[0], 1, v9);
  }
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    LODWORD(Length) = a3;
    NtfsChangeAttributeValue(a1, *(LARGE_INTEGER **)(a2 + 184), 0, 0LL, Length, 1, 0, 1, 1, v9);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, a2, (__int64)v9[0]);
    }
    else
    {
      NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 184), 7, (int **)v9);
      *(_DWORD *)(a2 + 512) |= 0x40u;
      *(_DWORD *)(a2 + 256) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v9);
}
