/*
 * XREFs of DpiGetMonitorDescriptor
 * Callers:
 *     ?GetMonitorDescriptor@KernelDriver@@UEBAJKKPEAX@Z
 * Callees:
 *     DpiDxgkDdiQueryDeviceDescriptor
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 *     memmove
 *     memset
 */

__int64 __fastcall DpiGetMonitorDescriptor(__int64 a1, unsigned int a2, unsigned int a3, char *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int DeviceDescriptor; // ebx
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v14 = 0LL;
  v5 = a2;
  v7 = *(_QWORD *)(v4 + 40);
  v8 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 64LL);
  *(_QWORD *)&v14 = __PAIR64__(a3, a2);
  *((_QWORD *)&v14 + 1) = a4;
  v9 = *(_QWORD *)(v4 + 936);
  if ( *(_QWORD *)(v9 + 104) )
  {
    v10 = *(unsigned __int16 *)(v9 + 94);
    if ( a2 >= v10 )
    {
      return (unsigned int)-1071841272;
    }
    else
    {
      v11 = v10 - a2;
      if ( v11 >= a3 )
      {
        v11 = a3;
      }
      else
      {
        memset(&a4[v11], 0, a3 - v11);
      }
      memmove(a4, (const void *)(*(_QWORD *)(*(_QWORD *)(v4 + 936) + 112LL) + v5), v11);
      return 0;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(v9 + 72), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(*(_QWORD *)(v8 + 4032), 1);
    DeviceDescriptor = DpiDxgkDdiQueryDeviceDescriptor(
                         v8,
                         v7,
                         *(_QWORD *)(v4 + 48),
                         *(_DWORD *)(v4 + 504),
                         (unsigned int *)&v14);
    DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v8 + 4032));
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 936) + 72LL), 0);
  }
  return DeviceDescriptor;
}
