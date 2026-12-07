/*
 * XREFs of PinAttributeForRestart
 * Callers:
 *     DoAction
 * Callees:
 *     Feature_339197242__private_IsEnabledDeviceUsageNoInline
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     OpenAttributeForRestart
 */

BOOLEAN __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        PVOID *a5,
        PVOID *a6,
        __int64 **a7)
{
  __int64 v11; // rdx
  LARGE_INTEGER v12; // r14
  unsigned int v13; // ebx

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11 = *(unsigned __int16 *)(a3 + 20) << 9;
  v12.QuadPart = v11 + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  if ( *(_DWORD *)(a2 + 356) <= 0x1000u )
  {
    if ( a4 )
    {
      v13 = a4;
    }
    else
    {
      v13 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488)) - v11;
    }
  }
  else
  {
    v13 = 4096 - (v12.LowPart & 0xFFF);
  }
  if ( (unsigned int)Feature_339197242__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !a4 && *((_DWORD *)*a7 + 64) == 160 && v13 < *((_DWORD *)*a7 + 184) )
    {
      *(_DWORD *)(a1 + 456) = 78;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x210001E1767LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x210001E1767LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1767u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972071LL);
    }
    if ( v13 > 4096 - (v12.LowPart & 0xFFF) || a4 && v13 < a4 )
    {
      *(_DWORD *)(a1 + 456) = 78;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x211001E1777LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x211001E1777LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1777u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972087LL);
    }
  }
  return NtfsPinStream(a1, (__int64)*a7, v12, v13, a5, a6);
}
