/*
 * XREFs of PipGrowDeviceObjectList
 * Callers:
 *     PipDeviceObjectListAdd
 * Callees:
 *     PiAllocateDeviceObjectList
 *     PipDeviceObjectListAdd
 *     PipDeviceObjectListElementAt
 *     PipFreeDeviceObjectList
 */

__int64 __fastcall PipGrowDeviceObjectList(unsigned int **a1)
{
  unsigned int *v1; // rbx
  int v3; // ecx
  int v4; // edx
  unsigned int *DeviceObjectList; // rax
  unsigned int v6; // ecx
  unsigned int i; // edi
  unsigned int v9; // [rsp+60h] [rbp+28h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+30h] BYREF
  unsigned int *v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF

  v1 = *a1;
  v11 = 0LL;
  v12 = 0LL;
  v10 = 0;
  v3 = v1[3];
  v4 = 2 * v1[1];
  v9 = 0;
  DeviceObjectList = PiAllocateDeviceObjectList(v3, v4);
  v11 = DeviceObjectList;
  if ( DeviceObjectList )
  {
    for ( i = 0; i < *v1; ++i )
    {
      PipDeviceObjectListElementAt(v1, i, &v12, &v10, (int *)&v9);
      PipDeviceObjectListAdd(&v11, v12, v10, v9);
    }
    PipFreeDeviceObjectList(v1);
    DeviceObjectList = v11;
    v6 = 0;
  }
  else
  {
    v6 = -1073741670;
  }
  *a1 = DeviceObjectList;
  return v6;
}
