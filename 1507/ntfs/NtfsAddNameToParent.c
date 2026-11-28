/*
 * XREFs of NtfsAddNameToParent @ 0x1C00B0360
 * Callers:
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckName @ 0x1C003FEDC (TxfCheckName.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     TxfCheckNamePair @ 0x1C00FBE60 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C00FDAC4 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char *a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  char v16; // r15
  _BYTE *v17; // rbx
  char v18; // al
  unsigned int v19; // eax
  unsigned int *v20; // rbx
  int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  __int64 v29[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v29, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_13:
    *v17 = 0;
    goto LABEL_9;
  }
  DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(a7 + 64);
  DestinationString.Length = DestinationString.MaximumLength;
  DestinationString.Buffer = (PWCH)(a7 + 66);
  if ( v16 && a5 )
  {
    v17 = a9;
  }
  else
  {
    v17 = a9;
    *a9 = 1;
  }
  if ( !(unsigned __int8)NtfsIsFatNameValid(*(_QWORD *)(a3 + 88), &DestinationString) )
  {
LABEL_7:
    if ( !v16 )
      goto LABEL_8;
    goto LABEL_16;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_7;
  }
LABEL_16:
  if ( *v17 == 2 )
  {
    v18 = TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0);
    if ( v18 && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a2, a3, (__int64)a6) )
    {
      a12 = 0LL;
      RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
    }
    else
    {
      *v17 |= 1u;
    }
  }
LABEL_8:
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v19 = TxfCheckName(a1, a2, &DestinationString.Length, a8);
      if ( *v17 == 1 && v19 <= 1 )
        goto LABEL_13;
    }
  }
LABEL_9:
  *(_BYTE *)(a7 + 65) = *v17;
  if ( !*a6 && *(_BYTE *)(a7 + 64) > 0x64u )
  {
    v20 = (unsigned int *)(a3 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 218804, v21, a3 + 8, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E000356B4LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 218804);
      NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 218804LL);
    }
    if ( v29[6] )
      v22 = *(unsigned int *)(v29[4] + 16);
    else
      v22 = *v20;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      v22 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
      *(unsigned int *)(*(_QWORD *)(a3 + 88) + 344LL),
      &v29[2]);
    v23 = v29[1];
    if ( v29[6] )
      v24 = *(unsigned int *)(v29[4] + 16);
    else
      v24 = *v20;
    *(_QWORD *)(v23 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                             v29[2],
                             2,
                             v29[1],
                             *(_DWORD *)(v29[1] + 24),
                             0,
                             0LL,
                             0,
                             v24 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL));
    *a6 = 1;
    NtfsCleanupAttributeContext(v25, v29);
    memset(v29, 0, 0x58uLL);
  }
  NtfsCreateAttributeWithValue(a1, a3, 48, 0, a7, 2 * *(unsigned __int8 *)(a7 + 64) + 66, 0, a7, *a6, v29);
  NtfsAddIndexEntry(a1, a2, a7, a3 + 8, a12, a10);
  return NtfsCleanupAttributeContext(v26, v29);
}
