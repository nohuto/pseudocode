/*
 * XREFs of PpRegStateUpdateStackCreationSettings
 * Callers:
 *     IoDevObjCreateDeviceSecure
 * Callees:
 *     CmRegUtilCreateWstrKey
 *     PiRegStateOpenClassKey
 *     WdmlibRtlInitUnicodeStringEx
 */

NTSTATUS __fastcall PpRegStateUpdateStackCreationSettings(unsigned int *a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  void *v6; // rbx
  NTSTATUS inited; // ebx
  ULONG DataSize; // r10d
  void *Data; // r11
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+28h] BYREF

  P = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  result = PiRegStateOpenClassKey(a1, a2, 0, 0LL, &Handle);
  if ( result >= 0 )
  {
    v6 = &PiRegStateSysAllInherittedSecurityDescriptor;
    if ( !PiRegStateDiscriptor )
    {
      LOBYTE(v5) = 1;
      if ( (int)SeCaptureSecurityDescriptor(
                  (__int64)&PiRegStateSysAllInherittedSecurityDescriptor,
                  0LL,
                  1LL,
                  v5,
                  (__int64)&P) < 0 )
      {
        PiRegStateDiscriptor = 2;
      }
      else
      {
        PiRegStateDiscriptor = 1;
        ExFreePoolWithTag(P, 0);
      }
    }
    if ( PiRegStateDiscriptor != 1 )
    {
      v6 = 0LL;
    }
    P = v6;
    inited = CmRegUtilCreateWstrKey((__int64)Handle, L"Properties", v4, v5, v6, 0LL, &KeyHandle);
    ZwClose(Handle);
    if ( inited >= 0 )
    {
      RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
      DestinationString = 0LL;
      inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
      if ( inited >= 0 )
      {
        inited = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, DataSize);
      }
      ZwClose(KeyHandle);
    }
    return inited;
  }
  return result;
}
