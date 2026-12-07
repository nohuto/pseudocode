/*
 * XREFs of PiDcResetChildDeviceContainers
 * Callers:
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmEnumDevicesInContainerWithCallback
 *     _CmGetDeviceRegProp
 *     _CmRemoveDeviceFromContainer
 *     _CmSetDeviceRegProp
 *     _wcsicmp
 *     ExFreePoolWithTag
 */

__int64 __fastcall PiDcResetChildDeviceContainers(__int64 a1, const WCHAR *a2)
{
  int v3; // ebx
  const wchar_t *i; // rdi
  int DeviceRegProp; // eax
  int v6; // eax
  PVOID v7; // rcx
  __int64 v8; // rax
  unsigned int v10; // [rsp+40h] [rbp-49h] BYREF
  int v11; // [rsp+44h] [rbp-45h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-41h] BYREF
  PVOID P[3]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR v14[40]; // [rsp+70h] [rbp-19h] BYREF

  v12[0] = a1;
  v12[1] = a2;
  P[1] = P;
  v11 = 0;
  P[0] = P;
  v10 = 0;
  v3 = 0;
  if ( wcsicmp(a2, L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}") )
  {
    CmEnumDevicesInContainerWithCallback(
      *(__int64 *)&PiPnpRtlCtx,
      (__int64)a2,
      0LL,
      (__int64)&PiDcResetChildDeviceContainerCallback,
      (__int64)v12);
    for ( i = (const wchar_t *)P[0]; i != (const wchar_t *)P; i = *(const wchar_t **)i )
    {
      v10 = 78;
      DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, i + 8, 0LL, 37, &v11, v14, &v10, 0);
      v3 = DeviceRegProp;
      if ( DeviceRegProp == -1073741275 || v11 != 1 || v10 != 78 )
      {
        goto LABEL_11;
      }
      if ( DeviceRegProp < 0 )
      {
        break;
      }
      v3 = CmRemoveDeviceFromContainer(*(_QWORD **)&PiPnpRtlCtx, a2, v14, i + 8);
      if ( v3 < 0 )
      {
        break;
      }
      v6 = CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, i + 8, 0LL, 37, 1u, 0LL, 0, 0);
      v3 = v6;
      if ( v6 == -1073741275 )
      {
LABEL_11:
        v3 = 0;
      }
      else if ( v6 < 0 )
      {
        break;
      }
    }
  }
  while ( 1 )
  {
    v7 = P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v8 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v8 + 8) = P;
    ExFreePoolWithTag(v7, 'GpnP');
  }
  return (unsigned int)v3;
}
