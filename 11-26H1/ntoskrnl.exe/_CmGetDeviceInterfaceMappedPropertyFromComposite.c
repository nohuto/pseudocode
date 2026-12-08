/*
 * XREFs of _CmGetDeviceInterfaceMappedPropertyFromComposite
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceReferenceString
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetDeviceInterfaceMappedPropertyFromComposite(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        ULONG a7,
        _DWORD *a8)
{
  _DWORD *v8; // r12
  _DWORD *v9; // r14
  __int64 v11; // rsi
  ULONG v13; // edi
  __int64 pid; // rcx
  __int64 v15; // rax
  unsigned int ObjectProperty; // ebx
  __int64 v18; // rax
  NTSTATUS DeviceInterfaceReferenceString; // eax
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rax
  PVOID Pool2; // rax
  void *v25; // r15
  unsigned int v26; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v27[3]; // [rsp+64h] [rbp-Ch] BYREF
  int v30; // [rsp+C8h] [rbp+58h] BYREF

  v8 = a5;
  v9 = a8;
  v11 = a6;
  v30 = 0;
  *a5 = 0;
  *v9 = 0;
  v26 = 0;
  v27[0] = 0;
  if ( v11 )
  {
    v13 = a7;
    v11 &= -(__int64)(a7 != 0);
  }
  else
  {
    v13 = 0;
  }
  pid = a4->pid;
  if ( (unsigned int)pid < 2 )
  {
    return (unsigned int)-1073741264;
  }
  if ( (_DWORD)pid != 10 )
  {
    if ( (_DWORD)pid == 4 )
    {
      v15 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
      {
        v15 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
      }
      if ( !v15 )
      {
        *v9 = 16;
        *v8 = 13;
        if ( v13 < 0x10 )
        {
          return (unsigned int)-1073741789;
        }
        else
        {
          return (unsigned int)CmGetDeviceInterfaceClassGuid(pid, a2, (GUID *)v11);
        }
      }
      goto LABEL_28;
    }
    if ( (_DWORD)pid == 5 )
    {
      v18 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterface_ReferenceString.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterface_ReferenceString.fmtid.Data1 )
      {
        v18 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterface_ReferenceString.fmtid.Data4;
      }
      if ( !v18 )
      {
        DeviceInterfaceReferenceString = CmGetDeviceInterfaceReferenceString(pid, a2, (wchar_t *)v11, v13 >> 1, &v26);
        ObjectProperty = DeviceInterfaceReferenceString;
        if ( DeviceInterfaceReferenceString == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          return (unsigned int)-1073741275;
        }
        else if ( !DeviceInterfaceReferenceString || DeviceInterfaceReferenceString == STATUS_BUFFER_TOO_SMALL )
        {
          v20 = 2LL * v26;
          if ( v20 > 0xFFFFFFFF )
          {
            return (unsigned int)-1073741595;
          }
          else
          {
            *v9 = v20;
            *v8 = 18;
          }
        }
        return ObjectProperty;
      }
    }
LABEL_28:
    ObjectProperty = 0;
    if ( (_DWORD)pid == 2 )
    {
      v23 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      {
        v23 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
      }
      if ( !v23 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
        v25 = Pool2;
        if ( Pool2 )
        {
          ObjectProperty = PnpGetObjectProperty(
                             a1,
                             (__int64)a2,
                             3u,
                             a3,
                             0LL,
                             (__int64)&DEVPKEY_Device_InstanceId,
                             v27,
                             Pool2,
                             0x190u,
                             (__int64)&v30,
                             0);
          if ( (ObjectProperty & 0x80000000) == 0 )
          {
            if ( v27[0] != 18
              || (ObjectProperty = PnpGetObjectProperty(
                                     a1,
                                     (__int64)v25,
                                     1u,
                                     0LL,
                                     0LL,
                                     (__int64)&DEVPKEY_Device_ContainerId,
                                     v8,
                                     (void *)v11,
                                     v13,
                                     (__int64)&v30,
                                     0),
                  ObjectProperty == -1073741772) )
            {
              ObjectProperty = -1073741275;
            }
          }
          ExFreePoolWithTag(v25, 0);
          if ( !ObjectProperty || ObjectProperty == -1073741789 )
          {
            *v9 = v30;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
    }
    return ObjectProperty;
  }
  v21 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
  if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
  {
    v21 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
  }
  if ( v21 )
  {
    goto LABEL_28;
  }
  v22 = PnpGetObjectProperty(
          a1,
          (__int64)a2,
          3u,
          a3,
          0LL,
          (__int64)&DEVPKEY_DeviceInterface_FriendlyName,
          v8,
          (void *)v11,
          v13,
          (__int64)&v30,
          0);
  ObjectProperty = v22;
  if ( !v22 || v22 == -1073741789 )
  {
    *v9 = v30;
  }
  return ObjectProperty;
}
