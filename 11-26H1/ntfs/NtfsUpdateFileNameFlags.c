/*
 * XREFs of NtfsUpdateFileNameFlags @ 0x140187928
 * Callers:
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x140111494 (TxfResolvePrimaryLinkConflict.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsUpdateFileNameFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, char a6)
{
  __int64 v9; // rsi
  int v10; // r9d
  char v11; // r12
  __int64 v12; // rdi
  char v13; // al
  int v14; // edx
  int v15; // r9d
  PVOID v16; // r14
  __int64 v17; // rsi
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v19[8]; // [rsp+38h] [rbp-F0h]
  char v20; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v21[3]; // [rsp+51h] [rbp-D7h] BYREF
  __int16 v22; // [rsp+54h] [rbp-D4h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h] BYREF
  int v24[2]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-B8h] BYREF
  int v27; // [rsp+88h] [rbp-A0h]
  __int64 v28[14]; // [rsp+90h] [rbp-98h] BYREF
  int v29; // [rsp+148h] [rbp+20h] BYREF

  LOBYTE(v29) = a4;
  v9 = a5;
  memset(v28, 0, 0x58uLL);
  v21[1] = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210273, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4500033561LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33561u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 210273LL);
  }
  v11 = a6;
  while ( 1 )
  {
    v12 = v28[0] + *(unsigned __int16 *)(v28[0] + 20);
    if ( v9 )
      break;
    if ( ((unsigned __int8)v11 & *(_BYTE *)(v12 + 65)) != 0 )
      goto LABEL_5;
LABEL_9:
    if ( v28[5] )
    {
      *(_DWORD *)v19 = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v19, (__int64)v28);
    }
    else
    {
      v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
    }
    if ( !v13 )
    {
      v27 = 0;
      v26[0] = 6LL;
      v26[1] = a3;
      v26[2] = v9;
      *(_QWORD *)v24 = 0LL;
      P = 0LL;
      v22 = 0;
      v21[0] = 0;
      v20 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v26,
                               (unsigned int)v24,
                               (unsigned int)v21,
                               (__int64)&P,
                               (__int64)&v22,
                               (__int64)&v20) )
      {
        v28[12] = 0x460003358ELL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 210318, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x460003358ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x3358Eu);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 210318LL);
      }
      v16 = P;
      v17 = *(_QWORD *)v24;
      NtfsAttachCorruption_IndexEntry(a1, v14, 210318, v15, v24[0], v22, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x460003358ELL);
      if ( v20 )
        ExFreePoolWithTag(v16, 0);
      if ( v21[0] )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3358Eu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, &v25, 0LL, 210318LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3358Eu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v17 + 184) + 8LL),
        *(_QWORD *)(v17 + 184),
        210318LL);
    }
  }
  if ( *(_DWORD *)v9 != *(_DWORD *)v12
    || *(_BYTE *)(v9 + 64) != *(_BYTE *)(v12 + 64)
    || memcmp((const void *)(v9 + 66), (const void *)(v12 + 66), 2LL * *(unsigned __int8 *)(v9 + 64)) )
  {
    goto LABEL_9;
  }
LABEL_5:
  NtfsDeleteIndexEntry(a1, a3, v12, a2 + 8, 0, 0LL);
  LODWORD(Length) = 1;
  NtfsChangeAttributeValue(a1, a2, 0x41u, &v29, Length, 0, 1, 0, 1, v28);
  NtfsAddIndexEntry(a1, a3, v12, 2 * *(unsigned __int8 *)(v12 + 64) + 66, (_QWORD *)(a2 + 8), 0LL, 0LL);
  if ( v28[2] )
  {
    CcUnpinData((PVOID)v28[2]);
    v28[2] = 0LL;
  }
  if ( v28[5] )
  {
    CcUnpinData((PVOID)v28[5]);
    v28[5] = 0LL;
  }
  if ( v28[9] )
    CcUnpinData((PVOID)v28[9]);
}
