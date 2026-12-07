/*
 * XREFs of CmQueryRegistryQuotaInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     CmpUpdateGlobalQuotaAllowed
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CmQueryRegistryQuotaInformation(__int64 a1)
{
  volatile void *v1; // r9
  char v2; // r10
  _DWORD Source[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 Source_8; // [rsp+30h] [rbp-18h]

  CmpUpdateGlobalQuotaAllowed(a1);
  Source[0] = CmpGlobalQuota;
  Source[1] = CmpGlobalQuotaUsed;
  Source_8 = CmpSizeOfPagedPoolInBytes;
  if ( v2 )
  {
    RtlCopyToUser(v1, Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(v1, Source, 0x10uLL);
  }
  return 0LL;
}
