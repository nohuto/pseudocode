/*
 * XREFs of PpDevCfgProcessDeviceClass
 * Callers:
 *     PiConfigureDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _PnpOpenObjectRegKey
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgGetDeviceClassConfigFlags
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSetDeviceRegProp
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

__int64 __fastcall PpDevCfgProcessDeviceClass(__int64 a1)
{
  wchar_t *Buffer; // rsi
  int inited; // ebx
  const wchar_t *v4; // rcx
  __int64 v5; // rcx
  void *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  HANDLE v10; // r9
  int v11; // edi
  unsigned __int8 v12; // r14
  char v13; // al
  NTSTATUS v14; // eax
  int v15; // edi
  const wchar_t *v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  char v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[11]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  const DEVPROPKEY *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  GUID *p_Guid; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+84h] [rbp-7Ch]
  int v31; // [rsp+8Ch] [rbp-74h]
  UNICODE_STRING GuidString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v33; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v35[2]; // [rsp+C0h] [rbp-40h]
  GUID Guid; // [rsp+110h] [rbp+10h] BYREF

  memset_0(v34, 0, 0x58uLL);
  v23 = 0LL;
  Buffer = 0LL;
  Handle = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  v24 = 1;
  v33 = 0LL;
  GuidString.Buffer = 0LL;
  Guid = 0LL;
  v20 = 0;
  v21[0] = 0;
  *(_QWORD *)&v21[3] = 0LL;
  v22 = 0;
  if ( !PiDevCfgMode )
  {
    inited = 0;
    goto LABEL_39;
  }
  v4 = *(const wchar_t **)(a1 + 48);
  if ( !v4 )
  {
    inited = -1073741808;
    goto LABEL_39;
  }
  inited = PiDevCfgInitDeviceContext(v4, 0LL, v34);
  if ( inited < 0 )
  {
    goto LABEL_39;
  }
  v6 = *(void **)v35;
  v7 = *(_QWORD *)(a1 + 48);
  v26 = &DEVPKEY_Device_ClassGuid;
  p_Guid = &Guid;
  v27 = 13LL;
  v30 = 0LL;
  v31 = 0;
  v29 = 16;
  inited = PiDevCfgQueryObjectProperties(v5, v7, 1u, *(void **)v35, (__int64)&v26, 1u);
  if ( inited < 0 )
  {
    goto LABEL_39;
  }
  if ( v30 >= 0 )
  {
    inited = RtlStringFromGUIDEx(&Guid, &GuidString, 1u);
    if ( inited < 0 )
    {
      goto LABEL_39;
    }
    Buffer = GuidString.Buffer;
    v9 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)GuidString.Buffer, 2, 131097, 0, (__int64)&v23);
    inited = v9;
    if ( v9 == -1073741772 )
    {
      v10 = 0LL;
      v23 = 0LL;
      goto LABEL_13;
    }
    if ( v9 < 0 )
    {
      goto LABEL_39;
    }
  }
  v10 = v23;
LABEL_13:
  v11 = 0;
  v12 = 0;
  if ( v10 )
  {
    v27 = 17LL;
    v26 = (const DEVPROPKEY *)&DEVPKEY_DeviceClass_Configurable;
    v30 = 0LL;
    p_Guid = (GUID *)&v20;
    v31 = 0;
    v29 = 1;
    inited = PiDevCfgQueryObjectProperties(v8, (__int64)Buffer, 2u, v10, (__int64)&v26, 1u);
    if ( inited < 0 )
    {
      goto LABEL_39;
    }
    if ( v30 >= 0 )
    {
      v13 = v20;
    }
    else
    {
      v13 = 0;
      v20 = 0;
    }
    if ( !v13
      && (int)PiDevCfgGetDeviceClassDriverConfigurable((__int64)Buffer, v23, *(_QWORD *)(a1 + 48), v6, 0LL, 0LL, v21) >= 0
      && v21[0] )
    {
      v20 = -1;
    }
    v33.Buffer = L"Configuration";
    *(_DWORD *)&v33.Length = 1835034;
    v14 = IopOpenRegistryKeyEx(&Handle, v23, &v33, 0x20019u);
    inited = v14;
    if ( v14 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v14 < 0 )
      {
        goto LABEL_39;
      }
      inited = PiDevCfgConfigureDeviceKeys(a1, (__int64)v34, Handle, 0xFFFFFFFF, &v21[3], &v21[7]);
      if ( inited < 0 )
      {
        goto LABEL_39;
      }
      v11 = *(_DWORD *)&v21[3];
      v12 = v21[7];
    }
  }
  inited = PiDevCfgConfigureDeviceLocation(a1, (__int64)v34, &v21[3], &v21[7]);
  if ( inited < 0 )
  {
    goto LABEL_39;
  }
  v15 = *(_DWORD *)&v21[3] | v11;
  if ( ((v21[7] | v12) & 2) == 0 && v20 == -1 && Buffer && v23 )
  {
    inited = PiDevCfgGetDeviceClassConfigFlags((__int64)Buffer, v23, &v21[3]);
    if ( inited < 0 )
    {
      goto LABEL_39;
    }
    v15 |= *(_DWORD *)&v21[3];
  }
  if ( v15 )
  {
    v16 = *(const wchar_t **)(a1 + 48);
    v22 = 4;
    if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v16, v6, 11, &v24, (wchar_t *)&v21[3], &v22, 0) < 0
      || v24 != 4
      || (v18 = *(_DWORD *)&v21[3], v22 != 4) )
    {
      v18 = 0;
    }
    *(_DWORD *)&v21[3] = v15 | v18;
    PiDevCfgSetDeviceRegProp(v17, (__int64)v34, 11, 4u, (int *)&v21[3], 4u);
  }
LABEL_39:
  RtlFreeAnsiString(&GuidString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  PiDevCfgFreeDeviceContext((__int64)v34);
  return (unsigned int)inited;
}
