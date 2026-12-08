/*
 * XREFs of PiDevCfgMigrateDevice
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PiDevCfgMigrateRootDevice
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _CmIsRootEnumeratedDevice
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     _PnpGetObjectProperty
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgConfigureDeviceDriverConfiguration
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgFreeDeviceMigrationNode
 *     PiDevCfgFreeMigrationContext
 *     PiDevCfgInitMigrationContext
 *     PiDevCfgLogDeviceMigrated
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgSetDeviceRegProp
 *     PiPnpRtlSetObjectProperty
 *     PnpValidateRegistryDword
 *     ZwClose
 */

__int64 __fastcall PiDevCfgMigrateDevice(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int v6; // esi
  int inited; // ebx
  int v11; // ecx
  void *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const wchar_t **v16; // rdx
  int v18; // eax
  const wchar_t *v19; // rax
  int DeviceMigrationNode; // eax
  __int64 v21; // rdx
  int v22; // eax
  unsigned int *v23; // rcx
  const WCHAR *i; // rsi
  int v25; // eax
  __int64 v26; // rax
  PVOID P; // [rsp+60h] [rbp-59h] BYREF
  int v28; // [rsp+68h] [rbp-51h] BYREF
  int v29; // [rsp+6Ch] [rbp-4Dh] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-49h] BYREF
  __int64 v31; // [rsp+78h] [rbp-41h] BYREF
  __int128 v32; // [rsp+80h] [rbp-39h] BYREF
  __int128 v33; // [rsp+90h] [rbp-29h]
  __int128 v34; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-9h]

  v6 = 0;
  P = 0LL;
  Handle = 0LL;
  v35 = 0LL;
  v31 = 0LL;
  v29 = 0;
  v28 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  inited = PiDevCfgInitMigrationContext((UNICODE_STRING *)a3, a4, (__int64)&v32);
  if ( inited < 0 )
  {
    goto LABEL_21;
  }
  if ( !(_QWORD)v32 )
  {
    inited = 0;
    goto LABEL_21;
  }
  if ( (unsigned int)PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(_QWORD *)(a2 + 8),
                       1u,
                       *(void **)(a2 + 16),
                       0LL,
                       (__int64)&DEVPKEY_Device_MigrationRank,
                       &v29,
                       0LL,
                       0,
                       (__int64)&v28,
                       0) == -1073741789
    && v29 == 9
    && v28 == 8 )
  {
    goto LABEL_31;
  }
  if ( *((_QWORD *)&v32 + 1) )
  {
    inited = PiDevCfgQueryDeviceMigrationNode((__int64)&v32, *(const WCHAR **)(a2 + 8), &P);
    if ( inited >= 0 )
    {
      *((_QWORD *)P + 23) = 0LL;
    }
    else
    {
      P = 0LL;
      v18 = 0;
      if ( inited != -1073741772 )
      {
        v18 = inited;
      }
      inited = v18;
    }
  }
  if ( !P )
  {
    if ( CmIsRootEnumeratedDevice(*(PCWSTR *)(a2 + 8)) )
    {
      goto LABEL_31;
    }
    if ( !*(_QWORD *)(a2 + 80) )
    {
LABEL_43:
      if ( P )
      {
        goto LABEL_10;
      }
      if ( !*((_QWORD *)&v33 + 1) )
      {
        goto LABEL_32;
      }
      DeviceMigrationNode = PiDevCfgFindDeviceMigrationNode(
                              (__int64 *)&v32,
                              a2,
                              *((void **)&v33 + 1),
                              69665,
                              (PVOID **)&P);
      if ( DeviceMigrationNode < 0 )
      {
        P = 0LL;
        inited = 0;
        if ( DeviceMigrationNode != -1073741275 )
        {
          inited = DeviceMigrationNode;
        }
        goto LABEL_32;
      }
      inited = DeviceMigrationNode;
LABEL_31:
      if ( !P )
      {
LABEL_32:
        PiDevCfgClearDeviceMigrationNode((__int64 *)&v32, *(const WCHAR **)(a2 + 8));
        goto LABEL_21;
      }
      goto LABEL_10;
    }
    v21 = v34;
    if ( !(_QWORD)v34 )
    {
      v22 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v32, L"Locations", 0, 0x20019u, (HANDLE *)&v34);
      if ( v22 == -1073741772 )
      {
        *(_QWORD *)&v34 = 0LL;
        goto LABEL_43;
      }
      if ( v22 < 0 )
      {
LABEL_68:
        inited = v22;
        goto LABEL_21;
      }
      v21 = v34;
      if ( !(_QWORD)v34 )
      {
        goto LABEL_43;
      }
    }
    for ( i = *(const WCHAR **)(a2 + 80); *i; i += v26 + 1 )
    {
      v22 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v21, i, 0, 0x20019u, &Handle);
      if ( v22 != -1073741772 )
      {
        if ( v22 < 0 )
        {
          goto LABEL_68;
        }
        inited = PiDevCfgFindDeviceMigrationNode((__int64 *)&v32, a2, Handle, 70145, (PVOID **)&P);
        ZwClose(Handle);
        if ( inited >= 0 )
        {
          break;
        }
        P = 0LL;
        v25 = 0;
        if ( inited != -1073741275 )
        {
          v25 = inited;
        }
        inited = v25;
      }
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( i[v26] );
      v21 = v34;
    }
    v6 = 0;
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    goto LABEL_43;
  }
