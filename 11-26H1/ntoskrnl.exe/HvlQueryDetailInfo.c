/*
 * XREFs of HvlQueryDetailInfo
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorInterface
 *     HviGetHypervisorVendorAndMaxFunction
 *     HviGetHypervisorVersion
 *     HviGetImplementationLimits
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall HvlQueryDetailInfo(volatile void *Destination, int a2, char a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  _DWORD Source[4]; // [rsp+30h] [rbp-98h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-88h] BYREF
  _DWORD v11[4]; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v12[4]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-58h] BYREF
  _DWORD v14[4]; // [rsp+80h] [rbp-48h] BYREF
  _DWORD v15[4]; // [rsp+90h] [rbp-38h] BYREF

  if ( a2 == 112 )
  {
    memset_0(Source, 0, 0x70uLL);
    HviGetHypervisorVendorAndMaxFunction(Source);
    HviGetHypervisorInterface(v10);
    HviGetHypervisorVersion(v11);
    HviGetHypervisorFeatures(v12);
    HviGetHardwareFeatures((__int64)v13);
    HviGetEnlightenmentInformation(v14);
    HviGetImplementationLimits(v15);
    v7 = 0;
    if ( a3 )
    {
      RtlCopyToUser(Destination, Source, 0x70uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, 0x70uLL);
    }
    *a4 = 112;
  }
  else
  {
    v7 = -1073741584;
    *a4 = 0;
  }
  return v7;
}
