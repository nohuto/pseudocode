/*
 * XREFs of TxfResolveShortNameConflict @ 0x1401115B8
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddDosOnlyName @ 0x140136250 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x140136400 (NtfsGenerateDosName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 */

void __fastcall TxfResolveShortNameConflict(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // r15
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 *v8; // rsi
  int v9; // r9d
  __int64 v10; // r8
  char v11; // al
  int v12; // r9d
  __int64 v13; // rcx
  size_t v14; // [rsp+38h] [rbp-110h]
  __int64 v15; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-F0h]
  __int64 v17[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v18; // [rsp+70h] [rbp-D8h]
  PVOID v19; // [rsp+80h] [rbp-C8h]
  __int64 v20; // [rsp+88h] [rbp-C0h]
  _QWORD v21[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-58h] BYREF

  v20 = a1;
  v16 = 0LL;
  LOBYTE(v15) = 0;
  v18 = 0LL;
  v17[0] = 1572864LL;
  v17[1] = (__int64)&v22;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x31667854u);
  v19 = PoolWithTag;
  memset(v21, 0, 0x58uLL);
  v6 = TxfCreateAndAcquireFcb(a1, 0, (__int64)&v15);
  v7 = v6;
  v16 = v6;
  if ( v6 )
  {
    v8 = (__int64 *)(v6 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v6, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3235654, v9, (__int64)v8, v7, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315F46LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315F46u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v8, v7, 3235654LL);
    }
    while ( 1 )
    {
      v10 = *(unsigned __int16 *)(v21[0] + 20LL);
      if ( *(_QWORD *)(v10 + v21[0]) == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL) && *(_BYTE *)(v10 + v21[0] + 65) == 1 )
        break;
      if ( v21[5] )
      {
        LODWORD(v14) = 0;
        v11 = NtfsLookupExternalAttribute(a1, v7, 48, 0LL, 0LL, 0, 0LL, v14, (__int64)v21);
      }
      else
      {
        v11 = NtfsLookupInFileRecord(a1, v7, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
      }
      if ( !v11 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3235700, v12, (__int64)v8, v7, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA000315F74LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315F74u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v8, v7, 3235700LL);
      }
    }
    LOWORD(v18) = 2 * *(unsigned __int8 *)(v10 + v21[0] + 64);
    *((_QWORD *)&v18 + 1) = v10 + v21[0] + 66LL;
    WORD1(v18) = v18;
    NtfsGenerateDosName(a1, a3, (_DWORD)PoolWithTag, 0LL, 0LL, (__int64)v17);
    NtfsRemoveLinkViaFlags(a1, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, a3, v7, 1, (__int64)v17, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v13, v21);
  if ( (_BYTE)v15 )
    NtfsReleaseFcbEx(a1, v7, 0);
}
