/*
 * XREFs of IopCreateLegacyDeviceIds
 * Callers:
 *     IoReportDetectedDevice
 * Callees:
 *     _CmSetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 */

__int64 __fastcall IopCreateLegacyDeviceIds(struct _DEVICE_OBJECT *a1, unsigned __int16 *a2, PCM_RESOURCE_LIST a3)
{
  const WCHAR **DeviceNode; // rdi
  __int64 v5; // rcx
  INTERFACE_TYPE InterfaceType; // eax
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r15
  wchar_t *Pool2; // rsi
  int v11; // ebx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+90h] [rbp+8h] BYREF
  size_t pcchRemaining; // [rsp+A8h] [rbp+20h] BYREF

  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  if ( a1 && (DeviceNode = (const WCHAR **)a1->DeviceObjectExtension->DeviceNode) != 0LL && DeviceNode[6] )
  {
    v5 = -1LL;
    if ( a3 )
    {
      InterfaceType = a3->List[0].InterfaceType;
      if ( InterfaceType > MaximumInterfaceType || InterfaceType < InterfaceTypeUndefined )
      {
        InterfaceType = MaximumInterfaceType;
      }
    }
    else
    {
      InterfaceType = Internal;
    }
    v7 = InterfaceType;
    v8 = *((_QWORD *)&off_14000CB60 + InterfaceType + 1);
    do
    {
      ++v5;
    }
    while ( *(_WORD *)(v8 + 2 * v5) );
    v9 = 2 * ((unsigned int)v5 + *a2) + 42;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v9, 'oipP');
    if ( Pool2 )
    {
      v11 = RtlStringCchPrintfExW(
              Pool2,
              v9 >> 1,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"%ws%ws\\%wZ",
              L"DETECTED",
              *((_QWORD *)&off_14000CB60 + v7 + 1),
              a2);
      if ( v11 >= 0 )
      {
        v11 = RtlStringCchPrintfW(ppszDestEnd + 1, pcchRemaining - 1, L"%ws\\%wZ", L"DETECTED", a2);
        if ( v11 >= 0 )
        {
          v11 = CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, DeviceNode[6], 0LL, 3, 7u, Pool2, v9, 0);
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v11;
}
