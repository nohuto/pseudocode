/*
 * XREFs of PipGetRegistrySecurityWithFallback
 * Callers:
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlValidRelativeSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 */

__int64 __fastcall PipGetRegistrySecurityWithFallback(__int64 a1, const wchar_t *a2, void *a3, __int64 a4, void *a5)
{
  wchar_t *Pool2; // rbx
  int DeviceRegProp; // eax
  void *v10; // rsi
  bool v11; // di
  int InstallerClassRegProp; // eax
  int v14; // [rsp+40h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+38h] BYREF

  v14 = 0;
  v15[0] = 0LL;
  LODWORD(NumberOfBytes) = 128;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'nepP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  DeviceRegProp = CmGetDeviceRegProp(
                    *(__int64 *)&PiPnpRtlCtx,
                    a2,
                    a3,
                    24,
                    &v14,
                    Pool2,
                    (unsigned int *)&NumberOfBytes,
                    0);
  if ( DeviceRegProp == -1073741789 )
  {
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
    if ( !Pool2 )
    {
      return 0LL;
    }
    DeviceRegProp = CmGetDeviceRegProp(
                      *(__int64 *)&PiPnpRtlCtx,
                      a2,
                      a3,
                      24,
                      &v14,
                      Pool2,
                      (unsigned int *)&NumberOfBytes,
                      0);
  }
  if ( DeviceRegProp >= 0
    && v14 == 3
    && RtlValidRelativeSecurityDescriptor(Pool2, NumberOfBytes, 0)
    && (int)SeCaptureSecurityDescriptor(Pool2, 0, 1, 1, (unsigned __int16 **)v15) >= 0 )
  {
    v11 = 1;
  }
  else
  {
    v10 = a5;
    v11 = 0;
    if ( a5 )
    {
      InstallerClassRegProp = CmGetInstallerClassRegProp(
                                *(__int64 *)&PiPnpRtlCtx,
                                a4,
                                a5,
                                24,
                                &v14,
                                (__int64)Pool2,
                                (unsigned int *)&NumberOfBytes);
      if ( InstallerClassRegProp == -1073741789 )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
        if ( !Pool2 )
        {
          return 0LL;
        }
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  a4,
                                  v10,
                                  24,
                                  &v14,
                                  (__int64)Pool2,
                                  (unsigned int *)&NumberOfBytes);
      }
      if ( InstallerClassRegProp >= 0 && v14 == 3 )
      {
        if ( RtlValidRelativeSecurityDescriptor(Pool2, NumberOfBytes, 0) )
        {
          v11 = (int)SeCaptureSecurityDescriptor(Pool2, 0, 1, 1, (unsigned __int16 **)v15) >= 0;
        }
      }
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( !v11 )
  {
    return 0LL;
  }
  return v15[0];
}
