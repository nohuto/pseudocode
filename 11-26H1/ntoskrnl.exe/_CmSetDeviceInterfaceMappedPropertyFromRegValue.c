/*
 * XREFs of _CmSetDeviceInterfaceMappedPropertyFromRegValue
 * Callers:
 *     _CmSetDeviceInterfaceMappedProperty
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     _RegRtlSetValue
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall CmSetDeviceInterfaceMappedPropertyFromRegValue(
        _QWORD *a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        unsigned int a5,
        void *a6,
        ULONG a7)
{
  unsigned int v7; // r10d
  unsigned int i; // ecx
  DEVPROPKEY **v13; // rdx
  DEVPROPKEY *v14; // r9
  int v15; // ecx
  int v16; // ebx
  int v17; // ecx
  __int64 v18; // rax
  int v19; // eax
  __int64 v21; // r8
  __int64 v22; // rax
  HANDLE v23; // rsi
  __int64 v24; // rax
  int inited; // edi
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  HANDLE v29; // [rsp+50h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  HANDLE v31; // [rsp+60h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+118h] [rbp+67h] BYREF

  v7 = *(_DWORD *)(a4 + 16);
  v31 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  if ( v7 < 2 )
  {
    return (unsigned int)-1073741264;
  }
  for ( i = 0; i < 3; ++i )
  {
    v13 = &off_140BE5380 + 2 * i;
    v14 = *v13;
    if ( v7 == (*v13)->pid )
    {
      v21 = *(_QWORD *)a4 - *(_QWORD *)&v14->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v14->fmtid.Data1 )
      {
        v21 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v14->fmtid.Data4;
      }
      if ( !v21 )
      {
        break;
      }
    }
    v13 = 0LL;
  }
  if ( !v13 )
  {
    return (unsigned int)-1073741264;
  }
  v15 = *((_DWORD *)v13 + 2);
  if ( a5 != v15 )
  {
    if ( a5 == 25 )
    {
      if ( v15 == 18 )
      {
        goto LABEL_7;
      }
    }
    else if ( a5 < 2 )
    {
      goto LABEL_7;
    }
    return (unsigned int)-1073741811;
  }
LABEL_7:
  v16 = 0;
  if ( !a3 )
  {
    v16 = CmOpenDeviceInterfaceRegKey(a1, a2, 48, (__int64)v14, 1u, 0, &v31, 0LL);
    if ( v16 < 0 )
    {
      goto LABEL_17;
    }
  }
  v17 = *(_DWORD *)(a4 + 16);
  if ( v17 == 2 )
  {
    v22 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data1 )
    {
      v22 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_FriendlyName.fmtid.Data4;
    }
    if ( !v22 )
    {
      v23 = v31;
      if ( a3 )
      {
        v23 = a3;
      }
      if ( a1 && (v24 = a1[28]) != 0 )
      {
        inited = RegRtlCreateKeyTransacted(
                   (__int64)v23,
                   L"Device Parameters",
                   0,
                   2u,
                   0LL,
                   0,
                   &KeyHandle,
                   0LL,
                   *(PUNICODE_STRING *)(v24 + 8));
      }
      else
      {
        v29 = 0LL;
        memset(&ObjectAttributes, 0, 44);
        DestinationString = 0LL;
        if ( !RegRtlIsPredefinedKey((__int64)v23) || (inited = RegRtlOpenPredefinedKey(v26, (__int64)&v29), inited >= 0) )
        {
          inited = RtlInitUnicodeStringEx(&DestinationString, L"Device Parameters");
          if ( inited >= 0 )
          {
            if ( v29 )
            {
              v23 = v29;
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = v23;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            inited = ZwCreateKey(&KeyHandle, KEY_SET_VALUE, &ObjectAttributes, 0, 0LL, 0, 0LL);
          }
        }
        if ( v29 )
        {
          ZwClose(v29);
        }
      }
      if ( inited == -1073741444 )
      {
LABEL_16:
        v16 = -1073741772;
        goto LABEL_17;
      }
      if ( inited < 0 )
      {
        v16 = inited;
        goto LABEL_17;
      }
      v19 = RegRtlSetValue(KeyHandle, L"FriendlyName", 1u, a6, a7);
LABEL_15:
      if ( v19 != -1073741444 )
      {
        if ( v19 < 0 )
        {
          v16 = v19;
        }
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    goto LABEL_59;
  }
  if ( v17 != 256 )
  {
    if ( v17 == 3 )
    {
      v27 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1 )
      {
        v27 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_Enabled.fmtid.Data4;
      }
      if ( !v27 )
      {
        goto LABEL_68;
      }
    }
    if ( v17 == 4 )
    {
      v28 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
      {
        v28 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
      }
      if ( !v28 )
      {
LABEL_68:
        v16 = -1073741790;
        goto LABEL_17;
      }
    }
    goto LABEL_59;
  }
  v18 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
  {
    v18 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
  }
  if ( v18 )
  {
LABEL_59:
    v16 = -1073741264;
    goto LABEL_17;
  }
  v16 = CmOpenDeviceInterfaceRegKey(a1, a2, 49, (__int64)v14, 2u, 0, &Handle, 0LL);
  if ( v16 >= 0 )
  {
    v19 = RegRtlSetValue(Handle, L"DeviceInstance", 1u, a6, a7);
    goto LABEL_15;
  }
LABEL_17:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v31 )
  {
    ZwClose(v31);
  }
  return (unsigned int)v16;
}
