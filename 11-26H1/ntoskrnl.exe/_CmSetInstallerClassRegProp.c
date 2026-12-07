/*
 * XREFs of _CmSetInstallerClassRegProp
 * Callers:
 *     _CmSetInstallerClassMappedPropertyFromRegProp
 *     PiCMSetRegistryProperty
 * Callees:
 *     __security_check_cookie
 *     _CmSetInstallerClassRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmSetInstallerClassRegProp(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        ULONG a7)
{
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-89h]
  _DWORD v20[4]; // [rsp+40h] [rbp-69h] BYREF
  int v21[2]; // [rsp+50h] [rbp-59h]
  int v22; // [rsp+58h] [rbp-51h]
  int v23; // [rsp+5Ch] [rbp-4Dh]
  __int64 v24; // [rsp+60h] [rbp-49h]
  ULONG SecurityDescriptorLength; // [rsp+68h] [rbp-41h]
  __int16 v26[26]; // [rsp+6Ch] [rbp-3Dh]

  memset_0(v20, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 504);
  v23 = a5;
  *(_QWORD *)v21 = a3;
  v22 = a4;
  SecurityDescriptorLength = a7;
  v24 = a6;
  *(_DWORD *)v26 = 0;
  if ( v11 )
  {
    v12 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 10LL, 1, v20);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return v20[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmSetInstallerClassRegPropWorker(a1, a2, *(void **)v21, v22, v23, (void *)v24, SecurityDescriptorLength, v26[0]);
  v14 = v13;
  if ( !v11 )
  {
    return v14;
  }
  v20[0] = v13;
  LODWORD(v19) = 2;
  v15 = guard_dispatch_icall_no_overrides(a1, a2, 2LL, 10LL, v19, v20);
  v16 = v15;
  if ( v15 == -1073741822 )
  {
    return v14;
  }
  if ( v15 == -1073741536 )
  {
    return v20[0];
  }
  v17 = v14;
  if ( v16 )
  {
    return (unsigned int)-1073741595;
  }
  return v17;
}
