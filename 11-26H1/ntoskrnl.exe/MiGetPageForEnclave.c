/*
 * XREFs of MiGetPageForEnclave
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCopyPagesIntoEnclave
 * Callees:
 *     MiAllocateEnclavePages
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiGetPageForEnclave(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 v2; // r10
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  v1 = MiUnlinkPageChainHead(a1 + 104);
  if ( v1 )
  {
    return (__int64)(v1 + 0x44000000000LL) / 48;
  }
  MiAllocateEnclavePages(
    v2,
    *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 192) + 138LL),
    0,
    1LL,
    (__int64 *)&v4);
  v1 = MiUnlinkPageChainHead((__int64)&v4);
  if ( v1 )
  {
    return (__int64)(v1 + 0x44000000000LL) / 48;
  }
  else
  {
    return -1LL;
  }
}
