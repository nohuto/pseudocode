/*
 * XREFs of _RegRtlOpenKeyTransacted
 * Callers:
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetInterfaceClassMappedProperty
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmIsDeviceInContainer
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _PnpCtxRegOpenKey
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpOpenPropertiesKey
 *     _RegRtlCopyTreeInternal
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlOpenPredefinedKey
 *     _SysCtxOpenControlSet
 *     _SysCtxOpenMachine
 *     _SysCtxRegOpenKey
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbOpenObjectRegKey
 *     PiCreateDriverSwDeviceCallback
 *     PiCreateDriverSwDevices
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDqDeleteUserObjectFromLoadedHives
 *     PiDqOpenUserObjectRegKey
 *     PiDrvDbLoadNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _RegRtlOpenPredefinedKey
 *     NtOpenKeyTransactedEx_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwOpenKeyEx
 */

__int64 __fastcall RegRtlOpenKeyTransacted(
        __int64 a1,
        const WCHAR *a2,
        ULONG a3,
        ACCESS_MASK a4,
        PHANDLE KeyHandle,
        __int64 a6)
{
  HANDLE v9; // rdi
  int inited; // ebx
  __int64 v11; // rdi
  ULONG v12; // eax
  PHANDLE v14; // rsi
  NTSTATUS (__stdcall *v15)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, HANDLE); // rax
  __int64 v16; // [rsp+20h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  Handle = 0LL;
  v9 = (HANDLE)a1;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( (unsigned __int64)(a1 - 0x80000000LL) > 7
    || (inited = RegRtlOpenPredefinedKey(a1, (__int64)&Handle), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      if ( Handle )
      {
        v9 = Handle;
      }
      ObjectAttributes.RootDirectory = v9;
      v11 = a6;
      v12 = 832;
      if ( (a3 & 8) == 0 )
      {
        v12 = 576;
      }
      ObjectAttributes.Attributes = v12;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( a6 )
      {
        v14 = KeyHandle;
        v16 = a6;
        inited = NtOpenKeyTransactedEx_Stub((__int64)KeyHandle);
        if ( inited == -1073741702 )
        {
          if ( byte_140EF04E8 )
          {
            v15 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, HANDLE))qword_140EF04E0;
          }
          else
          {
            v15 = ZwOpenKeyTransacted;
            byte_140EF04E8 = 1;
            qword_140EF04E0 = (__int64)ZwOpenKeyTransacted;
          }
          if ( !v15
            || (inited = guard_dispatch_icall_no_overrides((__int64)v14, a4, &ObjectAttributes, v11, v16),
                inited == -1073741702) )
          {
            inited = -1072103420;
          }
        }
      }
      else
      {
        inited = ZwOpenKeyEx(KeyHandle, a4, &ObjectAttributes, a3);
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
