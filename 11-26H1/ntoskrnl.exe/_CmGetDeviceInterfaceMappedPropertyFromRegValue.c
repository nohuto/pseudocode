/*
 * XREFs of _CmGetDeviceInterfaceMappedPropertyFromRegValue
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegQueryValue
 *     _RegRtlOpenKeyTransacted
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceInterfaceMappedPropertyFromRegValue(
        _QWORD *a1,
        const WCHAR *a2,
        void *a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8)
{
  _DWORD *v8; // r12
  int inited; // ebx
  _DWORD *v10; // r10
  __int64 v12; // r13
  unsigned int v15; // r14d
  unsigned int pid; // r11d
  unsigned int i; // edx
  DEVPROPKEY **v18; // r8
  DEVPROPKEY *v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v24; // rax
  HANDLE v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // eax
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rcx
  _BYTE v32[4]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-3Ch] BYREF
  int v34; // [rsp+48h] [rbp-38h] BYREF
  HANDLE v35; // [rsp+50h] [rbp-30h] BYREF
  HANDLE v36; // [rsp+58h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  char v40; // [rsp+D8h] [rbp+58h] BYREF

  v8 = a5;
  inited = 0;
  v10 = a8;
  v12 = a6;
  Handle = 0LL;
  *a5 = 0;
  *v10 = 0;
  v36 = 0LL;
  v35 = 0LL;
  v34 = 0;
  v33 = 0;
  v40 = 0;
  v32[0] = 0;
  if ( v12 )
  {
    v15 = a7;
    v12 &= -(__int64)(a7 != 0);
  }
  else
  {
    v15 = 0;
  }
  pid = a4->pid;
  if ( pid < 2 )
  {
    return (unsigned int)-1073741264;
  }
  for ( i = 0; i < 3; ++i )
  {
    v18 = &off_140BE5380 + 2 * i;
    v19 = *v18;
    if ( pid == (*v18)->pid )
    {
      v20 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&v19->fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&v19->fmtid.Data1 )
      {
        v20 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)v19->fmtid.Data4;
      }
      if ( !v20 )
      {
        break;
      }
    }
    v18 = 0LL;
  }
  if ( !v18 )
  {
    return (unsigned int)-1073741264;
  }
  if ( !a3 )
  {
    inited = CmOpenDeviceInterfaceRegKey(a1, a2, 48, (__int64)v19, 1u, 0, &Handle, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_22;
    }
    v10 = a8;
  }
  v21 = a4->pid;
  if ( v21 != 2 )
  {
    if ( v21 == 3 )
    {
      v22 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1 )
      {
        v22 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterface_Enabled.fmtid.Data4;
      }
      if ( !v22 )
      {
        *v10 = 1;
        *v8 = 17;
        if ( v15 )
        {
          DestinationString = 0LL;
          inited = RtlInitUnicodeStringEx(&DestinationString, a2);
          if ( inited >= 0 )
          {
            if ( a1[36] )
            {
              inited = guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, v32, 0LL);
            }
            else
            {
              inited = -1073741822;
            }
          }
          if ( inited >= 0 )
          {
            *(_BYTE *)v12 = -(v32[0] != 0);
          }
        }
        else
        {
          inited = -1073741789;
        }
        goto LABEL_22;
      }
      goto LABEL_64;
    }
    if ( v21 == 256 )
    {
      v30 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
      {
        v30 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      }
      if ( !v30 )
      {
        inited = CmOpenDeviceInterfaceRegKey(a1, a2, 49, (__int64)v19, 1u, 0, &v36, 0LL);
        if ( inited < 0 )
        {
          goto LABEL_22;
        }
        v33 = v15;
        v29 = PnpCtxRegQueryValue(v31, v36, L"DeviceInstance", &v34, (void *)v12, &v33);
        ZwClose(v36);
        if ( v29 != -1073741772 && v29 != -1073741444 )
        {
          if ( !v29 || v29 == -1073741789 )
          {
            *a8 = v33;
            *v8 = 18;
            if ( v29 || !v15 )
            {
              inited = -1073741789;
            }
            goto LABEL_22;
          }
          goto LABEL_63;
        }
        goto LABEL_61;
      }
    }
LABEL_64:
    inited = -1073741264;
    goto LABEL_22;
  }
  v24 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data1;
  if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data1 )
  {
    v24 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data4;
  }
  if ( v24 )
  {
    goto LABEL_64;
  }
  v25 = Handle;
  if ( a3 )
  {
    v25 = a3;
  }
  if ( a1 && (v26 = a1[28]) != 0 )
  {
    v27 = *(_QWORD *)(v26 + 8);
  }
  else
  {
    v27 = 0LL;
  }
  v28 = RegRtlOpenKeyTransacted((__int64)v25, L"Device Parameters", 0, 1u, &v35, v27);
  if ( v28 == -1073741772 || v28 == -1073741444 )
  {
    goto LABEL_61;
  }
  if ( v28 >= 0 )
  {
    v33 = v15;
    v29 = guard_dispatch_icall_no_overrides((__int64)a1, v35, L"FriendlyName", &v34, v12, &v33, &v40);
    ZwClose(v35);
    if ( v29 != -1073741772 && v29 != -1073741444 )
    {
      if ( !v29 || v29 == -1073741789 )
      {
        *a8 = v33;
        *v8 = 18;
        if ( v29 || !v15 )
        {
          inited = -1073741789;
        }
        if ( v40 )
        {
          *v8 = 25;
        }
        goto LABEL_22;
      }
LABEL_63:
      inited = v29;
      goto LABEL_22;
    }
LABEL_61:
    inited = -1073741275;
    goto LABEL_22;
  }
  inited = v28;
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
