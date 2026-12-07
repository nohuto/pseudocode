/*
 * XREFs of _RegRtlCreateKeyTransacted
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmCreateOrdinalInstanceKey
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateTreeTransacted
 *     _SysCtxOpenControlSet
 *     _SysCtxRegCreateKey
 * Callees:
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall RegRtlCreateKeyTransacted(
        __int64 a1,
        const WCHAR *a2,
        ULONG a3,
        ACCESS_MASK a4,
        void *a5,
        char a6,
        HANDLE *KeyHandle,
        ULONG *Disposition,
        PUNICODE_STRING a9)
{
  HANDLE v12; // rdi
  __int64 v13; // rcx
  int inited; // ebx
  __int64 v15; // r9
  int v16; // ecx
  int Class; // [rsp+20h] [rbp-71h]
  HANDLE Handle; // [rsp+40h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-39h] BYREF

  Handle = 0LL;
  v12 = (HANDLE)a1;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !RegRtlIsPredefinedKey(a1) || (inited = RegRtlOpenPredefinedKey(v13, (__int64)&Handle), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      v16 = (a3 & 8) != 0 ? 448 : 192;
      if ( a6 )
      {
        v16 = (a3 & 8) != 0 ? 450 : 194;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( Handle )
      {
        v12 = Handle;
      }
      ObjectAttributes.Attributes = v16 | 0x200;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = a5;
      ObjectAttributes.RootDirectory = v12;
      if ( a9 )
      {
        inited = NtCreateKeyTransacted_Stub(
                   (__int64)KeyHandle,
                   a4,
                   (__int64)&ObjectAttributes,
                   v15,
                   Class,
                   a3,
                   (__int64)a9,
                   (__int64)Disposition);
        if ( inited == -1073741702 )
        {
          inited = -1072103420;
        }
      }
      else
      {
        inited = ZwCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, a3, Disposition);
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
