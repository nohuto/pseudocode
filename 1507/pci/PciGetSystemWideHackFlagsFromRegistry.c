/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry @ 0x1C004F8EC
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x1C004F894 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C00326C0 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C003448C (PciOpenKey.c)
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v1) )
    return 3221225473LL;
  if ( (int)PciGetRegistryValue(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v1) >= 0 )
  {
    if ( (_DWORD)v1 == 4 )
      PciSystemWideHackFlags |= *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
