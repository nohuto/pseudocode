/*
 * XREFs of LdrpVerifyAlternateResourceModuleEx
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     _wcsicmp
 *     LdrpGetRcConfig
 *     LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure
 *     LdrResGetRCConfig
 */

char __fastcall LdrpVerifyAlternateResourceModuleEx(
        void *a1,
        void *a2,
        unsigned __int16 *a3,
        const wchar_t *a4,
        int a5,
        int a6)
{
  __int64 v9; // rdx
  PMUI_RC_CONFIG v10; // rbx
  PMUI_RC_CONFIG v11; // rcx
  __int64 v12; // rax
  __int64 v14; // rax
  bool v15; // al
  NTSTATUS RCConfig; // eax
  PMUI_RC_CONFIG Config; // [rsp+30h] [rbp-38h] BYREF
  PMUI_RC_CONFIG v18; // [rsp+38h] [rbp-30h] BYREF

  Config = 0LL;
  v18 = 0LL;
  if ( !a6 )
  {
    return 1;
  }
  if ( (a5 & 0x1000) != 0 )
  {
    RCConfig = LdrResGetRCConfig(a1, 0LL, &Config, 0x1000u, 1u);
    if ( RCConfig >= 0 )
    {
      if ( LdrResGetRCConfig(a2, 0LL, &v18, 0x1000u, 0) < 0 )
      {
        return 0;
      }
      v10 = Config;
      v11 = v18;
      goto LABEL_5;
    }
    if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
    {
      return 0;
    }
    return (a5 & 0x1000000) != 0;
  }
  v10 = (PMUI_RC_CONFIG)LdrpGetRcConfig((__int64)a1, (__int64)a2, 0, 1);
  if ( !v10 )
  {
    return (a5 & 0x1000000) != 0;
  }
  v11 = (PMUI_RC_CONFIG)LdrpGetRcConfig((__int64)a2, v9, 0, 0);
  if ( !v11 )
  {
    return 0;
  }
LABEL_5:
  if ( a6 == 2 )
  {
    v14 = *(_QWORD *)&v10->Reserved1 - *(_QWORD *)&v11->Reserved1;
    if ( !v14 )
    {
      v14 = *(_QWORD *)&v10->Reserved3 - *(_QWORD *)&v11->Reserved3;
    }
    v15 = v14 == 0;
    if ( a3 )
    {
      if ( !v15 )
      {
        LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure(
          a3,
          (__int64)&v10->Reserved1,
          (__int64)&v11->Reserved1);
        return 0;
      }
    }
    else if ( !v15 )
    {
      return 0;
    }
  }
  else
  {
    v12 = *(_QWORD *)&v10->Reserved5 - *(_QWORD *)&v11->Reserved5;
    if ( !v12 )
    {
      v12 = *(_QWORD *)&v10->Reserved7 - *(_QWORD *)&v11->Reserved7;
    }
    if ( v12 )
    {
      return 0;
    }
  }
  if ( (a5 & 0x1000000) == 0 )
  {
    if ( a4 )
    {
      return wcsicmp(a4, (const wchar_t *)((char *)v11 + v11->Section7Offset)) == 0;
    }
    return 0;
  }
  return 1;
}
