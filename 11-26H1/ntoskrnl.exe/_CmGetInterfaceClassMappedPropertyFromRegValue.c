/*
 * XREFs of _CmGetInterfaceClassMappedPropertyFromRegValue
 * Callers:
 *     _CmGetInterfaceClassMappedPropertyKeys
 * Callees:
 *     _CmOpenInterfaceClassRegKey
 *     _PnpCtxRegQueryValue
 *     _RegRtlOpenKeyTransacted
 *     ZwClose
 */

__int64 __fastcall CmGetInterfaceClassMappedPropertyFromRegValue(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        const DEVPROPKEY *a4,
        _DWORD *a5,
        unsigned __int64 a6,
        unsigned int a7,
        _DWORD *a8)
{
  void *v8; // r10
  void *v9; // r14
  unsigned int v11; // esi
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  NTSTATUS v20; // edi
  unsigned int v21; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v22; // [rsp+48h] [rbp-18h] BYREF
  int v23; // [rsp+50h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-8h] BYREF

  v8 = a3;
  v9 = (void *)a6;
  v23 = 0;
  *a5 = 0;
  *a8 = 0;
  Handle = 0LL;
  v22 = 0LL;
  if ( a6 )
  {
    v11 = a7;
    v9 = (void *)(-(__int64)(a7 != 0) & a6);
  }
  else
  {
    v11 = 0;
  }
  if ( a4->pid != 2 )
  {
    return (unsigned int)-1073741264;
  }
  v12 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
  if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
  {
    v12 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
  }
  if ( v12 )
  {
    return (unsigned int)-1073741264;
  }
  v13 = 0;
  v14 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
  if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
  {
    v14 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
  }
  if ( !v14 )
  {
    if ( !a3 )
    {
      v13 = CmOpenInterfaceClassRegKey(a1, a2, (__int64)a2, (__int64)a4, 1u, 0, &Handle, 0LL);
      if ( v13 < 0 )
      {
        goto LABEL_18;
      }
      v8 = Handle;
    }
    v22 = 0LL;
    if ( a1 && (v15 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v16 = *(_QWORD *)(v15 + 8);
    }
    else
    {
      v16 = 0LL;
    }
    v17 = RegRtlOpenKeyTransacted((__int64)v8, L"Properties", 0, 1u, &v22, v16);
    v13 = v17;
    if ( v17 == -1073741444 )
    {
      goto LABEL_17;
    }
    if ( v17 >= 0 )
    {
      v13 = 0;
    }
    else if ( v17 == -1073741772 )
    {
LABEL_17:
      v13 = -1073741275;
      goto LABEL_18;
    }
    if ( v13 >= 0 )
    {
      v21 = v11;
      v20 = PnpCtxRegQueryValue(v18, v22, L"Default", &v23, v9, &v21);
      ZwClose(v22);
      if ( v20 != STATUS_OBJECT_NAME_NOT_FOUND && v20 != STATUS_KEY_DELETED )
      {
        if ( !v20 || v20 == STATUS_BUFFER_TOO_SMALL )
        {
          *a8 = v21;
          *a5 = 18;
          if ( v20 || !v11 )
          {
            v13 = -1073741789;
          }
        }
        else
        {
          v13 = v20;
        }
        goto LABEL_18;
      }
      goto LABEL_17;
    }
LABEL_18:
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  return (unsigned int)v13;
}
