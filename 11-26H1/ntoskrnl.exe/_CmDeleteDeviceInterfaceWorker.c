/*
 * XREFs of _CmDeleteDeviceInterfaceWorker
 * Callers:
 *     _CmDeleteDeviceInterface
 * Callees:
 *     _CmDeleteDeviceInterfaceRegKey
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _CmRaiseDeleteEvent
 *     _CmSetDeviceInterfaceMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteDeviceInterfaceWorker(_QWORD *a1, const WCHAR *a2, __int16 a3, __int64 a4)
{
  int v6; // edi
  unsigned int i; // ebx
  int v8; // ebp
  int v9; // eax
  __int64 v10; // r9
  PVOID Pool2; // rbx
  unsigned int v12; // r14d
  int DeviceInterfaceMappedPropertyKeys; // eax
  __int64 v14; // r9
  unsigned __int64 v15; // rbp
  __int64 j; // rbp
  int v17; // eax
  __int64 v18; // r9
  _DWORD v20[4]; // [rsp+40h] [rbp-38h]
  unsigned int v21; // [rsp+90h] [rbp+18h] BYREF

  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  v20[0] = 768;
  v6 = 0;
  v20[1] = 512;
  v20[2] = 256;
  for ( i = 0; i < 3; ++i )
  {
    v8 = v20[i];
    v9 = CmDeleteDeviceInterfaceRegKey(a1, a2, v8 | 0x30u, a4, 1);
    if ( !v9 || v9 == -1073741772 || v9 == -1073741811 || v9 == -1073741637 )
    {
      v9 = CmDeleteDeviceInterfaceRegKey(a1, a2, v8 | 0x31u, v10, 0);
      if ( !v9 || v9 == -1073741772 || v9 == -1073741811 || v9 == -1073741637 || v9 == -1073741535 )
      {
        continue;
      }
    }
    v6 = v9;
    if ( v9 < 0 )
    {
      return (unsigned int)v6;
    }
    break;
  }
  Pool2 = 0LL;
  v12 = 0;
  v21 = 0;
  while ( 1 )
  {
    DeviceInterfaceMappedPropertyKeys = CmGetDeviceInterfaceMappedPropertyKeys(
                                          a1,
                                          a2,
                                          0LL,
                                          1,
                                          (__int64)Pool2,
                                          v12,
                                          &v21);
    if ( DeviceInterfaceMappedPropertyKeys != -1073741789 )
    {
      break;
    }
    v12 = v21;
    v15 = 20LL * v21;
    if ( v15 > 0xFFFFFFFF )
    {
      v6 = -1073741811;
      goto LABEL_45;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v15, 'RPNP');
    if ( !Pool2 )
    {
      v6 = -1073741801;
      goto LABEL_45;
    }
  }
  if ( DeviceInterfaceMappedPropertyKeys && DeviceInterfaceMappedPropertyKeys != -1073741275 )
  {
    goto LABEL_26;
  }
  for ( j = 0LL; (unsigned int)j < v21; j = (unsigned int)(j + 1) )
  {
    v17 = CmSetDeviceInterfaceMappedProperty(a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * j, 0, 0LL, 0);
    if ( v17 && v17 != -1073741275 && v17 != -1073741790 && v17 != -1073741802 && v17 != -1073741637 )
    {
      v6 = v17;
      break;
    }
  }
  if ( v6 < 0 )
  {
    goto LABEL_45;
  }
  if ( ((DeviceInterfaceMappedPropertyKeys = CmDeleteDeviceInterfaceRegKey(a1, a2, 48, v14, 1)) == 0
     || DeviceInterfaceMappedPropertyKeys == -1073741772
     || DeviceInterfaceMappedPropertyKeys == -1073741811)
    && ((DeviceInterfaceMappedPropertyKeys = CmDeleteDeviceInterfaceRegKey(a1, a2, 49, v18, 0)) == 0
     || DeviceInterfaceMappedPropertyKeys == -1073741772
     || DeviceInterfaceMappedPropertyKeys == -1073741811
     || DeviceInterfaceMappedPropertyKeys == -1073741535) )
  {
    CmRaiseDeleteEvent((__int64)a1, (__int64)a2, 3u);
  }
  else
  {
LABEL_26:
    v6 = DeviceInterfaceMappedPropertyKeys;
  }
LABEL_45:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v6;
}
