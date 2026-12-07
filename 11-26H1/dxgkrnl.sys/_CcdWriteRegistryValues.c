/*
 * XREFs of _CcdWriteRegistryValues
 * Callers:
 *     ?_WritePath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CcdWriteRegistryValues(WCHAR *Path, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // r14d
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  WCHAR *v12; // rdx
  __int64 v13; // r12
  unsigned int v14; // r13d
  NTSTATUS v15; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-29h] BYREF
  __int64 Disposition; // [rsp+E8h] [rbp+67h] BYREF

  v5 = 0;
  KeyHandle = 0LL;
  if ( a2 && *a2 )
  {
    LODWORD(Disposition) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = Path;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, (PULONG)&Disposition);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry5(2LL, v10, (__int64)Path, (__int64)a2, a3, a5);
      WdLogGlobalForLineNumber = 445;
      return v11;
    }
    v12 = (WCHAR *)KeyHandle;
  }
  else
  {
    v12 = Path;
    v11 = -1073741823;
    KeyHandle = Path;
  }
  v13 = a5;
  v14 = a4 - 1;
  while ( v5 < v14 )
  {
    Disposition = v5;
    v15 = RtlWriteRegistryValue(
            0x40000000u,
            v12,
            *(PCWSTR *)(a3 + 56LL * v5 + 16),
            *(_DWORD *)(a3 + 56LL * v5 + 32) & 0xFFFFFF,
            (PVOID)(v13 + *(_QWORD *)(a3 + 56LL * v5 + 24)),
            *(_DWORD *)(a3 + 56LL * v5 + 48));
    v11 = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry5(2LL, v15, Disposition, (__int64)a2, a3, v13);
      v12 = (WCHAR *)KeyHandle;
      WdLogGlobalForLineNumber = 477;
      break;
    }
    v12 = (WCHAR *)KeyHandle;
    ++v5;
  }
  if ( v12 != Path )
  {
    ZwClose(v12);
  }
  return v11;
}
