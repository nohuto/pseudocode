/*
 * XREFs of SfsGetFwVersions
 * Callers:
 *     PrExtApplyPatch
 *     SfsInitialize
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     PrpLogSfsVersion
 *     SfsGetRegisterStatus
 *     SfsInitiateCmd
 *     SfsIsAspReady
 *     SfsMapBufferToAsp
 */

__int64 SfsGetFwVersions()
{
  _DWORD *v1; // rbx
  _KSCHEDULING_GROUP_POLICY v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h] BYREF

  if ( !SfsInterfaceInitialized )
  {
    return 3221225659LL;
  }
  v2.Value = 0;
  v3 = *(_OWORD *)AmdSfsPayloadVa;
  while ( (int)SfsIsAspReady() < 0 )
  {
    KeYieldProcessorEx(&v2);
  }
  v1 = AmdSfsPayloadVa;
  memset_0(AmdSfsPayloadVa, 0, 0x200000uLL);
  *v1 = 0x2000;
  v1[1] = 1;
  if ( (int)SfsMapBufferToAsp() < 0 || (int)SfsInitiateCmd() < 0 )
  {
    return 3221225659LL;
  }
  v2.Value = 0;
  while ( (int)SfsIsAspReady() < 0 )
  {
    KeYieldProcessorEx(&v2);
  }
  if ( (int)SfsGetRegisterStatus() >= 0 )
  {
    return PrpLogSfsVersion((__int64)&v3, (_DWORD *)AmdSfsPayloadVa + 1024);
  }
  else
  {
    return 3221225473LL;
  }
}
