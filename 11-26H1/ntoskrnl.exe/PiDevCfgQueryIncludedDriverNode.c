/*
 * XREFs of PiDevCfgQueryIncludedDriverNode
 * Callers:
 *     PiDevCfgQueryIncludedDriverConfigurations
 * Callees:
 *     _PnpCtxRegOpenKey
 *     _PnpOpenObjectRegKey
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverConfigurationKeyScope
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgOpenDriverConfiguration
 *     PnpDuplicateUnicodeString
 *     PnpValidateRegistryMultiSz
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryIncludedDriverNode(__int64 a1, const wchar_t *a2, const WCHAR *a3, int a4, __int64 *a5)
{
  const wchar_t *v6; // r14
  unsigned int *v8; // r13
  int v9; // eax
  int v10; // ebx
  int DriverPackageId; // eax
  int v12; // eax
  int v13; // eax
  const wchar_t *v14; // rdx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  char *Pool2; // rax
  __int64 v21; // rsi
  UNICODE_STRING *v22; // rcx
  _QWORD *v23; // rax
  NTSTATUS RegistryValue; // eax
  wchar_t *i; // rdi
  wchar_t v27; // ax
  char v28; // r14
  int DriverConfigurationKeyScope; // eax
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v34; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+48h] BYREF
  int v37; // [rsp+B8h] [rbp+58h]

  v37 = a4;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v6 = a2;
  UnicodeString.Buffer = 0LL;
  Handle = 0LL;
  v8 = 0LL;
  KeyHandle = 0LL;
  v34 = 0LL;
  if ( a2 )
  {
    if ( !wcsicmp(a2, *(const wchar_t **)(a1 + 48)) )
    {
      v9 = PiDevCfgOpenDriverConfiguration(*(void **)(a1 + 16), a3, &KeyHandle);
      v10 = v9;
      if ( v9 == -1073741772 )
      {
LABEL_4:
        v10 = -1073740654;
        goto LABEL_46;
      }
      if ( v9 < 0 )
      {
        goto LABEL_46;
      }
      goto LABEL_6;
    }
    DriverPackageId = PiDevCfgGetDriverPackageId((__int64)v6, (__int64)&UnicodeString);
    v10 = DriverPackageId;
    if ( DriverPackageId != -1073741772 )
    {
      if ( DriverPackageId < 0 )
      {
        goto LABEL_46;
      }
      v12 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)UnicodeString.Buffer, 8, 131097, 0, (__int64)&Handle);
      v10 = v12;
      if ( v12 != -1073741772 )
      {
        if ( v12 < 0 )
        {
          goto LABEL_46;
        }
        v13 = PiDevCfgOpenDriverConfiguration(Handle, a3, &KeyHandle);
        v10 = v13;
        if ( v13 == -1073741772 )
        {
          goto LABEL_4;
        }
        goto LABEL_23;
      }
    }
LABEL_9:
    v10 = -1073740655;
    goto LABEL_46;
  }
  v14 = *(const wchar_t **)(a1 + 96);
  if ( !v14 || (v10 = 0, wcsicmp(a3, v14)) )
  {
    v15 = PiDevCfgOpenDriverConfiguration(*(void **)(a1 + 16), a3, &KeyHandle);
    v10 = v15;
    if ( v15 == -1073741772 )
    {
      v10 = 0;
    }
    else if ( v15 < 0 )
    {
      goto LABEL_46;
    }
  }
  if ( !KeyHandle )
  {
    v6 = *(const wchar_t **)(a1 + 344);
    if ( v6 )
    {
      if ( *v6 )
      {
        while ( 1 )
        {
          v16 = PiDevCfgGetDriverPackageId((__int64)v6, (__int64)&UnicodeString);
          v10 = v16;
          if ( v16 == -1073741772 )
          {
            goto LABEL_9;
          }
          if ( v16 < 0 )
          {
            goto LABEL_46;
          }
          v17 = PnpOpenObjectRegKey(
                  *(__int64 *)&PiPnpRtlCtx,
                  (__int64)UnicodeString.Buffer,
                  8,
                  131097,
                  0,
                  (__int64)&Handle);
          v10 = v17;
          if ( v17 == -1073741772 )
          {
            goto LABEL_9;
          }
          if ( v17 < 0 )
          {
            goto LABEL_46;
          }
          v18 = PiDevCfgOpenDriverConfiguration(Handle, a3, &KeyHandle);
          v10 = v18;
          if ( v18 < 0 )
          {
            if ( v18 != -1073741772 )
            {
              goto LABEL_46;
            }
            ZwClose(Handle);
            Handle = 0LL;
            RtlFreeAnsiString(&UnicodeString);
            v19 = -1LL;
            do
            {
              ++v19;
            }
            while ( v6[v19] );
            v6 += v19 + 1;
            if ( *v6 )
            {
              continue;
            }
          }
          goto LABEL_39;
        }
      }
      if ( v10 < 0 )
      {
        goto LABEL_46;
      }
LABEL_39:
      if ( KeyHandle )
      {
        goto LABEL_40;
      }
    }
    v10 = -1073740654;
    goto LABEL_48;
  }
  v6 = *(const wchar_t **)(a1 + 48);
LABEL_6:
  if ( !PnpDuplicateUnicodeString(&UnicodeString, (UNICODE_STRING *)(a1 + 56)) )
  {
LABEL_7:
    v10 = -1073741670;
    goto LABEL_46;
  }
  v13 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, *(_QWORD *)(a1 + 16), 0LL, 0, 0x20019u, &Handle);
  v10 = v13;
LABEL_23:
  if ( v13 >= 0 )
  {
LABEL_40:
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1B8uLL, 'cdpP');
    v21 = (__int64)Pool2;
    if ( !Pool2 )
    {
      goto LABEL_7;
    }
    *((_DWORD *)Pool2 + 46) = 32;
    v22 = (UNICODE_STRING *)(Pool2 + 40);
    v23 = Pool2 + 208;
    *(_QWORD *)(v21 + 216) = v23;
    *v23 = v23;
    *(_QWORD *)(v21 + 376) = v21 + 368;
    *(_QWORD *)(v21 + 368) = v21 + 368;
    if ( RtlCreateUnicodeString(v22, v6)
      && PnpDuplicateUnicodeString((UNICODE_STRING *)(v21 + 56), &UnicodeString)
      && RtlCreateUnicodeString((PUNICODE_STRING)(v21 + 88), a3) )
    {
      *(_DWORD *)(v21 + 104) = v37;
      RegistryValue = IopGetRegistryValue(KeyHandle, L"IncludeScope", 0, &v34);
      v8 = v34;
      v10 = RegistryValue;
      if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v10 = 0;
LABEL_74:
        *(_QWORD *)(v21 + 16) = Handle;
        *(_QWORD *)(v21 + 32) = KeyHandle;
        Handle = 0LL;
        KeyHandle = 0LL;
        *a5 = v21;
LABEL_44:
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
        goto LABEL_46;
      }
      if ( RegistryValue >= 0 )
      {
        if ( PnpValidateRegistryMultiSz(v34) )
        {
          for ( i = (wchar_t *)((char *)v8 + v8[2]); *i; i += v32 + 1 )
          {
            v27 = *i;
            if ( *i == 42 && !i[1] )
            {
              *(_DWORD *)(v21 + 104) = -1;
              goto LABEL_74;
            }
            v28 = 1;
            if ( v27 == 43 )
            {
              ++i;
            }
            else if ( v27 == 45 )
            {
              ++i;
              v28 = 0;
            }
            DriverConfigurationKeyScope = PiDevCfgGetDriverConfigurationKeyScope(i);
            v30 = *(_DWORD *)(v21 + 104);
            if ( v28 )
            {
              v31 = DriverConfigurationKeyScope | v30;
            }
            else
            {
              v31 = ~DriverConfigurationKeyScope & v30;
            }
            v32 = -1LL;
            *(_DWORD *)(v21 + 104) = v31;
            do
            {
              ++v32;
            }
            while ( i[v32] );
          }
          goto LABEL_74;
        }
        v10 = -1073741823;
      }
    }
    else
    {
      v10 = -1073741670;
    }
    PiDevCfgFreeDriverNode(v21);
    goto LABEL_44;
  }
LABEL_46:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_48:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)v10;
}
