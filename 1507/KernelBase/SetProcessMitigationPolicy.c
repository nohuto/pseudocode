/*
 * XREFs of SetProcessMitigationPolicy @ 0x180072310
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  __int32 v5; // ecx
  __int32 v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  NTSTATUS v10; // ecx
  int v11; // eax
  char v12; // cl
  NTSTATUS v13; // eax
  int v15; // eax
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v17; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    v10 = -1073741637;
    goto LABEL_38;
  }
  v3 = MitigationPolicy - 1;
  if ( !v3 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    v15 = *(_DWORD *)lpBuffer;
    ProcessInformation = 1;
    v17 = v15;
    v13 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
    if ( v13 >= 0 )
      return 1;
LABEL_22:
    v10 = v13;
    goto LABEL_38;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    ProcessInformation = 2;
LABEL_21:
    v17 = *(_DWORD *)lpBuffer;
    v13 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
    if ( v13 >= 0 )
      return 1;
    goto LABEL_22;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    ProcessInformation = 3;
    goto LABEL_21;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    ProcessInformation = 4;
    goto LABEL_21;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    ProcessInformation = 6;
    goto LABEL_21;
  }
  v8 = v7 - 3;
  if ( !v8 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    ProcessInformation = 9;
    goto LABEL_21;
  }
  v9 = v8 - 7;
  if ( !v9 )
  {
    if ( dwLength != 4 )
      goto LABEL_10;
    ProcessInformation = 16;
    goto LABEL_21;
  }
  if ( v9 == 1 && dwLength == 4 )
  {
    v11 = *(_DWORD *)lpBuffer;
    if ( (*(_DWORD *)lpBuffer & 0xFFFFFFFE) == 0 )
    {
      if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap && (v11 & 1) == 0 )
      {
        v10 = -1073741790;
        goto LABEL_38;
      }
      v12 = KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap;
      if ( (v11 & 1) != 0 )
        v12 = 1;
      KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap = v12;
      return 1;
    }
  }
LABEL_10:
  v10 = -1073741811;
LABEL_38:
  BaseSetLastNTError(v10);
  return 0;
}
