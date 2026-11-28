/*
 * XREFs of PciDeviceIsCrsSoftwareVisibilityEnabled @ 0x14000D07C
 * Callers:
 *     PciWaitOnDeviceCrs @ 0x14000CF48 (PciWaitOnDeviceCrs.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceIsCrsSoftwareVisibilityEnabled(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL);
  if ( !v1 )
    return 0;
  v3 = *(_QWORD *)(v1 + 1008);
  if ( !v3 )
    return 0;
  if ( *(_DWORD *)v3 != 4 )
  {
    if ( *(_DWORD *)v3 == 5 )
    {
      v3 = *(_QWORD *)(v3 + 2496);
    }
    else
    {
      if ( *(_DWORD *)v3 != 6 )
        return 0;
      v3 = *(_QWORD *)(v3 + 2928);
    }
    if ( v3 )
      return (*(_BYTE *)(v3 + 2932) & 0x10) != 0;
    return 0;
  }
  return (*(_BYTE *)(v3 + 2932) & 0x10) != 0;
}
