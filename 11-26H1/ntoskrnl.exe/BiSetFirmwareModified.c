/*
 * XREFs of BiSetFirmwareModified
 * Callers:
 *     BcdCreateObject
 *     BiBindEfiBootManager
 *     BiCloseStore
 *     BiOpenSystemStore
 *     BiSetFirmwareModifiedFromObject
 * Callees:
 *     BiDeleteRegistryValue
 *     BiSetRegistryValue
 */

__int64 __fastcall BiSetFirmwareModified(unsigned __int64 a1, char a2, void *a3)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 1;
  if ( a2 )
  {
    return BiSetRegistryValue(a1, L"FirmwareModified", L"Description", 4u, &v4, 4u);
  }
  else
  {
    return BiDeleteRegistryValue(a1, L"FirmwareModified", a3);
  }
}
