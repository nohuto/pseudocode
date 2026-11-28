/*
 * XREFs of BasepMapModuleHandle @ 0x180010D18
 * Callers:
 *     GetProcAddress @ 0x18000A660 (GetProcAddress.c)
 *     BaseDllFormatMessage @ 0x18000F664 (BaseDllFormatMessage.c)
 *     SizeofResource @ 0x1800108C0 (SizeofResource.c)
 *     LoadResource @ 0x180010920 (LoadResource.c)
 *     FindResourceExW @ 0x180010980 (FindResourceExW.c)
 *     LoadStringBaseExW @ 0x180010BE0 (LoadStringBaseExW.c)
 *     GetProcAddressForCaller @ 0x18002F0B0 (GetProcAddressForCaller.c)
 *     EnumResourceNamesInternal @ 0x18005E89C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800BA7B4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) != 0 )
    return (PVOID)(a1 & -(__int64)(a2 != 0));
  return (PVOID)a1;
}
