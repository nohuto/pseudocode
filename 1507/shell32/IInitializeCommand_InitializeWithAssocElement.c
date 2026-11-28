/*
 * XREFs of IInitializeCommand_InitializeWithAssocElement @ 0x180003BE4
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005160 (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithHKEY @ 0x180003C54 (IInitializeCommand_InitializeWithHKEY.c)
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithAssocElement(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  v5 = AssocKeyFromElement(a3, a2, &hKey);
  if ( v5 >= 0 )
  {
    v5 = IInitializeCommand_InitializeWithHKEY(a1, a2, hKey);
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
