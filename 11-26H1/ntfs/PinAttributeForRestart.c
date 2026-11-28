/*
 * XREFs of PinAttributeForRestart @ 0x14029FAFC
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_339197242__private_IsEnabledDeviceUsageNoInline @ 0x14004DCE8 (Feature_339197242__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 */

BOOLEAN __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG a4,
        PVOID *a5,
        PVOID *a6,
        __int64 *a7)
{
  __int64 v11; // rdx
  LARGE_INTEGER v12; // r14
  ULONG v13; // ebx

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11 = *(unsigned __int16 *)(a3 + 20) << 9;
  v12.QuadPart = v11 + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  if ( *(_DWORD *)(a2 + 356) <= 0x1000u )
  {
    if ( a4 )
      v13 = a4;
    else
      v13 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488)) - v11;
  }
  else
  {
    v13 = 4096 - (v12.LowPart & 0xFFF);
  }
  if ( (unsigned int)Feature_339197242__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !a4 && *(_DWORD *)(*a7 + 256) == 160 && v13 < *(_DWORD *)(*a7 + 736) )
    {
      *(_DWORD *)(a1 + 456) = 78;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 1972071, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x210001E1767LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1767u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1972071LL);
    }
    if ( v13 > 4096 - (v12.LowPart & 0xFFF) || a4 && v13 < a4 )
    {
      *(_DWORD *)(a1 + 456) = 78;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 1972087, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x211001E1777LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1777u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1972087LL);
    }
  }
  return NtfsPinStream(a1, *a7, v12, v13, a5, a6);
}
