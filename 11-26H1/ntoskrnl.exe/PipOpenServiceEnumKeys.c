/*
 * XREFs of PipOpenServiceEnumKeys
 * Callers:
 *     IoOpenDriverRegistryKey
 *     IopGetOriginalServiceName
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgVerifyService
 *     PiGetServiceNameInfo
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipDmgGetDriverDmarCompatLevel
 *     PipGetDriverKsrGuid
 *     PipHardwareConfigActivateService
 *     PiProcessDriverInstance
 *     PipServiceInstanceToDeviceInstance
 *     PnpDriverLoadingFailed
 *     PpDevCfgInit
 * Callees:
 *     _PnpCtxGetCachedNodeBaseKey
 *     IopCreateRegistryKeyEx
 *     ZwClose
 *     ZwOpenKey
 */

int __fastcall PipOpenServiceEnumKeys(UNICODE_STRING *a1, ACCESS_MASK a2, HANDLE *a3, HANDLE *a4, char a5)
{
  __int64 v6; // rcx
  __int64 v10; // rdx
  int result; // eax
  int v12; // eax
  int v13; // ebx
  __int64 *v14; // rbx
  __int64 **v15; // rax
  __int64 *v16; // rdx
  HANDLE KeyHandle; // [rsp+30h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-39h] BYREF
  void *v19; // [rsp+40h] [rbp-31h] BYREF
  UNICODE_STRING v20; // [rsp+48h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-19h] BYREF

  v6 = *(_QWORD *)&PiPnpRtlCtx;
  KeyHandle = 0LL;
  Handle = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 144LL) )
  {
    v10 = 144LL;
  }
  else
  {
    v10 = 88LL;
    *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 144LL) = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
  }
  result = PnpCtxGetCachedNodeBaseKey(v6, *(__int64 **)(v10 + v6), 6, &v19);
  if ( result >= 0 )
  {
    ObjectAttributes.RootDirectory = v19;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    KeyHandle = 0LL;
    ObjectAttributes.ObjectName = a1;
    result = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
    if ( result == -1073741772 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        v15 = (__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 8LL);
        if ( v14 )
        {
          v15 = (__int64 **)v14;
        }
        v14 = *v15;
        v16 = *v15;
        if ( *v15 == (__int64 *)(*(_QWORD *)&PiPnpRtlCtx + 8LL) )
        {
          v16 = 0LL;
        }
        if ( !v16 )
        {
          return -1073741772;
        }
        result = PnpCtxGetCachedNodeBaseKey(*(__int64 *)&PiPnpRtlCtx, v16, 6, &v19);
        if ( result < 0 )
        {
          if ( result != -2147483622 )
          {
            return result;
          }
          return -1073741772;
        }
        ObjectAttributes.RootDirectory = v19;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        KeyHandle = 0LL;
        ObjectAttributes.ObjectName = a1;
        result = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
        if ( result != -1073741772 )
        {
          goto LABEL_5;
        }
      }
    }
    else
    {
LABEL_5:
      if ( result >= 0 )
      {
        if ( a4 || a5 )
        {
          *(_DWORD *)&v20.Length = 655368;
          v20.Buffer = L"Enum";
          if ( a5 )
          {
            v12 = IopCreateRegistryKeyEx(&Handle, KeyHandle, &v20, a2, 1u, 0LL);
          }
          else
          {
            ObjectAttributes.RootDirectory = KeyHandle;
            *(_QWORD *)&ObjectAttributes.Length = 48LL;
            ObjectAttributes.ObjectName = &v20;
            *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
            Handle = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v12 = ZwOpenKey(&Handle, a2, &ObjectAttributes);
          }
          v13 = v12;
          if ( v12 < 0 )
          {
            ZwClose(KeyHandle);
            return v13;
          }
          if ( a4 )
          {
            *a4 = Handle;
          }
          else
          {
            ZwClose(Handle);
          }
        }
        if ( a3 )
        {
          *a3 = KeyHandle;
        }
        else
        {
          ZwClose(KeyHandle);
        }
        return 0;
      }
    }
  }
  return result;
}
