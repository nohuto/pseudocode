/*
 * XREFs of BiIsPortableWorkspaceBoot
 * Callers:
 *     BiBindEfiEntries
 *     BiExportBcdObjects
 * Callees:
 *     BiCloseKey
 *     BiGetRegistryValue
 *     BiOpenKey
 *     ExFreePoolWithTag
 */

bool BiIsPortableWorkspaceBoot()
{
  bool v0; // bl
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  Handle = 0LL;
  v2 = 0;
  v0 = 0;
  if ( (int)BiOpenKey(0LL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT", 0x20019u, &Handle) < 0 )
  {
    if ( (int)BiGetRegistryValue(
                0LL,
                L"PortableOperatingSystem",
                L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
                4u,
                &P,
                &v2) >= 0 )
    {
      v0 = *(_DWORD *)P != 0;
      ExFreePoolWithTag(P, 'KDCB');
    }
  }
  else
  {
    BiCloseKey(Handle);
  }
  return v0;
}
