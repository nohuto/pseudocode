/*
 * XREFs of GetProcessMitigationPolicy @ 0x18005D390
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  int v5; // edi
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  NTSTATUS v9; // ecx
  NTSTATUS InformationProcess; // eax
  char v12; // dl
  __int32 v13; // edx
  __int32 v14; // edx
  __int32 v15; // edx
  __int32 v16; // edx
  _DWORD v17[4]; // [rsp+30h] [rbp-10h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp+18h] BYREF

  if ( MitigationPolicy > ProcessMitigationOptionsMask )
  {
    v13 = MitigationPolicy - 6;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 2;
        if ( v15 )
        {
          v16 = v15 - 7;
          if ( v16 )
          {
            if ( v16 == 1 && dwLength == 4 )
            {
              if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
                *(_DWORD *)lpBuffer |= 1u;
              else
                *(_DWORD *)lpBuffer &= ~1u;
              return 1;
            }
            goto LABEL_17;
          }
          if ( dwLength != 4 )
          {
LABEL_17:
            v9 = -1073741811;
LABEL_18:
            BaseSetLastNTError(v9);
            return 0;
          }
          v17[0] = 16;
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_17;
          v17[0] = 9;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_17;
        v17[0] = 7;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_17;
      v17[0] = 6;
    }
LABEL_45:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, v17, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)lpBuffer = v17[1];
      return 1;
    }
    goto LABEL_20;
  }
  if ( MitigationPolicy != ProcessMitigationOptionsMask )
  {
    v5 = 0;
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      if ( dwLength == 8 )
      {
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &ProcessInformation, 4u, 0LL);
        if ( InformationProcess >= 0 )
        {
          v12 = ProcessInformation;
          if ( (ProcessInformation & 2) == 0 )
          {
            v5 = 1;
            if ( (ProcessInformation & 4) != 0 )
              v5 = 3;
          }
          *(_DWORD *)lpBuffer = v5;
          if ( (v12 & 8) != 0 )
            *((_BYTE *)lpBuffer + 4) = 1;
          return 1;
        }
LABEL_20:
        v9 = InformationProcess;
        goto LABEL_18;
      }
      goto LABEL_17;
    }
    v6 = MitigationPolicy - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 && dwLength == 4 )
          {
            v17[0] = 4;
            goto LABEL_45;
          }
          goto LABEL_17;
        }
        if ( dwLength != 4 )
          goto LABEL_17;
        v17[0] = 3;
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_17;
        v17[0] = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_17;
      v17[0] = 1;
    }
    goto LABEL_45;
  }
  if ( dwLength != 8 )
    goto LABEL_17;
  *(_QWORD *)lpBuffer = 0x7777777777777LL;
  return 1;
}
