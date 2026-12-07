/*
 * XREFs of LdrInitializeEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry
 *     LdrpObtainLockedEnclave
 *     LdrpUnlockAndDereferenceEnclave
 *     NtTerminateEnclave
 *     ZwInitializeEnclave
 */

NTSTATUS LdrInitializeEnclave(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  __int64 *v9; // rax
  __int64 *v10; // rdi
  _DWORD *v11; // rbx
  int v12; // esi
  bool v13; // zf
  _QWORD v15[9]; // [rsp+30h] [rbp-48h] BYREF

  v15[0] = 0LL;
  v9 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v10 = v9;
  if ( v9 )
  {
    v11 = v9 + 7;
    if ( *((_DWORD *)v9 + 14) == 16 )
    {
      if ( *((_DWORD *)v9 + 16) )
      {
        if ( *((_DWORD *)v9 + 16) != 1 )
        {
          v12 = -1073741502;
          goto LABEL_9;
        }
        v12 = 0;
LABEL_6:
        v13 = *v11 == 16;
        *((_DWORD *)v10 + 16) = 1;
        if ( !v13 )
        {
LABEL_11:
          LdrpUnlockAndDereferenceEnclave((char *)v10);
          return v12;
        }
        v15[0] = 0LL;
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD *))RtlCallEnclave)(v10[9], 0LL, 0LL, v15);
        if ( v12 < 0 )
        {
          NtTerminateEnclave((PVOID)v10[9], 0);
        }
        else
        {
          *((_DWORD *)v10 + 16) = 2;
        }
LABEL_9:
        if ( *v11 == 16 )
        {
          LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry(v12);
        }
        goto LABEL_11;
      }
    }
  }
  v11 = v9 + 7;
  v12 = ZwInitializeEnclave(ProcessHandle, BaseAddress, EnclaveInformation, EnclaveInformationLength, EnclaveError);
  if ( v12 < 0 )
  {
    if ( !v10 )
    {
      return v12;
    }
    goto LABEL_9;
  }
  if ( v10 )
  {
    goto LABEL_6;
  }
  return v12;
}
