/*
 * XREFs of RIMGetMouseDeviceHardwareId
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RIMGetDeviceObjectPointer
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetMouseDeviceHardwareId(__int64 a1)
{
  unsigned __int16 v1; // si
  PVOID v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  char v7; // di
  char v8; // si
  __int64 v9; // rax
  __int64 v11; // rcx
  _DEVICE_OBJECT *v12; // r14
  NTSTATUS DevicePropertyData; // eax
  PVOID v14; // rax
  __int16 v15; // ax
  char v16; // di
  char v17; // si
  __int64 UserSessionState; // rax
  PVOID Data; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  PVOID v21; // [rsp+50h] [rbp-10h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+40h] BYREF
  ULONG Type; // [rsp+A8h] [rbp+48h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+58h] BYREF

  v1 = 200;
  Object = 0LL;
  v21 = 0LL;
  Handle = 0LL;
  v3 = Win32AllocPoolZInitImpl(256LL, 0xC8uLL, 1684630869LL);
  *(_QWORD *)(a1 + 904) = v3;
  if ( v3 )
  {
    *(_DWORD *)(a1 + 896) = 13107200;
    v6 = RIMGetDeviceObjectPointer((UNICODE_STRING *)(a1 + 192), v4, v5, &Handle, &v21, (PDEVICE_OBJECT *)&Object);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v11 = WPP_GLOBAL_Control->Flags[0], (v11 & 1) == 0)
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v11, v4, v5);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 20504),
          3u,
          1u,
          0xBu,
          (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
          v6);
      }
    }
    else
    {
      v12 = (_DEVICE_OBJECT *)Object;
      ObfReferenceObject(Object);
      Pdo = 0LL;
      v6 = RIMGetPointerDevicePDO(v12, &Pdo);
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          LODWORD(Object) = v1;
          Data = *(PVOID *)(a1 + 904);
          Type = 0;
          DevicePropertyData = IoGetDevicePropertyData(
                                 Pdo,
                                 &DEVPKEY_Device_HardwareIds,
                                 0,
                                 0,
                                 v1,
                                 Data,
                                 (PULONG)&Object,
                                 &Type);
          v6 = DevicePropertyData;
          if ( DevicePropertyData != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          GreDeleteFastMutex(*(char **)(a1 + 904));
          v1 = (unsigned __int16)Object;
          v14 = Win32AllocPoolZInitImpl(256LL, (unsigned __int16)Object, 1684630869LL);
          *(_QWORD *)(a1 + 904) = v14;
          if ( !v14 )
          {
            v6 = -1073741801;
            goto LABEL_21;
          }
          *(_WORD *)(a1 + 898) = v1;
          *(_WORD *)(a1 + 896) = 0;
        }
        if ( DevicePropertyData >= 0 )
        {
          v15 = (__int16)Object;
          *(_WORD *)(a1 + 896) = (_WORD)Object;
          *(_WORD *)(a1 + 898) = v15;
        }
LABEL_21:
        ObfDereferenceObject(Pdo);
      }
      ZwClose(Handle);
      ObfDereferenceObject(v21);
      ObfDereferenceObject(v12);
    }
  }
  else
  {
    v6 = -1073741801;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5);
    LODWORD(v20) = v6;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 20504),
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
      v20);
  }
  return (unsigned int)v6;
}
