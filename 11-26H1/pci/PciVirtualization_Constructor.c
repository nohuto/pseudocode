/*
 * XREFs of PciVirtualization_Constructor @ 0x14008ABC0
 * Callers:
 *     <none>
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciVirtualization_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _DWORD *a5)
{
  __int64 v7; // rax

  if ( a4 < 0x50u )
    return 3221225473LL;
  v7 = *(_QWORD *)(a1 + 216);
  if ( !v7 || !*(_WORD *)(v7 + 400) )
    return 3221225485LL;
  if ( *(int *)(a1 + 2204) < 2 )
  {
    if ( (PciSystemWideHackFlags & 0x2000000) == 0 )
    {
      PciEtwLogWrite(
        2,
        4,
        (int *)a1,
        (unsigned __int64)L"SRIOV not supported: hierarchy does not have sufficient ACS support",
        68);
      return 3221225659LL;
    }
    PciEtwLogWrite(
      1,
      4,
      (int *)a1,
      (unsigned __int64)L"SRIOV support: hierarchy does not have sufficient ACS support but a hack is used to override the requirement",
      109);
  }
  memset(a5, 0, 0x50uLL);
  *a5 = 65616;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 2, (__int64)PciVirtualization_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 3, (__int64)PciVirtualization_Dereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 5, (__int64)PciVirtualization_GetFunctionData);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 4, (__int64)PciVirtualization_SetFunctionData);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 6, (__int64)PciVirtualization_GetLocation);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 7, (__int64)PciVirtualization_GetResources);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 8, (__int64)PciVirtualization_EnableVirtualization);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 9, (__int64)PciVirtualization_GetVirtualFunctionProbedBars);
  return 0LL;
}
