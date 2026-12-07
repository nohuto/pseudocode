/*
 * XREFs of _CmAddDeviceToContainerWorker
 * Callers:
 *     _CmAddDeviceToContainer
 * Callees:
 *     _CmCreateDeviceContainer
 *     _CmDeleteDeviceContainer
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegQueryValue
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     _RegRtlSetValue
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall CmAddDeviceToContainerWorker(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        HANDLE a5)
{
  _BYTE *v5; // r12
  int DeviceContainer; // eax
  HANDLE v10; // rsi
  int inited; // ebx
  __int64 v13; // rax
  __int64 v14; // r14
  HANDLE v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  HANDLE v18; // rcx
  HANDLE v19; // r14
  __int64 v20; // rax
  HANDLE v21; // rcx
  __int64 v22; // rax
  NTSTATUS Value; // eax
  HANDLE v24; // rcx
  __int64 v25; // rcx
  HANDLE v26; // rcx
  __int64 v27; // rcx
  int Class; // [rsp+20h] [rbp-91h]
  char v29[4]; // [rsp+50h] [rbp-61h] BYREF
  ULONG Disposition; // [rsp+54h] [rbp-5Dh] BYREF
  ULONG v31; // [rsp+58h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-41h] BYREF
  HANDLE v35[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-1h]

  v5 = a5;
  v35[0] = 0LL;
  KeyHandle = 0LL;
  *(_BYTE *)a5 = 0;
  Handle = 0LL;
  v29[0] = 0;
  Disposition = 0;
  v31 = 0;
  DeviceContainer = CmCreateDeviceContainer(a1, a2, (__int64)a3, v35, v29);
  v10 = v35[0];
  inited = DeviceContainer;
  if ( DeviceContainer < 0 )
  {
    goto LABEL_2;
  }
  if ( a1 && (v13 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v14 = *(_QWORD *)(v13 + 8);
    v15 = v35[0];
    a5 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    *(_OWORD *)v35 = 0LL;
    if ( RegRtlIsPredefinedKey((__int64)v15) )
    {
      inited = RegRtlOpenPredefinedKey(v16, (__int64)&a5);
      if ( inited < 0 )
      {
        goto LABEL_19;
      }
    }
    inited = RtlInitUnicodeStringEx((PUNICODE_STRING)v35, L"BaseContainers");
    if ( inited < 0 )
    {
      goto LABEL_19;
    }
    ObjectAttributes.Length = 48;
    v18 = v10;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    if ( a5 )
    {
      v18 = a5;
    }
    ObjectAttributes.RootDirectory = v18;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v35;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( v14 )
    {
      inited = NtCreateKeyTransacted_Stub(
                 (__int64)&KeyHandle,
                 4LL,
                 (__int64)&ObjectAttributes,
                 v17,
                 Class,
                 0,
                 v14,
                 (__int64)&Disposition);
      if ( inited == -1073741702 )
      {
        inited = -1072103420;
      }
      goto LABEL_19;
    }
  }
  else
  {
    v24 = v35[0];
    a5 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    *(_OWORD *)v35 = 0LL;
    if ( RegRtlIsPredefinedKey((__int64)v24) )
    {
      inited = RegRtlOpenPredefinedKey(v25, (__int64)&a5);
      if ( inited < 0 )
      {
        goto LABEL_19;
      }
    }
    inited = RtlInitUnicodeStringEx((PUNICODE_STRING)v35, L"BaseContainers");
    if ( inited < 0 )
    {
      goto LABEL_19;
    }
    ObjectAttributes.Length = 48;
    v26 = v10;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    if ( a5 )
    {
      v26 = a5;
    }
    ObjectAttributes.RootDirectory = v26;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v35;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  }
  inited = ZwCreateKey(&KeyHandle, KEY_CREATE_SUB_KEY, &ObjectAttributes, 0, 0LL, 0, &Disposition);
LABEL_19:
  if ( a5 )
  {
    ZwClose(a5);
  }
  if ( inited < 0 )
  {
    goto LABEL_2;
  }
  v19 = KeyHandle;
  if ( a1 && (v20 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    inited = RegRtlCreateKeyTransacted(
               (__int64)KeyHandle,
               a3,
               0,
               3u,
               0LL,
               0,
               &Handle,
               &v31,
               *(PUNICODE_STRING *)(v20 + 8));
  }
  else
  {
    a5 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    *(_OWORD *)v35 = 0LL;
    if ( !RegRtlIsPredefinedKey((__int64)KeyHandle)
      || (inited = RegRtlOpenPredefinedKey(v27, (__int64)&a5), inited >= 0) )
    {
      inited = RtlInitUnicodeStringEx((PUNICODE_STRING)v35, a3);
      if ( inited >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        if ( a5 )
        {
          v19 = a5;
        }
        ObjectAttributes.RootDirectory = v19;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v35;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        inited = ZwCreateKey(&Handle, 3u, &ObjectAttributes, 0, 0LL, 0, &v31);
      }
    }
    v21 = a5;
    if ( a5 )
    {
      ZwClose(a5);
    }
  }
  if ( inited < 0 )
  {
    goto LABEL_2;
  }
  if ( v31 == 2 )
  {
    LODWORD(a5) = 0;
    Value = PnpCtxRegQueryValue((__int64)v21, Handle, a4, 0LL, 0LL, (unsigned int *)&a5);
    inited = Value;
    if ( Value == STATUS_OBJECT_NAME_NOT_FOUND || Value == STATUS_KEY_DELETED )
    {
      inited = 0;
    }
    else
    {
      if ( !Value )
      {
        *v5 = 1;
        goto LABEL_4;
      }
      if ( Value < 0 )
      {
        goto LABEL_3;
      }
    }
  }
  if ( *v5 )
  {
LABEL_3:
    if ( inited >= 0 )
    {
      goto LABEL_4;
    }
    goto LABEL_59;
  }
  inited = RegRtlSetValue(Handle, a4, 0, 0LL, 0);
  if ( inited < 0 )
  {
LABEL_2:
    if ( inited == -1073741444 )
    {
      inited = -1073741772;
LABEL_59:
      if ( v31 == 1 )
      {
        PnpCtxRegDeleteKey(a1, Handle, 0LL);
      }
      if ( Disposition == 1 )
      {
        PnpCtxRegDeleteKey(a1, KeyHandle, 0LL);
      }
      if ( v29[0] == 1 )
      {
        CmDeleteDeviceContainer(a1, a2);
      }
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  v36 = 0LL;
  v22 = *(_QWORD *)(a1 + 496);
  *(_OWORD *)v35 = 0LL;
  if ( v22 )
  {
    PnpDeviceRaisePropertyChangeEventWorker(a1, a4, 0LL, 0LL, (__int64)&DEVPKEY_Device_ContainerId, v22);
  }
LABEL_4:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v10 )
  {
    ZwClose(v10);
  }
  return (unsigned int)inited;
}
