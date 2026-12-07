/*
 * XREFs of MiIsProtoPoolPfnInNonPagedPool
 * Callers:
 *     MiCheckProtoPtePageState
 *     MiHandleTransitionFault
 *     MiLockPageTablePage
 *     MiMigratePfn
 *     MiRelockProtoPoolPage
 *     MiResolveDemandZeroFault
 *     MiSoftFaultClusterTradeAcquireLocks
 *     MiSoftFaultClusterTradeReleaseLocks
 *     MiUnlockDataCopyPages
 *     MiUnlockPageTableCharges
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsProtoPoolPfnInNonPagedPool(__int64 a1)
{
  unsigned __int64 v1; // rax

  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    return 1LL;
  }
  v1 = (__int64)(*(_QWORD *)(a1 + 8) << 25) >> 16;
  return v1 >= 0xFFFF800000000000uLL && byte_140E37E30[((v1 >> 39) & 0x1FF) - 256] == 4;
}
