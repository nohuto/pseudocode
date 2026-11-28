/*
 * XREFs of NtfsInitializeObjectIdFile @ 0x140175BDC
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeObjectIdIndex @ 0x140175CF0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 */

_QWORD *__fastcall NtfsInitializeObjectIdFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rdi
  _QWORD *result; // rax
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         (const void **)&NtfsObjectIdName,
         0,
         1,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 4596905, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDB004624A9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4624A9u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 4596905LL);
  }
  NtfsInitializeObjectIdIndex(a1, v4);
  result = (_QWORD *)(v4 + 64);
  if ( (_QWORD *)*result == result )
    return (_QWORD *)NtfsDeleteFcb(a1, &v6, 0LL);
  return result;
}
