/*
 * XREFs of VirtualProtectFromApp @ 0x1800BC0C0
 * Callers:
 *     <none>
 * Callees:
 *     VirtualProtect @ 0x180057AB0 (VirtualProtect.c)
 *     CheckTokenCapability @ 0x180068670 (CheckTokenCapability.c)
 */

BOOL __cdecl VirtualProtectFromApp(PVOID Address, SIZE_T Size, ULONG NewProtection, PULONG OldProtection)
{
  ULONG v8; // ecx
  BOOL HasCapability; // [rsp+40h] [rbp+18h] BYREF

  if ( (NewProtection & 0xF0) != 0 )
  {
    if ( (NewProtection & 0xC0) != 0 )
    {
      v8 = 87;
LABEL_4:
      RtlSetLastWin32Error(v8);
      return 0;
    }
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0;
    if ( !HasCapability )
    {
      v8 = 5;
      goto LABEL_4;
    }
  }
  return VirtualProtect(Address, Size, NewProtection, OldProtection);
}
