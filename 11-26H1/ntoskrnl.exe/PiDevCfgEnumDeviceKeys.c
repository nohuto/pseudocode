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
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const WCHAR *v19; // rdx
  const wchar_t *v21; // rdx
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+28h] [rbp-D8h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE v28; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  void *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int64 v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  wchar_t v35[40]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0;
  v34 = a6;
  v33 = a1;
  v10 = 0;
  v32 = a7;
  v31 = a3;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v28 = 0LL;
  v26 = 0;
  v27 = 0;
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
    ObjectAttributes.RootDirectory = v31;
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
    v14 = (int)(&off_140BE79C0)[v11 + 1];
    if ( v14 )
    {
      DeviceRegProp = CmOpenDeviceRegKey(
                        *(_QWORD **)&PiPnpRtlCtx,
                        *(const wchar_t **)(a2 + 8),
                        v14,
                        0,
                        983103,
                        a5,
                        (__int64)&Handle,
                        0LL);
      goto LABEL_8;
    }
    if ( !(unsigned __int8)CmIsStateSeparationEnabled(v13, *((unsigned int *)&off_140BE79C0 + 2 * v11 + 3))
      || (_DWORD)v16 == 4 )
    {
      DeviceRegProp = PnpCtxOpenContextBaseKey(v17, v16, v18, 0xF003Fu, &Handle);
    }
    else
    {
      if ( (_DWORD)v16 == 6 )
      {
        goto LABEL_28;
      }
      DeviceRegProp = PnpCtxOpenContextNodeBaseKey(v17, v16, v18, v16, v22, v23, &Handle);
    }
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_8;
    }
    if ( *((_DWORD *)&off_140BE79C0 + 2 * v11 + 3) == 7 )
    {
      v21 = *(const wchar_t **)(a2 + 8);
      v26 = 78;
      DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v21, 0LL, 9, &v27, v35, &v26, 0);
      if ( DeviceRegProp >= 0 )
      {
        if ( v27 != 1 )
        {
LABEL_28:
          ZwClose(KeyHandle);
          KeyHandle = 0LL;
          goto LABEL_14;
        }
        v19 = v35;
        v35[38] = 0;
LABEL_20:
        RtlInitUnicodeString(&DestinationString, v19);
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        v28 = 0LL;
        ObjectAttributes.RootDirectory = Handle;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        DeviceRegProp = ZwOpenKey(&v28, KEY_ALL_ACCESS, &ObjectAttributes);
        if ( DeviceRegProp >= 0 )
        {
          ZwClose(Handle);
          v15 = (int)v28;
          Handle = v28;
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
    v19 = *(&off_140BE79C0 + v11 + 3);
    if ( v19 )
    {
      goto LABEL_20;
    }
LABEL_10:
    v15 = (int)Handle;
LABEL_11:
    v23 = v15;
    DeviceRegProp = guard_dispatch_icall_no_overrides(v33, a2, &(&off_140BE79C0)[v11], a4, KeyHandle);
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
