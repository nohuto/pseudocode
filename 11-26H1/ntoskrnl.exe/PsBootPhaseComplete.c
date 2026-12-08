/*
 * XREFs of PsBootPhaseComplete
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     HalSystemVectorDispatchEntry
 *     ObCloseHandle
 *     PsGetServerSiloGlobals
 *     PspIsDfssEnabled
 *     PspQueryForwardersEnabled
 *     RtlQueryImageFileExecutionOptions
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PsBootPhaseComplete(__int64 a1, __int64 a2, __int64 a3)
{
  _BOOL8 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // bl
  NTSTATUS v8; // edi
  __int64 i; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _EJOB *v14; // rax
  _BYTE *ServerSiloGlobals; // rbx
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING ValueName; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v23[2]; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v24; // [rsp+B0h] [rbp-50h] BYREF
  __int128 KeyValueInformation; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v26[2]; // [rsp+D0h] [rbp-30h] BYREF
  const wchar_t *v27; // [rsp+D8h] [rbp-28h]
  _DWORD v28[4]; // [rsp+E0h] [rbp-20h]
  const wchar_t *v29; // [rsp+F0h] [rbp-10h]
  int v30; // [rsp+F8h] [rbp-8h]
  int v31; // [rsp+100h] [rbp+0h]
  const wchar_t *v32; // [rsp+108h] [rbp+8h]
  int v33; // [rsp+110h] [rbp+10h]

  v19 = 0;
  KeyHandle = 0LL;
  v21[1] = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\LsaInformation";
  v21[0] = 8650882LL;
  ValueName.Buffer = L"UACInstalled";
  *(_QWORD *)&ValueName.Length = 1703960LL;
  v23[0] = 9961622LL;
  v23[1] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System";
  *(_QWORD *)&v24.Length = 3145774LL;
  v24.Buffer = L"TypeOfAdminApprovalMode";
  v27 = L"EnableLUA";
  v29 = L"EnableVirtualization";
  v26[0] = 1310738;
  v32 = L"EnableInstallerDetection";
  KeyValueInformation = 0LL;
  v28[0] = 1;
  memset(&ObjectAttributes, 0, 44);
  v28[2] = 2752552;
  v30 = 2;
  v31 = 3276848;
  v33 = 3;
  ResultLength = 0;
  if ( (int)RtlQueryImageFileExecutionOptions(a1, L"DevOverrideEnable", a3, &v19) >= 0 )
  {
    v3 = v19 != 0;
    PspGlobalFlags = v3 | PspGlobalFlags & 0xFFFFFFFE;
  }
  RtlQueryImageFileExecutionOptions(v3, L"MaxLoaderThreads", v4, &PsDefaultLoaderThreads);
  RtlQueryImageFileExecutionOptions(v5, L"NoRemoteThreadBeforeProcessInit", v6, &PsNoRemoteThreadBeforeProcessInit);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v21;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
  {
    v7 = 0;
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      v7 = HIDWORD(KeyValueInformation) != 0;
    }
    ObCloseHandle(KeyHandle, 0);
    KeyHandle = 0LL;
    if ( v7 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v23;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
      if ( v8 < 0 )
      {
        KeyHandle = 0LL;
      }
      for ( i = 0LL; i != 3; ++i )
      {
        if ( KeyHandle )
        {
          v8 = ZwQueryValueKey(
                 KeyHandle,
                 (PUNICODE_STRING)&v26[6 * i],
                 KeyValuePartialInformation,
                 &KeyValueInformation,
                 0x10u,
                 &ResultLength);
        }
        if ( v8 < 0 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL || HIDWORD(KeyValueInformation) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), v28[6 * i]);
        }
      }
      if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( KeyHandle )
        {
          v8 = ZwQueryValueKey(KeyHandle, &v24, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength);
        }
        if ( v8 >= 0
          && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL
          && HIDWORD(KeyValueInformation) == 2 )
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0xCu);
        }
        else
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0xBu);
        }
      }
      if ( KeyHandle )
      {
        ObCloseHandle(KeyHandle, 0);
      }
    }
  }
  PsCpuFairShareEnabled = PspIsDfssEnabled();
  v14 = (_EJOB *)HalSystemVectorDispatchEntry(v11, v10, v12, v13);
  ServerSiloGlobals = PsGetServerSiloGlobals(v14);
  ServerSiloGlobals[1016] = PspQueryForwardersEnabled();
  result = PspGlobalFlags & 0xFFFFFFF3 | 4;
  PspGlobalFlags = PspGlobalFlags & 0xFFFFFFF3 | 4;
  return result;
}
