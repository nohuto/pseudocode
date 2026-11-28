/*
 * XREFs of NtfsRemoveLink @ 0x1C00ED690
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     TxfRemoveLink @ 0x1C01B44B0 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DE248 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F2998 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  char v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // al
  int v19; // edx
  int v20; // r9d
  PVOID v21; // rsi
  __int64 v22; // r14
  __int64 v23; // rcx
  int v24; // [rsp+20h] [rbp-178h]
  int v25; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v27; // [rsp+70h] [rbp-128h] BYREF
  char v28[3]; // [rsp+71h] [rbp-127h] BYREF
  __int16 v29; // [rsp+74h] [rbp-124h] BYREF
  __int64 v30; // [rsp+78h] [rbp-120h] BYREF
  PVOID P; // [rsp+80h] [rbp-118h] BYREF
  __int64 v32; // [rsp+88h] [rbp-110h] BYREF
  int v33; // [rsp+90h] [rbp-108h] BYREF
  __int64 v34; // [rsp+98h] [rbp-100h]
  const void **v35; // [rsp+A0h] [rbp-F8h]
  char v36; // [rsp+A8h] [rbp-F0h]
  __int64 v37; // [rsp+B0h] [rbp-E8h]
  __int64 v38[12]; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD v39[12]; // [rsp+120h] [rbp-78h] BYREF

  memset(v38, 0, 0x58uLL);
  memset(v39, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 208210, v10, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F00032D52LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208210);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208210LL);
  }
  while ( 1 )
  {
    v11 = v38[0] + *(unsigned __int16 *)(v38[0] + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) )
    {
      v12 = 2LL * *(unsigned __int8 *)(v11 + 64);
      v13 = *(unsigned __int16 *)a4;
      if ( v12 == v13 && !memcmp(a4[1], (const void *)(v11 + 66), v13) )
        break;
    }
    if ( v38[5] )
    {
      LODWORD(Size) = 0;
      v18 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v38);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v38);
    }
    if ( !v18 )
    {
      v33 = 1;
      v34 = a3;
      v35 = a4;
      v36 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v33,
                               (unsigned int)&v30,
                               (unsigned int)&v27,
                               (__int64)&P,
                               (__int64)&v29,
                               (__int64)v28) )
      {
        v37 = 0x4000032D81LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208257, 0, v25);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032D81LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 208257);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208257LL);
      }
      v21 = P;
      v22 = v30;
      NtfsAttachCorruption_IndexEntry(a1, v19, 208257, v20, v30, v29, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000032D81LL);
      if ( v28[0] )
        ExFreePoolWithTag(v21, 0);
      if ( v27 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(v22 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --*(_DWORD *)(*(_QWORD *)(v22 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208257);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v32, 0, 208257LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 208257);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v30 + 168) + 8, *(_QWORD *)(v30 + 168), 208257LL);
    }
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v12);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v12 )
      {
        v14 = *(void **)(a5 + 24);
        if ( v14 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v14, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v11 + 64), 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * *(unsigned __int8 *)(v11 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v39) )
  {
    *(_BYTE *)(a6 + 72) = 1;
    *(_OWORD *)(a6 + 8) = *(_OWORD *)(v39[0] + *(unsigned __int16 *)(v39[0] + 20LL));
    NtfsGetObjectIdExtendedInfo(a1);
  }
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v38);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, ((v15 & 1) != 0) + 1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2, v24, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v17 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v17 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v17, v24, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v16, v38);
  NtfsCleanupAttributeContext(v23, v39);
}
