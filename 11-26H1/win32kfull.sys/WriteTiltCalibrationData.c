/*
 * XREFs of WriteTiltCalibrationData
 * Callers:
 *     _SetCalibrationData
 * Callees:
 *     ?GetTiltKeyName@@YAJU_UNICODE_STRING@@PEAPEAGH@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall WriteTiltCalibrationData(struct _UNICODE_STRING *a1, unsigned int a2, ULONG a3, void *a4)
{
  __int64 v4; // rdi
  int TiltKeyName; // ebx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  struct _UNICODE_STRING v13; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR SourceString; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  char v19; // [rsp+B0h] [rbp-50h] BYREF

  v4 = a2;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  SourceString = 0LL;
  KeyHandle = 0LL;
  v13 = *a1;
  TiltKeyName = GetTiltKeyName(&v13, (unsigned __int16 **)&SourceString);
  if ( TiltKeyName >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    *(_QWORD *)&v13.Length = 91750400LL;
    v13.Buffer = (PWCH)&v19;
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    TiltKeyName = RtlUnicodeStringCopy(
                    &v13,
                    (const struct _UNICODE_STRING *)(*(_QWORD *)(UserSessionState + 64648) + 168LL));
    if ( TiltKeyName >= 0 )
    {
      TiltKeyName = RtlUnicodeStringCatString(&v13, off_140360E60[v4]);
      if ( TiltKeyName >= 0 )
      {
        Disposition = 0;
        ObjectAttributes.ObjectName = &v13;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        TiltKeyName = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( TiltKeyName >= 0 )
        {
          TiltKeyName = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, a4, a3);
          ZwClose(KeyHandle);
        }
      }
    }
    Win32FreePool((void *)SourceString);
  }
  return TiltKeyName >= 0;
}
