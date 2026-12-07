/*
 * XREFs of BiWasFirmwareModified
 * Callers:
 *     BiCloseStore
 *     BiOpenSystemStore
 * Callees:
 *     BiGetRegistryValue
 *     ExFreePoolWithTag
 */

bool __fastcall BiWasFirmwareModified(unsigned __int64 a1)
{
  bool v1; // bl
  ULONG v3; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v3 = 0;
  v1 = 0;
  if ( (int)BiGetRegistryValue(a1, L"FirmwareModified", L"Description", 4u, &P, &v3) >= 0 )
  {
    v1 = *(_DWORD *)P != 0;
    ExFreePoolWithTag(P, 'KDCB');
  }
  return v1;
}
