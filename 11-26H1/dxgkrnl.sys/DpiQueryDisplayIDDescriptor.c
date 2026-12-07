/*
 * XREFs of DpiQueryDisplayIDDescriptor
 * Callers:
 *     ?GetDisplayIdDescriptor@KernelDriver@@UEBAJPEAIPEAE@Z
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiDxgkDdiQueryMonitorDescriptor
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall DpiQueryDisplayIDDescriptor(__int64 a1, unsigned int *a2, void *a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rsi
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // al
  unsigned int v11; // eax
  __int64 v13; // rcx
  unsigned int MonitorDescriptor; // r14d
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-44h]
  void *v19; // [rsp+38h] [rbp-40h]
  struct _DXGKARG_QUERYADAPTERINFO v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+B0h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD **)(*(_QWORD *)(v3 + 32) + 64LL);
  v7 = *(_DWORD *)(v6[5] + 28LL);
  if ( v7 < 0x8001 )
  {
    return 3223126017LL;
  }
  v8 = *(_QWORD *)(v3 + 936);
  v9 = *(_QWORD *)(v8 + 104);
  if ( v9 && v7 >= 0xA00B )
  {
    v10 = *(_BYTE *)(v9 + 123);
    if ( v10 == 2 )
    {
      v11 = *(unsigned __int16 *)(v8 + 96);
      if ( (_WORD)v11 )
      {
        if ( a3 )
        {
          if ( *a2 <= v11 )
          {
            v11 = *a2;
          }
          else
          {
            *a2 = v11;
          }
          memmove(a3, *(const void **)(*(_QWORD *)(v3 + 936) + 120LL), v11);
          return 0LL;
        }
        else
        {
          *a2 = v11;
          return 3221225507LL;
        }
      }
      return 3223126017LL;
    }
    if ( v10 == 1 )
    {
      return 3223126017LL;
    }
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() && v6[805] )
  {
    v13 = v6[504];
    v18 = *a2;
    v17 = 2;
    v19 = a3;
    DxgkAcquireAdapterOpmI2CSync(v13);
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 936) + 72LL), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(v6[504], 1);
    MonitorDescriptor = DpiDxgkDdiQueryMonitorDescriptor(
                          (__int64)v6,
                          *(_DWORD *)(*(_QWORD *)(v3 + 936) + 24LL),
                          (int *)&v17);
    DxgkReleaseAdapterDdiSync((DXGADAPTER *)v6[504]);
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v3 + 936) + 72LL), 0);
    DxgkReleaseAdapterOpmI2CSync(v6[504]);
    *a2 = v18;
  }
  else
  {
    v15 = *(_QWORD *)(v3 + 936);
    v21 = *(_DWORD *)(v15 + 24);
    v17 = *a2;
    v18 = 0;
    v20.pInputData = &v21;
    v20.pOutputData = &v17;
    v19 = a3;
    *(_QWORD *)&v20.Type = 20LL;
    *(_QWORD *)&v20.InputDataSize = 4LL;
    *(_QWORD *)&v20.Flags.0 = 0LL;
    HIDWORD(v20.hKmdProcessHandle) = 0;
    v20.OutputDataSize = 16;
    KeWaitForSingleObject(*(PVOID *)(v15 + 72), Executive, 0, 0, 0LL);
    MonitorDescriptor = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v6[504], &v20, v16);
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v3 + 936) + 72LL), 0);
    *a2 = v17;
  }
  return MonitorDescriptor;
}
