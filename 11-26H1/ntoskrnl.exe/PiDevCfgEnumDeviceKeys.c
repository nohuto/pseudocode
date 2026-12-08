/*
 * XREFs of PiDevCfgEnumDeviceKeys
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgResetDeviceKeys
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxOpenContextBaseKey
 *     _PnpCtxOpenContextNodeBaseKey
 *     CmIsStateSeparationEnabled
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgEnumDeviceKeys(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // edi
  unsigned int v10; // esi
  __int64 v11; // rbx
  int DeviceRegProp; // eax
  int v13; // r8d
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  const WCHAR *v18; // rdx
  const wchar_t *v20; // rdx
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+28h] [rbp-D8h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE v27; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  void *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  wchar_t v34[40]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0;
  v33 = a6;
  v32 = a1;
  v10 = 0;
  v31 = a7;
  v30 = a3;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  v25 = 0;
  v26 = 0;
  while ( v10 < 7 )
  {
    v11 = 4LL * v10;
    if ( (a4 & *(_DWORD *)(&off_140BE79C0 + v11 + 1)) == 0 )
    {
      goto LABEL_14;
    }
    RtlInitUnicodeString(&DestinationString, (&off_140BE79C0)[v11]);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = v30;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    DeviceRegProp = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( DeviceRegProp == -1073741772 )
    {
      goto LABEL_14;
    }
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_22;
    }
    v13 = (int)(&off_140BE79C0)[v11 + 1];
    if ( v13 )
    {
      DeviceRegProp = CmOpenDeviceRegKey(
                        *(_QWORD **)&PiPnpRtlCtx,
                        *(const wchar_t **)(a2 + 8),
                        v13,
                        0,
                        983103,
                        a5,
                        (__int64)&Handle,
                        0LL);
      goto LABEL_8;
    }
    if ( !CmIsStateSeparationEnabled() || (_DWORD)v15 == 4 )
    {
      DeviceRegProp = PnpCtxOpenContextBaseKey(v16, v15, v17, 0xF003Fu, &Handle);
    }
    else
    {
      if ( (_DWORD)v15 == 6 )
      {
        goto LABEL_28;
      }
      DeviceRegProp = PnpCtxOpenContextNodeBaseKey(v16, v15, v17, v15, v21, v22, &Handle);
    }
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_8;
    }
    if ( *((_DWORD *)&off_140BE79C0 + 2 * v11 + 3) == 7 )
    {
      v20 = *(const wchar_t **)(a2 + 8);
      v25 = 78;
      DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v20, 0LL, 9, &v26, v34, &v25, 0);
      if ( DeviceRegProp >= 0 )
      {
        if ( v26 != 1 )
        {
LABEL_28:
          ZwClose(KeyHandle);
          KeyHandle = 0LL;
          goto LABEL_14;
        }
        v18 = v34;
        v34[38] = 0;
LABEL_20:
        RtlInitUnicodeString(&DestinationString, v18);
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        v27 = 0LL;
        ObjectAttributes.RootDirectory = Handle;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        DeviceRegProp = ZwOpenKey(&v27, KEY_ALL_ACCESS, &ObjectAttributes);
        if ( DeviceRegProp >= 0 )
        {
          ZwClose(Handle);
          v14 = (int)v27;
          Handle = v27;
          goto LABEL_11;
        }
      }
LABEL_8:
      if ( DeviceRegProp == -1073741772 )
      {
        goto LABEL_28;
      }
      if ( DeviceRegProp < 0 )
      {
        goto LABEL_22;
      }
      goto LABEL_10;
    }
    v18 = *(&off_140BE79C0 + v11 + 3);
    if ( v18 )
    {
      goto LABEL_20;
    }
LABEL_10:
    v14 = (int)Handle;
LABEL_11:
    v22 = v14;
    DeviceRegProp = guard_dispatch_icall_no_overrides(v32, a2, &(&off_140BE79C0)[v11], a4, KeyHandle);
    if ( DeviceRegProp == -1073741248 )
    {
      break;
    }
    if ( DeviceRegProp < 0 )
    {
LABEL_22:
      v7 = DeviceRegProp;
      break;
    }
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
    ZwClose(Handle);
    Handle = 0LL;
LABEL_14:
    ++v10;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v7;
}
