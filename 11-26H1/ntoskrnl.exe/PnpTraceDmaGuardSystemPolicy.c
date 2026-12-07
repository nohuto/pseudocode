/*
 * XREFs of PnpTraceDmaGuardSystemPolicy
 * Callers:
 *     PipDmgInitPhaseTwo
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PnpTraceDmaGuardSystemPolicy()
{
  int v0; // [rsp+30h] [rbp-68h] BYREF
  __int64 v1; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v3; // [rsp+60h] [rbp-38h]
  __int64 v4; // [rsp+68h] [rbp-30h]
  int *v5; // [rsp+70h] [rbp-28h]
  __int64 v6; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140E06EA8 > 5 && tlgKeywordOn((__int64)&dword_140E06EA8, 0x400000000000LL) )
  {
    v1 = 2048LL;
    v3 = &v1;
    v0 = PipDmaGuardPolicy;
    v6 = 4LL;
    v5 = &v0;
    v4 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06EA8, (unsigned __int8 *)&byte_140049A97, 0LL, 0LL, 4u, &v2);
  }
}
