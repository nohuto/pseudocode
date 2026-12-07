/*
 * XREFs of KeSetProcessPpmPolicy
 * Callers:
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspSetProcessBamPpmPolicy
 *     PsSetProcessPowerThrottlingState
 * Callees:
 *     KiAcquireProcessLockExclusive
 *     KiReleaseProcessLockExclusive
 *     KiUpdateProcessThreadQos
 */

__int64 __fastcall KeSetProcessPpmPolicy(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v4; // rdx
  signed __int32 v5; // eax
  __int64 v6; // r8
  signed __int32 v7; // ett
  __int64 v8; // rdx
  unsigned __int8 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v2 = a2 << 7;
  KiAcquireProcessLockExclusive(a1, &v10);
  v5 = *(_DWORD *)(a1 + 136);
  do
  {
    v6 = v2 | v5 & 0xFFFFF87F;
    if ( (_DWORD)v6 == v5 )
    {
      break;
    }
    v7 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 136), v6, v5);
  }
  while ( v7 != v5 );
  KiUpdateProcessThreadQos(a1, v4, v6);
  LOBYTE(v8) = v10;
  return KiReleaseProcessLockExclusive(a1, v8);
}
