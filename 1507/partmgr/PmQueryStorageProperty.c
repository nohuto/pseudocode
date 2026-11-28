/*
 * XREFs of PmQueryStorageProperty @ 0x1C00152DC
 * Callers:
 *     PmGetSnapshotData @ 0x1C0002F98 (PmGetSnapshotData.c)
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     PmPowerCounterEnable @ 0x1C00081E0 (PmPowerCounterEnable.c)
 *     PmSetSnapshotInfo @ 0x1C001A990 (PmSetSnapshotInfo.c)
 *     ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B210 (-FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmSendDeviceControl @ 0x1C00153FC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmQueryStorageProperty(__int64 a1, int a2, ULONG a3, _QWORD *a4)
{
  _DEVICE_OBJECT *v8; // rcx
  int v9; // esi
  ULONG v10; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rbx
  _DEVICE_OBJECT *v13; // rcx
  int v15; // [rsp+40h] [rbp-58h] BYREF
  ULONG v16; // [rsp+44h] [rbp-54h]
  int InputBuffer; // [rsp+48h] [rbp-50h] BYREF
  int v18; // [rsp+4Ch] [rbp-4Ch]
  int v19; // [rsp+50h] [rbp-48h]

  v15 = 0;
  *a4 = 0LL;
  v16 = 0;
  v19 = 0;
  v18 = 0;
  v8 = *(_DEVICE_OBJECT **)(a1 + 24);
  InputBuffer = a2;
  v9 = PmSendDeviceControl(v8, 0x2D1400u, &InputBuffer, 0xCu, &v15, 8u, 0);
  if ( v9 >= 0 )
  {
    v10 = v16;
    if ( v16 < a3 )
      v10 = a3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x42496D50u);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v10);
      v13 = *(_DEVICE_OBJECT **)(a1 + 24);
      v18 = 0;
      InputBuffer = a2;
      v9 = PmSendDeviceControl(v13, 0x2D1400u, &InputBuffer, 0xCu, v12, v10, 0);
      if ( v9 >= 0 )
      {
        if ( v12[1] != v10 )
          v12[1] = v10;
        *a4 = v12;
        v12 = 0LL;
      }
      if ( v12 )
        ExFreePoolWithTag(v12, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v9;
}
