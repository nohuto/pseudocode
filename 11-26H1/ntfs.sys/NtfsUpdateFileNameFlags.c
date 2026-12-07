/*
 * XREFs of NtfsUpdateFileNameFlags
 * Callers:
 *     NtfsSetShortNameInfo
 *     TxfCleanTxfDir
 *     TxfDoSetShortNameWork
 *     TxfResolvePrimaryLinkConflict
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteIndexEntry
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsUpdateFileNameFlags(__int64 a1, LARGE_INTEGER *a2, __int64 a3, char a4, __int64 a5, char a6)
{
  __int64 v9; // rsi
  __int64 v10; // r9
  char v11; // r12
  char *v12; // rdi
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r9
  PVOID v16; // r14
  __int64 v17; // rsi
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v19[8]; // [rsp+38h] [rbp-F0h]
  bool v20; // [rsp+50h] [rbp-D8h] BYREF
  char v21[3]; // [rsp+51h] [rbp-D7h] BYREF
  unsigned __int16 v22; // [rsp+54h] [rbp-D4h] BYREF
  PVOID P; // [rsp+58h] [rbp-D0h] BYREF
  int v24[2]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+80h] [rbp-A8h]
  int v28; // [rsp+88h] [rbp-A0h]
  PVOID v29[14]; // [rsp+90h] [rbp-98h] BYREF
  int v30; // [rsp+148h] [rbp+20h] BYREF

  LOBYTE(v30) = a4;
  v9 = a5;
  memset(v29, 0, 0x58uLL);
  v21[1] = 1;
  if ( !NtfsLookupInFileRecord(a1, (__int64)a2, &a2[1], 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4500033561LL, v10, &a2[1], (__int64)a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x4500033561LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33561u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 210273LL);
  }
  v11 = a6;
  while ( 1 )
  {
    v12 = (char *)v29[0] + *((unsigned __int16 *)v29[0] + 10);
    if ( v9 )
    {
      break;
    }
    if ( ((unsigned __int8)v11 & (unsigned __int8)v12[65]) != 0 )
    {
      goto LABEL_5;
    }
LABEL_9:
    if ( v29[5] )
    {
      *(_DWORD *)v19 = 0;
      v13 = NtfsLookupExternalAttribute(a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v19, (__int64)v29);
    }
    else
    {
      v13 = NtfsLookupInFileRecord(a1, (__int64)a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v29);
    }
    if ( !v13 )
    {
      v28 = 0;
      *(_QWORD *)&v26 = 6LL;
      *((_QWORD *)&v26 + 1) = a3;
      v27 = v9;
      *(_QWORD *)v24 = 0LL;
      P = 0LL;
      v22 = 0;
      v21[0] = 0;
      v20 = 0;
      if ( !NtfsGetIndexEntryValueFromHint(a1, &v26, v24, v21, (__int64 *)&P, &v22, &v20) )
      {
        v29[12] = (PVOID)0x460003358ELL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 0x460003358ELL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x460003358ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x3358Eu);
        }
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210318LL);
      }
      v16 = P;
      v17 = *(_QWORD *)v24;
      NtfsAttachCorruption_IndexEntry(a1, v14, 0x460003358ELL, v15, *(__int64 *)v24, v22, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x460003358ELL);
      if ( v20 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      if ( v21[0] )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3358Eu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v25, 0, 210318LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3358Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 184) + 8, *(_QWORD *)(v17 + 184), 210318LL);
    }
  }
  if ( *(_DWORD *)v9 != *(_DWORD *)v12
    || *(_BYTE *)(v9 + 64) != v12[64]
    || memcmp((const void *)(v9 + 66), v12 + 66, 2LL * *(unsigned __int8 *)(v9 + 64)) )
  {
    goto LABEL_9;
  }
LABEL_5:
  NtfsDeleteIndexEntry(a1, a3, (__int64)v12, (__int64)&a2[1], 0, 0LL);
  LODWORD(Length) = 1;
  NtfsChangeAttributeValue((_DWORD *)a1, a2, 0x41u, &v30, Length, 0, 1, 0, 1, v29);
  NtfsAddIndexEntry(a1, a3, (__int64)v12, 2 * (unsigned __int8)v12[64] + 66, (LARGE_INTEGER *)&a2[1].QuadPart, 0LL, 0LL);
  if ( v29[2] )
  {
    CcUnpinData(v29[2]);
    v29[2] = 0LL;
  }
  if ( v29[5] )
  {
    CcUnpinData(v29[5]);
    v29[5] = 0LL;
  }
  if ( v29[9] )
  {
    CcUnpinData(v29[9]);
  }
}
