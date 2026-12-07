/*
 * XREFs of ?CreateVmBusChannel@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAXPEAVDXGPROCESSVMWP@@@Z
 * Callers:
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 * Callees:
 *     ?CreateServerVmBusChannel@@YAJPEAX0PEAU_DEVICE_OBJECT@@U_GUID@@2PEBU_UNICODE_STRING@@PEAU_VMB_CHANNEL_STATE_CHANGE_CALLBACKS@@P6AXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@0II@ZP6AX5I@ZIPEAPEAU5@@Z
 *     ?DestroyVmBusChannel@DXG_HOST_GLOBAL_VMBUS@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::CreateVmBusChannel(
        struct VMBCHANNEL__ **this,
        __int64 a2,
        struct DXGPROCESSVMWP *a3)
{
  void *v6; // rdx
  int v7; // eax
  __int64 v8; // rdi
  unsigned int v10; // [rsp+48h] [rbp-51h]
  struct _UNICODE_STRING v11; // [rsp+60h] [rbp-39h] BYREF
  _DWORD v12[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 (__fastcall *v13)(struct VMBCHANNEL__ *); // [rsp+78h] [rbp-21h]
  void (__fastcall *v14)(struct VMBCHANNEL__ *); // [rsp+80h] [rbp-19h]
  void (__fastcall *v15)(struct VMBCHANNEL__ *); // [rsp+88h] [rbp-11h]
  void (__fastcall *v16)(struct VMBCHANNEL__ *); // [rsp+90h] [rbp-9h]
  void (__fastcall *v17)(struct VMBCHANNEL__ *); // [rsp+98h] [rbp-1h]
  struct _GUID v18; // [rsp+A0h] [rbp+7h] BYREF
  struct _GUID v19; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v20; // [rsp+C0h] [rbp+27h] BYREF
  int v21; // [rsp+D0h] [rbp+37h]

  if ( *this )
  {
    DXG_HOST_GLOBAL_VMBUS::DestroyVmBusChannel((DXG_HOST_GLOBAL_VMBUS *)this);
  }
  v21 = *(_DWORD *)L"t";
  v11.Buffer = (wchar_t *)&v20;
  v13 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelOpened;
  v14 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelClosed;
  v15 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelSuspend;
  v16 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelStarted;
  v17 = DXG_HOST_GLOBAL_VMBUS::VmBusChannelPostStarted;
  v20 = *(_OWORD *)L"DXGK_Host";
  *(_QWORD *)&v11.Length = 1310738LL;
  v12[0] = 1;
  v12[1] = 48;
  v10 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 218) >> 20;
  v6 = (void *)*((_QWORD *)a3 + 74);
  v18 = (struct _GUID)DxgkPerVmVmBusChanelInstanceId;
  v19 = (struct _GUID)DxgkPerVmVmBusChannelType;
  v7 = CreateServerVmBusChannel(
         a2,
         v6,
         g_pDeviceObject,
         &v19,
         &v18,
         &v11,
         (struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *)v12,
         (void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int))DXG_HOST_GLOBAL_VMBUS::VmBusChannelProcessPacket,
         (void (*)(struct VMBCHANNEL__ *, unsigned int))CompositionSurfaceObject::SetPaired,
         v10,
         this);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 6664;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create VGPU VM bus channel: 0x%I64x",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    this[1] = *this;
    *((_BYTE *)this + 68) = 1;
    this[11] = a3;
  }
  return (unsigned int)v8;
}