LABEL_10:
  v11 = *((_DWORD *)P + 4);
  if ( (v11 & 1) != 0 )
  {
    inited = -1073740007;
  }
  else if ( (v11 & 2) != 0 )
  {
    inited = -1073740719;
  }
  else
  {
    if ( IopGetRegistryValue(*((HANDLE *)P + 5), L"ConfigFlags", 0, &v31) >= 0 )
    {
      if ( PnpValidateRegistryDword(v31) )
      {
        v6 = *(unsigned int *)((char *)v23 + v23[2]);
      }
      ExFreePoolWithTag(v23, 0);
    }
    v12 = *(void **)(a2 + 16);
    v13 = *(_QWORD *)(a2 + 8);
    v28 = 0;
    if ( (unsigned int)PnpGetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         v13,
                         1u,
                         v12,
                         0LL,
                         (__int64)&DEVPKEY_Device_ClassGuid,
                         &v29,
                         0LL,
                         0,
                         (__int64)&v28,
                         0) != -1073741789
      || v29 != 13
      || v28 != 16 )
    {
      if ( a3 )
      {
        PiDevCfgSetDeviceRegProp(v14, a2, 9, 1u, *((int **)a3 + 1), *a3 + 2);
      }
      else
      {
        PiPnpRtlSetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          *(const WCHAR **)(a2 + 8),
          1u,
          *(void **)(a2 + 16),
          0LL,
          &DEVPKEY_Device_ClassGuid,
          13,
          (const wchar_t *)P + 40,
          0x10u,
          (*(_DWORD *)a2 & 1) << 17);
      }
    }
    inited = PiDevCfgConfigureDeviceDriverConfiguration(a1, a2, *((void **)P + 5), 0xFFFFFFFF, 0LL, 0LL, a5, a6);
    if ( inited >= 0 )
    {
      if ( a5 )
      {
        *a5 |= v6;
      }
      v19 = (const wchar_t *)P;
      if ( *((_QWORD *)P + 23) )
      {
        PnpCtxRegDeleteValue(v15, *(void **)(a2 + 16), L"ParentIdPrefix");
        v19 = (const wchar_t *)P;
      }
      PiPnpRtlSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(const WCHAR **)(a2 + 8),
        1u,
        *(void **)(a2 + 16),
        0LL,
        (const DEVPROPKEY *)&DEVPKEY_Device_MigrationRank,
        9,
        v19 + 92,
        8u,
        (*(_DWORD *)a2 & 1) << 17);
    }
  }
  PiDevCfgLogDeviceMigrated(a2, (__int64)P, inited);
  v16 = (const wchar_t **)P;
  if ( (*((_DWORD *)P + 4) & 1) == 0 )
  {
    PiDevCfgClearDeviceMigrationNode((__int64 *)&v32, *((const WCHAR **)P + 4));
    v16 = (const wchar_t **)P;
  }
  if ( !v16 || wcsicmp(*(const wchar_t **)(a2 + 8), v16[4]) )
  {
    goto LABEL_32;
  }
LABEL_21:
  if ( P )
  {
    PiDevCfgFreeDeviceMigrationNode((char *)P);
  }
  PiDevCfgFreeMigrationContext((__int64)&v32);
  return (unsigned int)inited;
}
