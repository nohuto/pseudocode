/*
 * XREFs of RIMGetDeviceObjectPointer
 * Callers:
 *     IsMouseDeviceOnIgnoreList
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 *     RIMDeliverConfigRequest
 *     RIMEnableMonitorMappingForDevice
 *     RIMGetDeviceParent
 *     RIMGetMouseDeviceHardwareId
 *     RIMHidGetPreparsedData
 *     RIMIDECreatePointerDeviceInfo
 *     RIMLoadDeviceLegacyInfo
 *     rimOnPnpArrived
 *     RIMRegOpenDeviceInstanceKey
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMSetDeviceIdleTimeout
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

__int64 __fastcall RIMGetDeviceObjectPointer(
        UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        PVOID *a5,
        PDEVICE_OBJECT *a6)
{
  __int64 v7; // rdx
  NTSTATUS v8; // edi
  __int64 v9; // r8
  NTSTATUS v10; // eax
  _FILE_OBJECT *v11; // rcx
  char v13; // bl
  char v14; // si
  __int64 UserSessionState; // rax
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  PVOID Object; // [rsp+68h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-9h] BYREF
  _DWORD v20[4]; // [rsp+B0h] [rbp+7h] BYREF

  ObjectAttributes.ObjectName = a1;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.SecurityQualityOfService = v20;
  IoStatusBlock = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  v20[2] = 257;
  v20[0] = 12;
  v20[1] = 2;
  v8 = ZwOpenFile(
         &FileHandle,
         0,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NON_DIRECTORY_FILE);
  if ( v8 >= 0 )
  {
    Object = 0LL;
    v10 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    v11 = (_FILE_OBJECT *)Object;
    v8 = v10;
    if ( v10 >= 0 )
    {
      *a5 = Object;
      *a6 = IoGetRelatedDeviceObject(v11);
      *a4 = FileHandle;
      return (unsigned int)v8;
    }
    ZwClose(FileHandle);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x1Eu,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      0,
      3,
      v8);
  }
  return (unsigned int)v8;
}
