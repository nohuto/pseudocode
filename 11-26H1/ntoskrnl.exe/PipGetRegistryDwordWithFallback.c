/*
 * XREFs of PipGetRegistryDwordWithFallback
 * Callers:
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 */

char __fastcall PipGetRegistryDwordWithFallback(int a1, const wchar_t *a2, void *a3, __int64 a4, void *a5, _DWORD *a6)
{
  char v8; // bl
  unsigned int v10; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+44h] [rbp-14h] BYREF
  wchar_t v12[8]; // [rsp+48h] [rbp-10h] BYREF

  v11 = 0;
  *(_DWORD *)v12 = 0;
  v10 = 4;
  if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, a2, a3, a1, &v11, v12, &v10, 0) >= 0 && v11 == 4 && v10 == 4
    || (v8 = 0, a5)
    && (v10 = 4, (int)CmGetInstallerClassRegProp(*(__int64 *)&PiPnpRtlCtx, a4, a5, a1, &v11, (__int64)v12, &v10) >= 0)
    && v11 == 4
    && v10 == 4 )
  {
    v8 = 1;
    *a6 = *(_DWORD *)v12;
  }
  return v8;
}
