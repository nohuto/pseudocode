/*
 * XREFs of IopFindLegacyDeviceNode
 * Callers:
 *     IopLegacyResourceAllocation
 * Callees:
 *     IoDeleteDevice
 *     IopCreateRootEnumeratedDeviceObject
 *     IopDestroyDeviceNode
 *     PipAllocateDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 */

__int64 __fastcall IopFindLegacyDeviceNode(struct _DRIVER_OBJECT *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  unsigned int DeviceNode; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  SIZE_T v13; // r9
  PVOID v14; // rsi
  _QWORD *v15; // rax
  PDEVICE_OBJECT v16; // rsi
  PDEVICE_OBJECT v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = *(_QWORD **)(*(_QWORD *)(a2 + 312) + 40LL);
    P = v8;
    if ( v8 )
    {
      *a4 = a2;
LABEL_20:
      *a3 = v8;
      return 0;
    }
    v9 = -1073741823;
    if ( (*(_DWORD *)(a2 + 48) & 0x1000) == 0 )
    {
      DeviceNode = PipAllocateDeviceNode(a2, (__int64)&P);
      v14 = P;
      v9 = DeviceNode;
      if ( P )
      {
        if ( DeviceNode != -1073740946 )
        {
          PipSetDevNodeFlags((__int64)P, 0x20000u);
          *a4 = a2;
          *a3 = v14;
          return 0;
        }
        IopDestroyDeviceNode(P, v11, v12, v13);
        return v9;
      }
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    v8 = (_QWORD *)IopLegacyDeviceNode;
    P = (PVOID)IopLegacyDeviceNode;
    if ( IopLegacyDeviceNode )
    {
      v15 = (_QWORD *)IopLegacyDeviceNode;
      while ( (struct _DRIVER_OBJECT *)v15[54] != a1 )
      {
        v15 = (_QWORD *)*v8;
        P = v15;
        v8 = v15;
        if ( !v15 )
        {
          goto LABEL_13;
        }
      }
      *a4 = v15[4];
      goto LABEL_20;
    }
LABEL_13:
    DeviceObject = 0LL;
    v9 = IopCreateRootEnumeratedDeviceObject(&DeviceObject);
    if ( (v9 & 0x80000000) == 0 )
    {
      v16 = DeviceObject;
      v17 = DeviceObject;
      DeviceObject->Flags |= 0x1000u;
      v9 = PipAllocateDeviceNode((__int64)v17, (__int64)&P);
      if ( v9 != -1073740946 )
      {
        v18 = P;
        if ( P )
        {
          v16->DriverObject = a1;
          PipSetDevNodeFlags((__int64)v18, 0x20001u);
          PipSetDevNodeState((__int64)v18, 772);
          v19 = IopLegacyDeviceNode;
          v18[54] = a1;
          *v18 = v19;
          if ( v19 )
          {
            *(_QWORD *)(v19 + 8) = v18;
          }
          IopLegacyDeviceNode = (__int64)v18;
          *a4 = v16;
          *a3 = v18;
          return v9;
        }
      }
      IoDeleteDevice(v16);
      return (unsigned int)-1073741670;
    }
  }
  return v9;
}
