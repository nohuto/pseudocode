/*
 * XREFs of ?IsUtilitySession@@YAHXZ
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     RawInputThread
 *     RemoteConnectState
 *     xxxLW_LoadFonts
 * Callees:
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 */

__int64 IsUtilitySession(void)
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  LOBYTE(v3) = *(_DWORD *)(W32GetUserSessionState(v1, v0, v2) + 69984) != 0;
  return v3;
}
