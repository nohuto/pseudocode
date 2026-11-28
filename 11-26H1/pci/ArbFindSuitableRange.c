/*
 * XREFs of ArbFindSuitableRange @ 0x140096DE0
 * Callers:
 *     PciMemoryArbiter_FindSuitableRange @ 0x140096770 (PciMemoryArbiter_FindSuitableRange.c)
 *     PciIoArbiter_FindSuitableRange @ 0x140097C40 (PciIoArbiter_FindSuitableRange.c)
 * Callees:
 *     RtlFindRange_0 @ 0x1400260E9 (RtlFindRange_0.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     ArbShareDriverExclusive @ 0x140096F10 (ArbShareDriverExclusive.c)
 */

char __fastcall ArbFindSuitableRange(__int64 a1, __int64 a2)
{
  ULONGLONG v2; // r11
  ULONGLONG v4; // r10
  __int64 v6; // r9
  int v7; // ecx
  unsigned int v8; // ecx
  UCHAR AttributeAvailableMask; // r8
  int v10; // edx
  int v11; // ecx
  ULONG Flags; // esi

  v2 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 > v2 )
    return 0;
  v6 = *(_QWORD *)(a2 + 40);
  if ( *(_QWORD *)(v6 + 16) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL);
    if ( !v7 || v7 == 2 )
      *(_BYTE *)(a2 + 67) |= 1u;
    v8 = *(unsigned __int16 *)(a2 + 64);
    AttributeAvailableMask = *(_BYTE *)(a2 + 67);
    v10 = *(_DWORD *)(v6 + 36);
    v11 = (v8 >> 2) & 2;
    Flags = v11 | 1;
    if ( (v10 & 1) == 0 )
      Flags = v11;
    if ( (v10 & 8) != 0 )
    {
      AttributeAvailableMask |= 0x40u;
      *(_BYTE *)(a2 + 67) = AttributeAvailableMask;
    }
    if ( RtlFindRange_0(
           *(PRTL_RANGE_LIST *)(a1 + 48),
           v4,
           v2,
           *(_QWORD *)(v6 + 16),
           *(_QWORD *)(v6 + 24),
           Flags,
           AttributeAvailableMask,
           *(PVOID *)(a1 + 328),
           *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 336),
           (PULONGLONG)a2) >= 0 )
    {
      *(_QWORD *)(a2 + 8) = *(_QWORD *)a2 - 1LL + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
    }
    else if ( !(unsigned __int8)ArbShareDriverExclusive(a1, a2) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 272))(a1, a2);
    }
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_QWORD *)(a2 + 8) = v4;
  }
  return 1;
}
