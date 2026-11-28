/*
 * XREFs of PciCfgGetCapabilityRegistersToCapture @ 0x140091764
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14007E44C (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     PciSaveCapabilityPointers @ 0x1400914E0 (PciSaveCapabilityPointers.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciCfgGetCapabilityRegistersToCapture(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        PRTL_BITMAP BitMapHeader)
{
  ULONG v5; // ebx
  _WORD *v8; // r8
  unsigned int v9; // edi
  unsigned int i; // eax
  __int64 v11; // rcx
  ULONG v12; // r8d
  _QWORD *v13; // rax
  __int64 (__fastcall *v14)(__int64, _QWORD); // rax
  unsigned __int16 v15; // ax
  _WORD *v17; // rax

  v5 = a2;
  if ( PciCfgManagedBySecurePci )
    return 0LL;
  v8 = &PciStandardCapabilityRegisters;
  if ( !a4 )
    v8 = &PciExtendedCapabilityRegisters;
  v9 = a4 != 0 ? 0xFFFFFFFE : 0;
  if ( (a2 & 3) == 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= (a4 != 0 ? 10 : 19) )
        goto LABEL_9;
      v11 = 2LL * i;
      if ( v8[8 * i] == a3 )
        break;
    }
    v17 = &unk_140058BD2;
    if ( !a4 )
      v17 = &unk_140058AA2;
    v15 = v17[4 * v11];
    if ( !v15 )
    {
      v13 = &unk_140058BD8;
      if ( !a4 )
        v13 = &unk_140058AA8;
      v14 = (__int64 (__fastcall *)(__int64, _QWORD))v13[v11];
      if ( !v14 || (v15 = v14(a1, a2)) == 0 )
      {
LABEL_9:
        v12 = v9 + 4;
        goto LABEL_15;
      }
    }
    v12 = v15;
LABEL_15:
    RtlClearBits(BitMapHeader, v5, v12);
    return 0LL;
  }
  return 3221225858LL;
}
