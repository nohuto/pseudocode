/*
 * XREFs of _CmOpenCommonClassRegKey
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _CmOpenInstallerClassRegKey
 *     PiCMOpenClassKey
 *     PipCallDriverAddDevice
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     __security_check_cookie
 *     _CmOpenCommonClassRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmOpenCommonClassRegKey(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        int a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        _DWORD *a8)
{
  unsigned int v11; // esi
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-A1h]
  _DWORD v20[4]; // [rsp+50h] [rbp-71h] BYREF
  int v21; // [rsp+60h] [rbp-61h]
  int v22; // [rsp+64h] [rbp-5Dh]
  ACCESS_MASK v23; // [rsp+68h] [rbp-59h]
  char v24; // [rsp+6Ch] [rbp-55h]
  HANDLE *v25; // [rsp+70h] [rbp-51h]
  ULONG v26[14]; // [rsp+78h] [rbp-49h] BYREF

  memset_0(v20, 0, 0x58uLL);
  if ( (unsigned __int8)a3 == 32 )
  {
    v11 = 2;
  }
  else
  {
    if ( (unsigned __int8)a3 != 64 )
    {
      return (unsigned int)-1073741811;
    }
    v11 = 4;
  }
  v12 = *(_QWORD *)(a1 + 504);
  v23 = a5;
  v22 = a4;
  v25 = a7;
  v24 = a6;
  v21 = a3;
  if ( v12 )
  {
    v13 = guard_dispatch_icall_no_overrides(a1, a2, v11, 11LL, 1, v20);
    if ( v13 == -1073741822 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v13 == -1073741536 )
      {
LABEL_14:
        v15 = v20[0];
        goto LABEL_7;
      }
      if ( v13 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v14 = CmOpenCommonClassRegKeyWorker(a1, a2, v21, v22, v23, v24, v25, v26);
  v15 = v14;
  if ( v12 )
  {
    v20[0] = v14;
    LODWORD(v18) = 2;
    v17 = guard_dispatch_icall_no_overrides(a1, a2, v11, 11LL, v18, v20);
    if ( v17 != -1073741822 )
    {
      if ( v17 != -1073741536 )
      {
        if ( !v17 )
        {
          goto LABEL_7;
        }
        return (unsigned int)-1073741595;
      }
      goto LABEL_14;
    }
  }
LABEL_7:
  if ( v15 >= 0 && a8 )
  {
    *a8 = v26[0];
  }
  return (unsigned int)v15;
}
