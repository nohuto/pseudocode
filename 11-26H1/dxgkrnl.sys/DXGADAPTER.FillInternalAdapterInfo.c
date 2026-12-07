/*
 * XREFs of ?FillInternalAdapterInfo@DXGADAPTER@@QEBAXPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 * Callers:
 *     ?VmBusGetInternalAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     DpiGetDevicePropertyDataString
 */

void __fastcall DXGADAPTER::FillInternalAdapterInfo(
        DXGADAPTER *this,
        struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *a2)
{
  int v4; // r8d
  int v5; // edx
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // edx
  __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)a2 = *((_DWORD *)this + 111);
  v4 = 69640;
  if ( *((_DWORD *)this + 598) < 0x11008u )
  {
    v4 = *((_DWORD *)this + 598);
  }
  *((_DWORD *)a2 + 2) = v4;
  v5 = *((_DWORD *)a2 + 3) ^ ((unsigned __int8)*((_DWORD *)a2 + 3) ^ (unsigned __int8)(**((_DWORD **)this + 390) >> 14)) & 8;
  *((_DWORD *)a2 + 3) = v5;
  v6 = ((**((_DWORD **)this + 390) & 0x18000) != 0 ? 0x10 : 0) | v5 & 0xFFFFFFEF;
  *((_DWORD *)a2 + 3) = v6;
  v7 = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(**((_DWORD **)this + 390) >> 8)) & 0x180;
  *((_DWORD *)a2 + 3) = v7;
  v8 = v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(**((_DWORD **)this + 390) >> 8)) & 0xC00;
  *((_DWORD *)a2 + 3) = v8;
  *((_DWORD *)a2 + 3) = v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(**((_DWORD **)this + 390) >> 11)) & 0x200;
  *((_QWORD *)a2 + 2) = *(_QWORD *)((char *)this + 412);
  DXGADAPTER::GetDeviceDescriptor(this, 0xA0u, (unsigned __int16 *)a2 + 12);
  v10 = *(_QWORD *)(v9 + 216);
  P = 0LL;
  if ( (int)DpiGetDevicePropertyDataString(
              *(PDEVICE_OBJECT *)(*(_QWORD *)(v10 + 64) + 152LL),
              (DEVPROPKEY *)&DEVPKEY_Device_InstanceId,
              v11,
              POOL_FLAG_PAGED,
              &P,
              &v12) >= 0 )
  {
    RtlStringCbCopyW((unsigned __int16 *)a2 + 92, 0x208uLL, (unsigned __int16 *)P);
    ExFreePoolWithTag(P, 0);
  }
}
