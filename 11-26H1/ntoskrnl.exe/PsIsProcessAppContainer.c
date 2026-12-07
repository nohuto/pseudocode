/*
 * XREFs of PsIsProcessAppContainer
 * Callers:
 *     ExpGetSystemFirmwareTableInformation
 *     IopFileObjectRevoked
 *     IopReferenceFileObject
 *     IoRevokeHandlesForProcess
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetSystemEnvironmentValueEx
 *     NtWriteFile
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 * Callees:
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryInformationToken
 */

bool __fastcall PsIsProcessAppContainer(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS v2; // ebx
  PVOID TokenInformation; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(TokenInformation) = 0;
  v1 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v2 = SeQueryInformationToken(v1, TokenIsAppContainer, &TokenInformation);
  ObfDereferenceObject(v1);
  return v2 >= 0 && (_DWORD)TokenInformation;
}
