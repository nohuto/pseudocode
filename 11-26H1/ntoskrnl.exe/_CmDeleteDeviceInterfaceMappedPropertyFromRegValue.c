/*
 * XREFs of _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 * Callers:
 *     _CmSetDeviceInterfaceMappedProperty
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceInterfaceMappedPropertyFromRegValue(_QWORD *a1, const WCHAR *a2, void *a3, __int64 a4)
{
  unsigned int v4; // r10d
  unsigned int i; // ecx
  DEVPROPKEY **v10; // r8
  DEVPROPKEY *v11; // r9
  int v12; // ebx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  HANDLE v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  HANDLE Handle; // [rsp+40h] [rbp-38h] BYREF
  HANDLE v24; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a4 + 16);
  Handle = 0LL;
  v24 = 0LL;
  if ( v4 < 2 )
  {
    return (unsigned int)-1073741264;
  }
  for ( i = 0; i < 3; ++i )
  {
    v10 = &off_140BE5380 + 2 * i;
    v11 = *v10;
    if ( v4 == (*v10)->pid )
    {
      v16 = *(_QWORD *)a4 - *(_QWORD *)&v11->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v11->fmtid.Data1 )
      {
        v16 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v11->fmtid.Data4;
      }
      if ( !v16 )
      {
        break;
      }
    }
    v10 = 0LL;
  }
  if ( !v10 )
  {
    return (unsigned int)-1073741264;
  }
  v12 = 0;
  if ( a3 || (v12 = CmOpenDeviceInterfaceRegKey(a1, a2, 48, (__int64)v11, 1u, 0, &Handle, 0LL), v12 >= 0) )
  {
    v13 = *(_DWORD *)(a4 + 16);
    if ( v13 == 2 )
    {
      v17 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data1 )
      {
        v17 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data4;
      }
      if ( !v17 )
      {
        v19 = Handle;
        if ( a3 )
        {
          v19 = a3;
        }
        v20 = PnpCtxRegOpenKey((__int64)a1, (__int64)v19, L"Device Parameters", 0, 2u, &v24);
        if ( v20 != -1073741772 && v20 != -1073741444 )
        {
          if ( v20 < 0
            || (v20 = PnpCtxRegDeleteValue(v21, v24, L"FriendlyName"), v20 != -1073741772)
            && v20 != -1073741444
            && v20 < 0 )
          {
            v12 = v20;
          }
        }
        goto LABEL_13;
      }
    }
    else
    {
      if ( v13 == 3 )
      {
        v14 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1 )
        {
          v14 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_Enabled.fmtid.Data4;
        }
        if ( !v14 )
        {
          goto LABEL_12;
        }
      }
      if ( v13 == 4 )
      {
        v18 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
        {
          v18 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
        }
        if ( !v18 )
        {
          goto LABEL_12;
        }
      }
      if ( v13 == 256 )
      {
        v22 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        {
          v22 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
        }
        if ( !v22 )
        {
LABEL_12:
          v12 = -1073741790;
          goto LABEL_13;
        }
      }
    }
    v12 = -1073741264;
  }
LABEL_13:
  if ( v24 )
  {
    ZwClose(v24);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v12;
}
