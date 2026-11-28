/*
 * XREFs of TxfResolveShortNameConflict @ 0x1C01D5350
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAddDosOnlyName @ 0x1C00FBA50 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x1C00FBB8C (NtfsGenerateDosName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 */

void __fastcall TxfResolveShortNameConflict(_DWORD *a1, volatile signed __int32 *a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  _DWORD *v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  _BYTE v18[8]; // [rsp+50h] [rbp-F8h] BYREF
  _DWORD *v19; // [rsp+58h] [rbp-F0h]
  UNICODE_STRING v20; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v21[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v22[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-58h] BYREF

  v21[2] = (__int64)a1;
  v19 = 0LL;
  v18[0] = 0;
  LODWORD(v21[0]) = 1572864;
  v21[1] = (__int64)&v23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x31667854u);
  v21[3] = (__int64)PoolWithTag;
  memset(v22, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb((__int64)a1, a2, a4, 1, v18);
  v10 = (__int64)v9;
  v19 = v9;
  if ( v9 )
  {
    v11 = v9 + 2;
    if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)v9, v9 + 2, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
    {
      NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 3235542, v12, v11, v10);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315ED6LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3235542);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v11, (int)v19, 3235542LL);
    }
    while ( 1 )
    {
      v13 = v22[0] + *(unsigned __int16 *)(v22[0] + 20);
      if ( *(_QWORD *)v13 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) && *(_BYTE *)(v13 + 65) == 1 )
        break;
      if ( v22[5] )
      {
        LODWORD(Size) = 0;
        LOBYTE(v14) = NtfsLookupExternalAttribute((__int64)a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v22);
      }
      else
      {
        LOBYTE(v14) = NtfsLookupInFileRecord((__int64)a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
      }
      v14 = (unsigned __int8)v14;
      if ( !(_BYTE)v14 )
      {
        NtfsAttachCorruption_BadFRS((__int64)a1, v14 + 2, 3235588, v15, (_DWORD *)(v10 + 8), v10);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA000315F04LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3235588);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v10 + 8, (int)v19, 3235588LL);
      }
    }
    v20.Length = 2 * *(unsigned __int8 *)(v13 + 64);
    v20.Buffer = (PWCH)(v13 + 66);
    v20.MaximumLength = v20.Length;
    NtfsGenerateDosName(a1, a3, v10, &v20, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v21);
    NtfsRemoveLinkViaFlags((__int64)a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName((__int64)a1, a3, v10, (__int64)&v20, 1, (__int64)v21, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v22);
  if ( v18[0] )
    NtfsReleaseFcb((__int64)a1, v10);
}
