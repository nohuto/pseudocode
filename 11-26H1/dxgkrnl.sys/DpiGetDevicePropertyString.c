/*
 * XREFs of DpiGetDevicePropertyString
 * Callers:
 *     DpiAddDevice
 *     DpiFdoInitializeAdapterUniqueString
 *     DpiFdoInitializeFdo
 *     DpiFdoStartAdapter
 *     DpiMiracastInterfaceChange
 *     DpiSetDriverVersion
 * Callees:
 *     memset
 */

__int64 __fastcall DpiGetDevicePropertyString(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        POOL_FLAGS Flags,
        _QWORD *a4,
        ULONG *a5)
{
  ULONG *v9; // rsi
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  void *v12; // rdi
  ULONG v13; // eax
  PVOID Pool2; // rax
  NTSTATUS v16; // eax
  ULONG BufferLength; // [rsp+70h] [rbp+8h] BYREF

  BufferLength = 0;
  if ( DeviceObject )
  {
    if ( a4 )
    {
      v9 = a5;
      if ( a5 )
      {
        v10 = IoGetDeviceProperty(DeviceObject, DeviceProperty, 0, 0LL, &BufferLength);
        v11 = v10;
        if ( v10 == STATUS_BUFFER_TOO_SMALL )
        {
          BufferLength += 2;
          Pool2 = ExAllocatePool2(Flags, BufferLength, 'trpD');
          v12 = Pool2;
          if ( !Pool2 )
          {
            v11 = -1073741670;
            WdLogSingleEntry1(6LL, -1073741670LL);
            WdLogGlobalForLineNumber = 1289;
            return v11;
          }
          memset(Pool2, 0, BufferLength);
          v16 = IoGetDeviceProperty(DeviceObject, DeviceProperty, BufferLength, v12, &BufferLength);
          v11 = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry1(2LL, v16);
            WdLogGlobalForLineNumber = 1310;
            ExFreePoolWithTag(v12, 0);
            return v11;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 1262;
          if ( (v11 & 0x80000000) != 0 )
          {
            return v11;
          }
          v12 = 0LL;
        }
        v13 = BufferLength;
        *a4 = v12;
        *v9 = v13;
        return v11;
      }
    }
  }
  return 3221225485LL;
}
