/*
 * XREFs of NtfsNameIsStillPresent
 * Callers:
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsNameIsStillPresent(__int64 a1, __int64 a2, const void **a3, _DWORD *a4, int a5, __int64 a6)
{
  __int64 v10; // r9
  char i; // r14
  __int64 v12; // rsi
  __int64 v13; // r8
  char v14; // al
  size_t v16; // [rsp+38h] [rbp-A0h]
  _QWORD v17[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    return 0;
  }
  memset(v17, 0, 0x50uLL);
  v17[10] = a6;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v17); i; i = v14 )
  {
    v12 = v17[0];
    if ( *(_BYTE *)(v17[0] + 8LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x6D000A5EC1LL, v10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v12, 0x6D000A5EC1LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5EC1u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 679617LL);
    }
    v13 = *(unsigned __int16 *)(v17[0] + 20LL);
    if ( *(_DWORD *)(v13 + v17[0]) == *a4
      && *(unsigned __int8 *)(v13 + v17[0] + 65) == a5
      && *(_WORD *)a3 == 2 * *(unsigned __int8 *)(v13 + v17[0] + 64)
      && !memcmp(a3[1], (const void *)(v13 + v17[0] + 66LL), *(unsigned __int16 *)a3) )
    {
      break;
    }
    if ( v17[5] )
    {
      LODWORD(v16) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v16, (__int64)v17);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v17);
    }
  }
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
  {
    CcUnpinData((PVOID)v17[9]);
  }
  return i;
}
