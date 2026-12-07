/*
 * XREFs of PciBridgeRestoreAriForwarding
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall PciBridgeRestoreAriForwarding(__int64 a1, char a2)
{
  __int64 v2; // r8
  int result; // eax

  v2 = *(_QWORD *)(a1 + 216);
  result = *(_DWORD *)(v2 + 52);
  if ( (result & 0x20) != 0 )
  {
    *(_WORD *)(v2 + 46) ^= ((unsigned __int8)*(_WORD *)(v2 + 46) ^ (unsigned __int8)(32 * a2)) & 0x20;
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
             (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 46LL),
             *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 40,
             2u);
  }
  return result;
}
