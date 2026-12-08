/*
 * XREFs of PiDevCfgResetDeviceDriverSettings
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegDeleteValue
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     ExFreePool
 *     IopOpenRegistryKeyEx
 *     PiDevCfgResetDeviceKeys
 *     PiPnpRtlSetObjectProperty
 *     PnpIsNullGuid
 *     RtlInitUnicodeString
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

__int64 __fastcall PiDevCfgResetDeviceDriverSettings(__int64 a1, __int64 a2, _QWORD *a3, void *a4, PGUID Guid)
{
  __int64 v5; // r12
  wchar_t *Buffer; // r13
  __int64 v7; // rbx
  __int64 v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rax
  const WCHAR *v18; // rdx
  NTSTATUS v19; // ebx
  HANDLE v20; // rcx
  const WCHAR *v21; // r8
  int v22; // r15d
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbx
  HANDLE Handle; // [rsp+60h] [rbp-61h] BYREF
  int v29; // [rsp+68h] [rbp-59h] BYREF
  __int64 v30; // [rsp+70h] [rbp-51h]
  __int64 v31; // [rsp+78h] [rbp-49h]
  int v32; // [rsp+80h] [rbp-41h] BYREF
  HANDLE v33; // [rsp+88h] [rbp-39h] BYREF
  UNICODE_STRING GuidString; // [rsp+90h] [rbp-31h] BYREF
  HANDLE v35; // [rsp+A0h] [rbp-21h] BYREF
  void *v36; // [rsp+A8h] [rbp-19h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-11h] BYREF
  __int128 Source2; // [rsp+C0h] [rbp-1h] BYREF

  v5 = 0LL;
  Handle = 0LL;
  Source2 = 0LL;
  v35 = 0LL;
  Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  v7 = 0LL;
  GuidString.Buffer = 0LL;
  v33 = 0LL;
  DestinationString = 0LL;
  v29 = 0;
  v32 = 0;
  v36 = a4;
  v30 = a2;
  v31 = a1;
  do
  {
    PiPnpRtlSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const WCHAR **)(a2 + 8),
      1u,
      *(void **)(a2 + 16),
      0LL,
      *((const DEVPROPKEY **)&off_140FD7E40 + v7++),
      0,
      0LL,
      0,
      (*(_DWORD *)a2 & 1) << 17);
  }
  while ( v7 != 24 );
  if ( (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              *(_QWORD *)(a2 + 8),
              1u,
              *(void **)(a2 + 16),
              0LL,
              (__int64)&DEVPKEY_Device_BusTypeGuid,
              &v29,
              &Source2,
              0x10u,
              (__int64)&v32,
              0) < 0
    || v29 != 13 )
  {
    Source2 = 0LL;
  }
  v10 = a2;
  do
  {
    v11 = 5 * v5;
    v12 = (_QWORD *)qword_140BEA820[5 * v5];
    if ( v12 )
    {
      if ( a3 )
      {
        v13 = *v12 - *a3;
        if ( *v12 == *a3 )
        {
          v13 = v12[1] - a3[1];
        }
        if ( !v13 )
        {
          goto LABEL_16;
        }
      }
      if ( Guid )
      {
        v14 = *v12 - *(_QWORD *)&Guid->Data1;
        if ( *v12 == *(_QWORD *)&Guid->Data1 )
        {
          v14 = v12[1] - *(_QWORD *)Guid->Data4;
        }
        if ( !v14 )
        {
LABEL_16:
          v15 = &qword_140BEA820[v11];
LABEL_22:
          if ( (int)CmOpenDeviceRegKey(
                      *(_QWORD **)&PiPnpRtlCtx,
                      *(const wchar_t **)(v10 + 8),
                      *((_DWORD *)v15 + 4),
                      0,
                      983103,
                      *((_DWORD *)v15 + 4) != 18,
                      (__int64)&Handle,
                      0LL) < 0 )
          {
            goto LABEL_33;
          }
          v18 = (const WCHAR *)v15[3];
          if ( v18 )
          {
            RtlInitUnicodeString(&DestinationString, v18);
            v19 = IopOpenRegistryKeyEx(&v35, Handle, &DestinationString, 0xF003Fu);
            ZwClose(Handle);
            if ( v19 < 0 )
            {
              goto LABEL_33;
            }
            v20 = v35;
            Handle = v35;
          }
          else
          {
            v20 = Handle;
          }
          v21 = (const WCHAR *)v15[4];
          if ( v21 )
          {
            PnpCtxRegDeleteValue((__int64)v20, v20, v21);
            goto LABEL_31;
          }
          if ( v15[3] )
          {
            PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v20, 0LL);
LABEL_31:
            v20 = Handle;
          }
          ZwClose(v20);
        }
      }
    }
    else
    {
      v15 = &qword_140BEA820[v11];
      if ( !qword_140BEA820[v11 + 1] )
      {
        goto LABEL_22;
      }
      if ( !PnpIsNullGuid(&Source2) )
      {
        v16 = (_QWORD *)qword_140BEA820[v11 + 1];
        v17 = *v16 - Source2;
        if ( *v16 == (_QWORD)Source2 )
        {
          v17 = v16[1] - *((_QWORD *)&Source2 + 1);
        }
        if ( !v17 )
        {
          goto LABEL_22;
        }
      }
    }
LABEL_33:
    ++v5;
  }
  while ( v5 != 4 );
  v22 = 0;
  if ( !Guid )
  {
    v25 = v30;
    v26 = v31;
    goto LABEL_45;
  }
  if ( a3 )
  {
    v23 = *(_QWORD *)&Guid->Data1 - *a3;
    if ( *(_QWORD *)&Guid->Data1 == *a3 )
    {
      v23 = *(_QWORD *)Guid->Data4 - a3[1];
    }
    if ( !v23 )
    {
      v25 = v30;
      v26 = v31;
LABEL_48:
      if ( v36 )
      {
        v22 = PiDevCfgResetDeviceKeys(v26, v25, v36);
      }
      goto LABEL_50;
    }
  }
  v22 = RtlStringFromGUIDEx(Guid, &GuidString, 1u);
  if ( v22 < 0 )
  {
    Buffer = GuidString.Buffer;
    goto LABEL_50;
  }
  Buffer = GuidString.Buffer;
  v24 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)GuidString.Buffer, 2, 131097, 0, (__int64)&v33);
  v25 = v30;
  v26 = v31;
  if ( v24 < 0 || (v22 = PiDevCfgResetDeviceKeys(v31, v30, v33), v22 >= 0) )
  {
LABEL_45:
    if ( !a3 )
    {
      goto LABEL_50;
    }
    goto LABEL_48;
  }
LABEL_50:
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  if ( v33 )
  {
    ZwClose(v33);
  }
  return (unsigned int)v22;
}
