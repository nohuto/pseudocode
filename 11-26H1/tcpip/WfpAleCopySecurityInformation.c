/*
 * XREFs of WfpAleCopySecurityInformation @ 0x1400FE520
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleCopySecurityInformation(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  volatile signed __int32 v5; // r8d
  volatile signed __int32 v6; // ecx
  __int64 result; // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h]
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h]

  v2 = a1[62];
  if ( v2 )
  {
    WfpAleIncrementWaitRefEx(v2 + 32, 1);
    a2[62] = a1[62];
  }
  v8 = (volatile signed __int32 *)(a1[61] + 32LL);
  do
    v5 = *v8;
  while ( v5 != _InterlockedCompareExchange(v8, (v5 + 4) ^ ((unsigned __int8)v5 ^ (unsigned __int8)(v5 + 4)) & 3, *v8) );
  a2[61] = a1[61];
  v9 = (volatile signed __int32 *)(a1[60] + 72LL);
  do
    v6 = *v9;
  while ( v6 != _InterlockedCompareExchange(v9, (v6 + 4) ^ ((unsigned __int8)v6 ^ (unsigned __int8)(v6 + 4)) & 3, *v9) );
  result = a1[60];
  a2[60] = result;
  return result;
}
