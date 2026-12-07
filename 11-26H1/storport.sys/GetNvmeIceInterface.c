/*
 * XREFs of GetNvmeIceInterface
 * Callers:
 *     RegisterForNvmeIceInterfaceCallback
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     RaidAllocatePool
 *     RaQueryInterface
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall GetNvmeIceInterface(__int64 a1, UNICODE_STRING *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  UNICODE_STRING *v5; // rbp
  _WORD *v8; // rdi
  char v9; // r14
  char v10; // r15
  unsigned int v11; // esi
  int DeviceObjectPointer; // ebx
  _WORD *Pool; // rax
  int Interface; // eax
  _QWORD *v15; // rsi
  int v16; // eax
  const wchar_t *v17; // r9
  bool v18; // zf
  const wchar_t *v19; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-48h] BYREF
  PVOID Object; // [rsp+38h] [rbp-40h] BYREF

  v5 = a2;
  Object = 0LL;
  DeviceObject = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 72;
  DeviceObjectPointer = IoGetDeviceObjectPointer(a2, 0x180u, (PFILE_OBJECT *)&Object, &DeviceObject);
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_28;
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( EnableNVMeICEV2 )
    {
      v11 = 168;
      v9 = 1;
    }
    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( EnableNVMeICEV3 )
      {
        v10 = 1;
        if ( v11 < 0xA8 )
        {
          v11 = 168;
        }
      }
    }
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x72436152u, 0LL);
  v8 = Pool;
  if ( Pool )
  {
    if ( !v10 )
    {
      goto LABEL_23;
    }
    Interface = RaQueryInterface(DeviceObject, (unsigned __int64)&GUID_NVME_ICE_INTERFACE_V3, v11, 3u, (__int64)Pool);
    DeviceObjectPointer = Interface;
    if ( Interface >= 0 )
    {
      v15 = a5;
      if ( v8[1] != 3 )
      {
LABEL_14:
        DeviceObjectPointer = -1073741637;
LABEL_15:
        v5 = a2;
        goto LABEL_29;
      }
      *a5 = v8;
LABEL_17:
      v8 = 0LL;
      goto LABEL_15;
    }
    if ( Interface == -1073741637 )
    {
LABEL_23:
      if ( !v9 )
      {
        goto LABEL_24;
      }
      v16 = RaQueryInterface(DeviceObject, (unsigned __int64)&GUID_NVME_ICE_INTERFACE_V2, v11, 2u, (__int64)v8);
      DeviceObjectPointer = v16;
      if ( v16 >= 0 )
      {
        v15 = a5;
        if ( v8[1] != 2 )
        {
          goto LABEL_14;
        }
        *a4 = v8;
        goto LABEL_17;
      }
      if ( v16 == -1073741637 )
      {
LABEL_24:
        DeviceObjectPointer = RaQueryInterface(
                                DeviceObject,
                                (unsigned __int64)&GUID_NVME_ICE_INTERFACE,
                                v11,
                                1u,
                                (__int64)v8);
        if ( DeviceObjectPointer >= 0 )
        {
          v15 = a5;
          if ( v8[1] != 1 )
          {
            goto LABEL_14;
          }
          *a3 = v8;
          goto LABEL_17;
        }
      }
    }
    v5 = a2;
    goto LABEL_28;
  }
  DeviceObjectPointer = -1073741670;
LABEL_28:
  v15 = a5;
LABEL_29:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'rCaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( DeviceObjectPointer < 0 )
    {
      if ( v10 )
      {
        v17 = L"V3 supported. Failed to get NVMe ICE interface";
        goto LABEL_49;
      }
      v17 = L"V2 supported. Failed to get NVMe ICE interface";
      v18 = v9 == 0;
      v19 = L"V1 supported. Failed to get NVMe ICE interface";
    }
    else
    {
      if ( !v10 )
      {
        if ( v9 )
        {
          v17 = L"V2 supported. Got NVMe ICE interface V2";
          if ( !*a4 )
          {
            v17 = L"V2 supported. Got NVMe ICE interface V1";
          }
        }
        else
        {
          v17 = L"V1 supported. Got NVMe ICE interface V1";
        }
        goto LABEL_49;
      }
      if ( *v15 )
      {
        v17 = L"V3 supported. Got NVMe ICE interface V3";
LABEL_49:
        StorEtwNVMeICEInterfaceEvent2(
          a1,
          v5->Buffer,
          (unsigned int)DeviceObjectPointer,
          v17,
          ((DeviceObjectPointer >> 31) & 0xFFFFFFFE) + 4);
        return (unsigned int)DeviceObjectPointer;
      }
      v18 = *a4 == 0LL;
      v17 = L"V3 supported. Got NVMe ICE interface V2";
      v19 = L"V3 supported. Got NVMe ICE interface V1";
    }
    if ( v18 )
    {
      v17 = v19;
    }
    goto LABEL_49;
  }
  return (unsigned int)DeviceObjectPointer;
}
