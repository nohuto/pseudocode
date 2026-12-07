/*
 * XREFs of PipUnloadEarlyLaunchDrivers
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     IopUnloadDriver
 *     RtlInitUnicodeString
 *     ZwUnloadKey2
 */

NTSTATUS __fastcall PipUnloadEarlyLaunchDrivers(UNICODE_STRING *a1)
{
  UNICODE_STRING *v1; // rdi
  UNICODE_STRING *v2; // rbx
  NTSTATUS result; // eax
  UNICODE_STRING *v4; // rax
  UNICODE_STRING *v5; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES TargetKey; // [rsp+30h] [rbp-30h] BYREF

  v1 = a1 + 4;
  v2 = *(UNICODE_STRING **)&a1[4].Length;
  result = 0;
  memset(&TargetKey, 0, 44);
  DestinationString = 0LL;
  if ( v2 != &a1[4] )
  {
    do
    {
      v4 = v2;
      v5 = v2;
      v2 = *(UNICODE_STRING **)&v2->Length;
      if ( SLODWORD(v4[3].Buffer) >= 0 )
      {
        IopUnloadDriver(v5 + 2, 1);
      }
    }
    while ( v2 != v1 );
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\ELAM");
    TargetKey.Length = 48;
    TargetKey.ObjectName = &DestinationString;
    TargetKey.RootDirectory = 0LL;
    TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
    return ZwUnloadKey2(&TargetKey, 1u);
  }
  return result;
}
