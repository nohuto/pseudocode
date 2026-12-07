/*
 * XREFs of HalpIommuDeviceGetDomainTypes
 * Callers:
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     IommuDeviceQueryDomainTypes
 *     IommuDomainAttachDeviceEx
 *     IommuDomainAttachPasidDevice
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuRegisterInterfaceStateChangeCallbackLegacy
 * Callees:
 *     IoGetDevicePropertyData
 *     IommupHvIsDmarStageCompatible
 */

__int64 __fastcall HalpIommuDeviceGetDomainTypes(__int64 a1)
{
  struct _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  NTSTATUS DevicePropertyData; // eax
  char v5; // si
  bool IsDmarStageCompatible; // al
  int v7; // edx
  ULONG v9; // [rsp+60h] [rbp+8h] BYREF
  ULONG v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0;
  v2 = *(struct _DEVICE_OBJECT **)(a1 + 8);
  v3 = 0;
  v10 = 0;
  v11 = 2;
  if ( v2 )
  {
    DevicePropertyData = IoGetDevicePropertyData(v2, &DEVPKEY_Device_IommuDomainPolicy, 0, 0, 4u, &v11, &v10, &v9);
    if ( DevicePropertyData < 0 )
    {
      if ( DevicePropertyData == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v3 = 2;
      }
    }
    else if ( v9 == 7 && v10 == 4 )
    {
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          return v3;
        }
      }
      else
      {
        v3 = 2;
      }
    }
  }
  v5 = *(_BYTE *)(a1 + 266);
  if ( HalpHvIommu )
  {
    IsDmarStageCompatible = IommupHvIsDmarStageCompatible(*(_DWORD **)a1, *(_BYTE *)(a1 + 266));
  }
  else
  {
    v7 = v5 != 0 ? 128 : 256;
    IsDmarStageCompatible = (v7 & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 464LL)) == v7;
  }
  if ( IsDmarStageCompatible )
  {
    if ( v5 )
    {
      v3 |= 8u;
    }
    else
    {
      v3 |= 1u;
    }
  }
  return v3;
}
