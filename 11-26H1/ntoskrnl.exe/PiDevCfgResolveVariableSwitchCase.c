/*
 * XREFs of PiDevCfgResolveVariableSwitchCase
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgCopyVariableData
 *     PiDevCfgResolveVariable
 *     PnpValidateRegistryString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableSwitchCase(__int64 a1, void *a2, __int64 a3)
{
  int RegistryValue; // ebx
  unsigned int *v7; // rdi
  int v8; // eax
  wchar_t *Buffer; // rdx
  NTSTATUS v10; // eax
  const WCHAR *v11; // rdx
  NTSTATUS v12; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  PVOID P; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING *v17; // [rsp+28h] [rbp-38h] BYREF
  UNICODE_STRING *v18; // [rsp+30h] [rbp-30h] BYREF
  wchar_t pszDest[12]; // [rsp+38h] [rbp-28h] BYREF

  P = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"Switch", 0, &P);
  if ( RegistryValue < 0 )
  {
    goto LABEL_19;
  }
  v7 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
LABEL_3:
    RegistryValue = -1073741823;
    goto LABEL_20;
  }
  v8 = PiDevCfgResolveVariable(a1, (const WCHAR *)((char *)v7 + v7[2]), &v17);
  RegistryValue = v8;
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  ExFreePoolWithTag(v7, 0);
  P = 0LL;
  if ( *(_DWORD *)&v17[2].Length == 1 || *(_DWORD *)&v17[2].Length == 2 )
  {
LABEL_11:
    Buffer = v17[2].Buffer;
    if ( !Buffer )
    {
      goto LABEL_16;
    }
    goto LABEL_12;
  }
  if ( *(_DWORD *)&v17[2].Length != 4 )
  {
    if ( *(_DWORD *)&v17[2].Length != 7 )
    {
      goto LABEL_16;
    }
    goto LABEL_11;
  }
  if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", *(unsigned int *)v17[2].Buffer) < 0 )
  {
    goto LABEL_16;
  }
  Buffer = pszDest;
LABEL_12:
  v10 = IopGetRegistryValue(a2, Buffer, 0, &P);
  RegistryValue = v10;
  if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v10 >= 0 )
    {
      v7 = (unsigned int *)P;
      if ( !PnpValidateRegistryString(P) )
      {
        goto LABEL_3;
      }
      v11 = (const WCHAR *)((char *)v7 + v7[2]);
      if ( v11 )
      {
        goto LABEL_27;
      }
      goto LABEL_16;
    }
LABEL_19:
    v7 = (unsigned int *)P;
    goto LABEL_20;
  }
LABEL_16:
  v12 = IopGetRegistryValue(a2, L"Default", 0, &P);
  RegistryValue = v12;
  if ( v12 < 0 )
  {
    if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      RegistryValue = -1073741823;
    }
    goto LABEL_19;
  }
  v7 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
    goto LABEL_3;
  }
  v11 = (const WCHAR *)((char *)v7 + v7[2]);
LABEL_27:
  v8 = PiDevCfgResolveVariable(a1, v11, &v18);
  RegistryValue = v8;
  if ( v8 >= 0 )
  {
    RegistryValue = PiDevCfgCopyVariableData(a3, (__int64)v18, v14, v15);
    goto LABEL_20;
  }
LABEL_5:
  if ( v8 == -1073741772 )
  {
    goto LABEL_3;
  }
LABEL_20:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)RegistryValue;
}
