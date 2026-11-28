/*
 * XREFs of PciAssignSlotResources @ 0x140086860
 * Callers:
 *     <none>
 * Callees:
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciFindDeviceByLocation @ 0x140018D60 (PciFindDeviceByLocation.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     memcmp @ 0x14003EAA0 (memcmp.c)
 *     PciCacheLegacyDeviceRouting @ 0x140084618 (PciCacheLegacyDeviceRouting.c)
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 *     PciProcessStartResources @ 0x14009C500 (PciProcessStartResources.c)
 */

__int64 __fastcall PciAssignSlotResources(
        _UNICODE_STRING *a1,
        _UNICODE_STRING *a2,
        struct _DRIVER_OBJECT *a3,
        _DEVICE_OBJECT *a4,
        int a5,
        unsigned int a6,
        int a7,
        PCM_RESOURCE_LIST *a8)
{
  unsigned int v9; // edi
  PIO_RESOURCE_REQUIREMENTS_LIST v10; // rsi
  __int64 DeviceByLocation; // rax
  __int64 v13; // rbx
  __int64 v14; // r14
  int started; // edi
  int v16; // eax
  _OWORD *v17; // rdi
  _OWORD *v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  _OWORD *v27; // rdi
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  PCM_RESOURCE_LIST v36; // rdx
  __int64 v37; // r10
  unsigned int v38; // r9d
  unsigned int Count; // ebx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // r8
  __int64 v41; // rcx
  PCM_RESOURCE_LIST AllocatedResources; // [rsp+50h] [rbp-B0h] BYREF
  PIO_RESOURCE_REQUIREMENTS_LIST RequestedResources; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+68h] [rbp-98h]
  PUNICODE_STRING DriverClassName; // [rsp+70h] [rbp-90h]
  PUNICODE_STRING RegistryPath; // [rsp+78h] [rbp-88h]
  PCM_RESOURCE_LIST *v48; // [rsp+80h] [rbp-80h]
  unsigned __int8 v49[80]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Buf2[272]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v51[272]; // [rsp+1F0h] [rbp+F0h] BYREF

  DriverObject = a3;
  DriverClassName = a2;
  RegistryPath = a1;
  v48 = a8;
  memset(Buf2, 0, 0x104uLL);
  memset(v51, 0, 0x104uLL);
  v9 = 72;
  memset(v49, 0, 0x48uLL);
  v10 = 0LL;
  v44 = 0LL;
  *a8 = 0LL;
  RequestedResources = 0LL;
  AllocatedResources = 0LL;
  if ( a5 != 5 )
    return 3221225485LL;
  DeviceByLocation = PciFindDeviceByLocation(a6 >> 8, a6, a7 & 0x1F, (unsigned __int8)a7 >> 5, 0, 0LL);
  v13 = DeviceByLocation;
  if ( !DeviceByLocation )
    return 3221225664LL;
  if ( *(_DWORD *)(DeviceByLocation + 4) )
    return 3221225562LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  v14 = 2LL;
  if ( *(_BYTE *)(v13 + 52) != 2 )
    v9 = 64;
  PciReadDeviceConfig(v13, v49, 0, v9);
  started = PciCacheLegacyDeviceRouting(
              (__int64)a4,
              a6,
              a7,
              v49[60],
              v49[61],
              v49[11],
              v49[10],
              *(_QWORD *)(*(_QWORD *)(v13 + 144) + 312LL),
              v13,
              &v44);
  if ( started >= 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v13 + 1712), 0x10uLL);
    v16 = PciBuildRequirementsList(v13, &RequestedResources);
    v10 = RequestedResources;
    started = v16;
    if ( v16 < 0 )
      goto LABEL_33;
    started = IoAssignResources(
                RegistryPath,
                DriverClassName,
                DriverObject,
                a4,
                RequestedResources,
                &AllocatedResources);
    if ( started < 0 )
      goto LABEL_33;
    started = PciProcessStartResources(v13, AllocatedResources, AllocatedResources, Buf2, v51, v13 + 1176);
    if ( started < 0 )
      goto LABEL_33;
    v17 = (_OWORD *)(v13 + 240);
    if ( memcmp((const void *)(v13 + 240), Buf2, 0x104uLL) )
    {
      v18 = Buf2;
      v19 = 2LL;
      do
      {
        v20 = v18[1];
        *v17 = *v18;
        v21 = v18[2];
        v17[1] = v20;
        v22 = v18[3];
        v17[2] = v21;
        v23 = v18[4];
        v17[3] = v22;
        v24 = v18[5];
        v17[4] = v23;
        v25 = v18[6];
        v17[5] = v24;
        v26 = v18[7];
        v18 += 8;
        v17[6] = v25;
        v17 += 8;
        *(v17 - 1) = v26;
        --v19;
      }
      while ( v19 );
      *(_DWORD *)v17 = *(_DWORD *)v18;
    }
    v27 = (_OWORD *)(v13 + 500);
    if ( memcmp((const void *)(v13 + 500), v51, 0x104uLL) )
    {
      v28 = v51;
      do
      {
        v29 = v28[1];
        *v27 = *v28;
        v30 = v28[2];
        v27[1] = v29;
        v31 = v28[3];
        v27[2] = v30;
        v32 = v28[4];
        v27[3] = v31;
        v33 = v28[5];
        v27[4] = v32;
        v34 = v28[6];
        v27[5] = v33;
        v35 = v28[7];
        v28 += 8;
        v27[6] = v34;
        v27 += 8;
        *(v27 - 1) = v35;
        --v14;
      }
      while ( v14 );
      *(_DWORD *)v27 = *(_DWORD *)v28;
    }
    started = PciUpdateHardware(v13, 0);
    if ( started < 0 || (started = PciProgramInterruptResource(v13), started < 0) )
    {
LABEL_33:
      PciCacheLegacyDeviceRouting(
        v44,
        a6,
        a7,
        v49[60],
        v49[61],
        v49[11],
        v49[10],
        *(_QWORD *)(*(_QWORD *)(v13 + 144) + 312LL),
        v13,
        0LL);
    }
    else
    {
      v36 = AllocatedResources;
      v37 = 0LL;
      v38 = 0;
      Count = AllocatedResources->List[0].PartialResourceList.Count;
      if ( Count )
      {
        PartialDescriptors = AllocatedResources->List[0].PartialResourceList.PartialDescriptors;
        do
        {
          if ( PartialDescriptors->Type == 0x81 )
          {
            --v36->List[0].PartialResourceList.Count;
          }
          else
          {
            if ( (unsigned int)v37 < v38 )
            {
              v41 = v37;
              *(_OWORD *)&v36->List[0].PartialResourceList.PartialDescriptors[v41].Type = *(_OWORD *)&PartialDescriptors->Type;
              *((_DWORD *)&v36->List[0].PartialResourceList.PartialDescriptors[v41].u.Memory48 + 3) = *((_DWORD *)&PartialDescriptors->u.Memory48 + 3);
            }
            v37 = (unsigned int)(v37 + 1);
          }
          ++v38;
          ++PartialDescriptors;
        }
        while ( v38 < Count );
        v36 = AllocatedResources;
      }
      started = 0;
      AllocatedResources = 0LL;
      *v48 = v36;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  if ( v10 )
    ExFreePoolWithTag(v10, 0x42696350u);
  if ( AllocatedResources )
    ExFreePoolWithTag(AllocatedResources, 0);
  return (unsigned int)started;
}
