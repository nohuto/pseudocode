/*
 * XREFs of IoAllowExecution
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     IopGetDevicePDO
 *     ObfDereferenceObjectWithTag
 */

char __fastcall IoAllowExecution(__int64 a1)
{
  _DWORD *DevicePDO; // rax
  bool v2; // bl

  DevicePDO = IopGetDevicePDO(*(_QWORD *)(a1 + 8));
  if ( !DevicePDO )
  {
    return 1;
  }
  v2 = (DevicePDO[12] & 0x800000) == 0;
  ObfDereferenceObjectWithTag(DevicePDO, 'tlfD');
  return v2;
}
