/*
 * XREFs of PiDevCfgResolveVariable
 * Callers:
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgResolveVariableSwitchCase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     NLS_UPCASE
 *     PiDevCfgFreeVariable
 *     PnpStringToDwordValue
 *     PnpValidateRegistryString
 *     PsGetCurrentServerSiloGlobals
 *     RtlCreateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgResolveVariable(__int64 a1, const WCHAR *a2, UNICODE_STRING **a3)
{
  unsigned int *v4; // r14
  int v5; // r13d
  unsigned int v6; // edi
  _QWORD *CurrentServerSiloGlobals; // rax
  wchar_t *Buffer; // rsi
  __int64 v9; // r15
  int v10; // ebx
  int v11; // edx
  const UNICODE_STRING **v12; // rsi
  const UNICODE_STRING *v13; // rbx
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  NTSTATUS RegistryValue; // eax
  unsigned int v17; // edi
  const wchar_t *v18; // r12
  __int64 v19; // r12
  unsigned int i; // edi
  const wchar_t **v22; // r13
  const WCHAR *v23; // r15
  UNICODE_STRING *Pool2; // rdi
  const UNICODE_STRING **v25; // rcx
  UNICODE_STRING *v26; // rax
  int v27; // eax
  _QWORD *v28; // rax
  PVOID *v29; // rcx
  _WORD *v30; // rsi
  __int64 v31; // rax
  unsigned int v32; // eax
  wchar_t *v33; // rax
  wchar_t *v34; // rax
  HANDLE KeyHandle; // [rsp+28h] [rbp-49h] BYREF
  PVOID P; // [rsp+30h] [rbp-41h] BYREF
  void *Src; // [rsp+38h] [rbp-39h]
  const UNICODE_STRING **v38; // [rsp+40h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v44; // [rsp+F0h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  v4 = 0LL;
  P = 0LL;
  v5 = 0;
  LODWORD(v44) = 0;
  DestinationString = 0LL;
  if ( !*a2 )
  {
    return (unsigned int)-1073741772;
  }
  *a3 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v6 = 0;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  Buffer = DestinationString.Buffer;
  v9 = CurrentServerSiloGlobals[150];
  v10 = DestinationString.Length >> 1;
  if ( DestinationString.Length >= 2u )
  {
    do
    {
      v11 = *Buffer++;
      v6 = (unsigned __int16)NLS_UPCASE(v9, v11) + 65599 * v6;
      --v10;
    }
    while ( v10 );
  }
  v12 = (const UNICODE_STRING **)(*(_QWORD *)(a1 + 24) + 16LL * (v6 % 0x7F));
  v38 = v12;
  v13 = *v12;
  if ( *v12 == (const UNICODE_STRING *)v12 )
  {
    goto LABEL_5;
  }
  do
  {
    Pool2 = (UNICODE_STRING *)v13;
    if ( RtlEqualUnicodeString(&DestinationString, v13 + 1, 1u) )
    {
      break;
    }
    v13 = *(const UNICODE_STRING **)&v13->Length;
    Pool2 = 0LL;
  }
  while ( v13 != (const UNICODE_STRING *)v12 );
  if ( !Pool2 )
  {
LABEL_5:
    ObjectAttributes.RootDirectory = *(HANDLE *)(a1 + 16);
    Src = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    KeyHandle = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v14 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v15 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_16;
      }
      v19 = 0LL;
      v15 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= 4 )
        {
          goto LABEL_25;
        }
        v22 = (const wchar_t **)&(&off_140BE7140)[3 * i];
        P = (PVOID)(3LL * i);
        if ( !wcsicmp(*v22, a2) )
        {
          break;
        }
      }
      if ( !v22 )
      {
LABEL_25:
        v23 = a2;
        if ( !PnpStringToDwordValue((__int64)a2, (unsigned int *)&v44) )
        {
          v15 = -1073741772;
          goto LABEL_16;
        }
        v5 = v44;
LABEL_27:
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'cdpP');
        if ( !Pool2 )
        {
          v15 = -1073741670;
          goto LABEL_14;
        }
        v25 = v38;
        v26 = (UNICODE_STRING *)v38[1];
        if ( *(const UNICODE_STRING ***)&v26->Length != v38 )
        {
LABEL_29:
          __fastfail(3u);
        }
        *(_QWORD *)&Pool2->Length = v38;
        Pool2->Buffer = &v26->Length;
        *(_QWORD *)&v26->Length = Pool2;
        v25[1] = Pool2;
        if ( RtlCreateUnicodeString(Pool2 + 1, v23) )
        {
          if ( v19 )
          {
            *(_DWORD *)&Pool2[2].Length = -1;
            v27 = guard_dispatch_icall_no_overrides(a1, KeyHandle, Pool2);
            v15 = v27;
            if ( v27 >= 0 )
            {
LABEL_38:
              *a3 = Pool2;
              goto LABEL_14;
            }
            if ( v27 == -1073741772 )
            {
              v15 = -1073741823;
            }
            goto LABEL_39;
          }
          v30 = Src;
          if ( Src )
          {
            *(_DWORD *)&Pool2[2].Length = 1;
            v31 = -1LL;
            do
            {
              ++v31;
            }
            while ( v30[v31] );
            v32 = 2 * v31 + 2;
            *(_DWORD *)(&Pool2[2].MaximumLength + 1) = v32;
            v33 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v32, 'cdpP');
            Pool2[2].Buffer = v33;
            if ( v33 )
            {
              memmove(v33, v30, *(unsigned int *)(&Pool2[2].MaximumLength + 1));
              goto LABEL_38;
            }
          }
          else
          {
            *(_DWORD *)&Pool2[2].Length = 4;
            *(_DWORD *)(&Pool2[2].MaximumLength + 1) = 4;
            v34 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
            Pool2[2].Buffer = v34;
            if ( v34 )
            {
              *(_DWORD *)v34 = v5;
              goto LABEL_38;
            }
          }
        }
        v15 = -1073741670;
LABEL_39:
        v28 = *(_QWORD **)&Pool2->Length;
        if ( *(UNICODE_STRING **)(*(_QWORD *)&Pool2->Length + 8LL) != Pool2 )
        {
          goto LABEL_29;
        }
        v29 = (PVOID *)Pool2->Buffer;
        if ( *v29 != Pool2 )
        {
          goto LABEL_29;
        }
        *v29 = v28;
        v28[1] = v29;
        PiDevCfgFreeVariable(Pool2);
LABEL_14:
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        goto LABEL_16;
      }
      v5 = dword_140BE7150[2 * (_QWORD)P];
      Src = (void *)qword_140BE7148[(_QWORD)P];
    }
    else
    {
      RegistryValue = IopGetRegistryValue(KeyHandle, (const WCHAR *)&dword_140BEDD94, 0, &P);
      v4 = (unsigned int *)P;
      v15 = RegistryValue;
      if ( RegistryValue < 0 )
      {
        goto LABEL_14;
      }
      if ( !PnpValidateRegistryString(P) )
      {
        v15 = -1073741823;
        goto LABEL_14;
      }
      v17 = 0;
      v18 = (const wchar_t *)((char *)v4 + v4[2]);
      while ( 1 )
      {
        if ( v17 >= 8 )
        {
          goto LABEL_13;
        }
        v44 = 16LL * v17;
        if ( !wcsicmp((&off_140BE7800)[v44 / 8], v18) )
        {
          break;
        }
        ++v17;
      }
      v19 = *(__int64 *)((char *)&off_140BE7808 + v44);
      if ( !v19 )
      {
LABEL_13:
        v15 = -1073741772;
        goto LABEL_14;
      }
    }
    v23 = a2;
    goto LABEL_27;
  }
  v15 = 0;
  if ( *(_DWORD *)&Pool2[2].Length != -1 )
  {
    goto LABEL_38;
  }
  v15 = -1073741823;
LABEL_16:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v15;
}
