/*
 * XREFs of RaidGetD3ColdCapability
 * Callers:
 *     NvmeNamespaceStartDeviceIrp
 *     RaUnitStartDeviceIrp
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall RaidGetD3ColdCapability(__int64 a1)
{
  int (__fastcall *v1)(_QWORD, char *); // rax
  char v2; // bl
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(int (__fastcall **)(_QWORD, char *))(a1 + 48);
  v2 = 0;
  v4 = 0;
  if ( v1 && v1(*(_QWORD *)(a1 + 8), &v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
