/*
 * XREFs of NtfsCalculateQuotaAdjustment @ 0x1C0191018
 * Callers:
 *     NtfsFixupQuota @ 0x1C019255C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsCalculateQuotaAdjustment(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rdx
  size_t Size; // [rsp+38h] [rbp-90h]
  __int64 v11[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v11, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2752865, v6, (_DWORD *)(a2 + 8), a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A0161LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2752865);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752865LL);
    }
    if ( *(_DWORD *)v11[0] != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2752877, v6, (_DWORD *)(a2 + 8), a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A016DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2752877);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752877LL);
    }
    *a3 = -*(_QWORD *)(*(unsigned __int16 *)(v11[0] + 20) + v11[0] + 56);
    while ( 1 )
    {
      if ( v11[5] )
      {
        LODWORD(Size) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, &v12, 0, 0LL, Size, (__int64)v11);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, (__int64)&v12, 0, 0LL, 0, (__int64)v11);
      }
      if ( !v7 )
        break;
      v9 = v11[0];
      if ( *(_DWORD *)v11[0] == 128
        || *(_DWORD *)v11[0] == 144
        && 2LL * *(unsigned __int8 *)(v11[0] + 9) == 8
        && *(_QWORD *)(*(unsigned __int16 *)(v11[0] + 10) + v11[0]) == *(_QWORD *)L"$I30" )
      {
        *a3 += *(int *)(*(_QWORD *)(a2 + 88) + 344LL);
        if ( *(_BYTE *)(v9 + 8) )
          *a3 += *(_QWORD *)(v9 + 40);
      }
    }
    NtfsCleanupAttributeContext(v8, v11);
  }
  else
  {
    *a3 = 0LL;
  }
}
