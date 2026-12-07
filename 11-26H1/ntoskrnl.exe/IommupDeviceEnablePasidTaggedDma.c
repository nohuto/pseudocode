/*
 * XREFs of IommupDeviceEnablePasidTaggedDma
 * Callers:
 *     IommupDeviceEnableSvm
 * Callees:
 *     HalpIommuBusInterfaceCheckSvmSupport
 *     HalpIommuBusInterfaceEnableSvmCapabilities
 *     HalpIommuBusInterfaceGetSvmCapabilities
 *     HalpIommuFreeDomainId
 *     HalpIommuGetDomainId
 *     HalpIommuIsDmarStageCompatible
 *     IommuDisableDevicePasid
 *     IommuEnableDevicePasid
 *     IommuGetLeastMaximumSupportedAsidValue
 *     IommupHvAttachPasidDevice
 *     IommupHvDetachPasidDevice
 *     IommupHvIsStage1DmarCompatible
 *     IommupMapDeviceInternal
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommupUnmapDeviceInternal
 */

__int64 __fastcall IommupDeviceEnablePasidTaggedDma(__int64 a1, char a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebp
  __int64 *v4; // r15
  char v5; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  int v11; // ebx
  unsigned int LeastMaximumSupportedAsidValue; // ebx
  __int64 *v13; // rcx
  int DomainId; // eax
  int v15; // eax
  int v16; // eax
  ULONG v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = -1;
  v4 = 0LL;
  v18 = -1;
  v5 = 0;
  v20 = 0LL;
  v19 = 0;
  if ( HalpHvIommu )
  {
    if ( !IommupHvIsStage1DmarCompatible(*(_DWORD **)a1, a2 == 0) )
    {
LABEL_3:
      v11 = -1073741637;
      goto LABEL_30;
    }
    if ( HalpHvIommu )
    {
      LeastMaximumSupportedAsidValue = IommupHvMaximumAsids;
      goto LABEL_8;
    }
  }
  else if ( !HalpIommuIsDmarStageCompatible(*(_QWORD *)(a1 + 32), 1) )
  {
    goto LABEL_3;
  }
  LeastMaximumSupportedAsidValue = IommuGetLeastMaximumSupportedAsidValue();
LABEL_8:
  if ( !a2 )
  {
    if ( !HalpIommuBusInterfaceCheckSvmSupport(a1) )
    {
      goto LABEL_3;
    }
    if ( (int)HalpIommuBusInterfaceGetSvmCapabilities(v13, &v19) < 0 )
    {
      goto LABEL_3;
    }
    if ( (v19 & 4) == 0 )
    {
      goto LABEL_3;
    }
    v8 = (unsigned int)(1 << (v19 >> 3));
    if ( (unsigned int)v8 < LeastMaximumSupportedAsidValue )
    {
      goto LABEL_3;
    }
    *(_DWORD *)(a1 + 376) = v19 & 0xF8 | *(_DWORD *)(a1 + 376) & 0xFFFFFF03 | 4;
  }
  if ( !HalpHvIommu )
  {
    DomainId = HalpIommuGetDomainId(*(_QWORD *)(a1 + 32), &v18);
    v3 = v18;
    v11 = DomainId;
    if ( DomainId < 0 )
    {
      goto LABEL_30;
    }
    if ( v18 - 1 > 0xFFFFFFFD )
    {
      v11 = -1073741670;
      goto LABEL_30;
    }
    *(_DWORD *)(a1 + 268) = v18;
    v5 = 1;
  }
  v15 = IommupPasidDeviceCreate(a1, 0, &v20);
  v2 = v20;
  v11 = v15;
  if ( v15 >= 0 )
  {
    if ( HalpHvIommu )
    {
      v16 = IommupHvAttachPasidDevice(a1, v8, v9, v10);
    }
    else
    {
      v4 = *(__int64 **)(v20 + 56);
      v11 = IommupMapDeviceInternal(*v4, a1, (_DWORD *)(a1 + 376), (__int64)v10);
      if ( v11 < 0 )
      {
        goto LABEL_30;
      }
      v16 = IommuEnableDevicePasid(v4, a1);
    }
    v11 = v16;
    if ( v16 >= 0 )
    {
      if ( a2 )
      {
        return (unsigned int)v11;
      }
      v11 = HalpIommuBusInterfaceEnableSvmCapabilities(a1);
      if ( v11 >= 0 )
      {
        return (unsigned int)v11;
      }
      if ( HalpHvIommu )
      {
        IommupHvDetachPasidDevice(a1);
      }
      else
      {
        IommuDisableDevicePasid((__int64)v4, a1);
      }
    }
  }
LABEL_30:
  if ( *(_QWORD *)(a1 + 88) )
  {
    IommupUnmapDeviceInternal(*v4, a1);
  }
  if ( v2 )
  {
    IommupPasidDeviceDelete(v2, v8, v9, v10);
  }
  if ( v5 )
  {
    HalpIommuFreeDomainId(*(_QWORD *)(a1 + 32), v3);
    *(_DWORD *)(a1 + 268) = -1;
  }
  *(_DWORD *)(a1 + 376) &= 0xFFFFFF03;
  return (unsigned int)v11;
}
