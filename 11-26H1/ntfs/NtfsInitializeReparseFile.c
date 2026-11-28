/*
 * XREFs of NtfsInitializeReparseFile @ 0x140175A34
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x14017599C (NtfsInitializeReparsePointIndex.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 */

_QWORD *__fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rdi
  _QWORD *result; // rax
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v5 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         (const void **)&NtfsReparsePointName,
         0,
         1,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v7 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 4596999, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC00462507LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x462507u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 4596999LL);
  }
  NtfsInitializeReparsePointIndex(a1, v5, a2);
  result = (_QWORD *)(v5 + 64);
  if ( (_QWORD *)*result == result )
    return (_QWORD *)NtfsDeleteFcb(a1, &v7, 0LL);
  return result;
}
