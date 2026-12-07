/*
 * XREFs of BiReleasePrivilege
 * Callers:
 *     BiAddBootEntry
 *     BiDeleteBootEntry
 *     BiDeleteEfiVariable
 *     BiEnumerateBootEntries
 *     BiLoadHive
 *     BiModifyBootEntry
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiSetBootEntryOrder
 *     BiSetBootOptions
 *     BiTranslateFilePath
 *     BiUnloadHiveByName
 *     SiGetEspFromFirmware
 * Callees:
 *     BiAdjustPrivilege
 *     ZwSetInformationThread
 */

NTSTATUS __fastcall BiReleasePrivilege(__int64 a1)
{
  bool v1; // zf
  NTSTATUS result; // eax
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 4) == 0;
  LOBYTE(ThreadInformation) = 0;
  if ( v1 )
  {
    result = BiAdjustPrivilege(*(_DWORD *)a1, 0, (bool *)&ThreadInformation);
  }
  if ( !*(_BYTE *)(a1 + 5) )
  {
    ThreadInformation = 0LL;
    return ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  return result;
}
