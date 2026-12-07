/*
 * XREFs of _RegRtlOpenPredefinedKey
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmCreateOrdinalInstanceKey
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpSetPropertyWorker
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryKeyPathName
 * Callees:
 *     _RegRtlOpenKeyTransacted
 *     ExFreePool
 *     RtlFormatCurrentUserKeyPath
 */

__int64 __fastcall RegRtlOpenPredefinedKey(__int64 a1, __int64 a2)
{
  wchar_t *Buffer; // rdx
  NTSTATUS v4; // ebx
  UNICODE_STRING CurrentUserKeyPath; // [rsp+30h] [rbp-18h] BYREF

  CurrentUserKeyPath = 0LL;
  switch ( a1 )
  {
    case 2147483650LL:
      Buffer = L"\\REGISTRY\\MACHINE";
LABEL_12:
      v4 = RegRtlOpenKeyTransacted(0LL, Buffer, 0LL, 0x2000000LL, a2, 0LL, *(_QWORD *)&CurrentUserKeyPath.Length);
      goto LABEL_14;
    case 2147483648LL:
      Buffer = L"\\REGISTRY\\MACHINE\\SOFTWARE\\CLASSES";
      goto LABEL_12;
    case 2147483651LL:
      Buffer = L"\\REGISTRY\\USER";
      goto LABEL_12;
    case 2147483653LL:
      Buffer = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\HARDWARE PROFILES\\CURRENT";
      goto LABEL_12;
    case 2147483649LL:
      v4 = RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath);
      if ( v4 < 0 )
      {
        goto LABEL_14;
      }
      Buffer = CurrentUserKeyPath.Buffer;
      goto LABEL_12;
  }
  v4 = STATUS_INVALID_HANDLE;
LABEL_14:
  if ( CurrentUserKeyPath.Buffer )
  {
    ExFreePool(CurrentUserKeyPath.Buffer);
  }
  return (unsigned int)v4;
}
