/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_POWERTRANSITIONSSTATE@@@@QEAA@XZ
 * Callers:
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     RIMGetCurrentPowerInputMode
 *     rimLidClosedPolicyUpdateStateAndApply
 * Callees:
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 */

__int64 __fastcall DomainShared<DLT_POWERTRANSITIONSSTATE>::DomainExclusive<>::ObjectLock<>::ObjectLock<>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // esi
  PERESOURCE *v11; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = UserSessionState + 43520;
  v8 = W32GetUserSessionState(v6, v5, v7);
  *(_BYTE *)(a1 + 24) = 0;
  v9 = a1;
  *(_QWORD *)(a1 + 16) = v8 + 43528;
  *(_QWORD *)(a1 + 32) = 0LL;
  v10 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    v11 = *(PERESOURCE **)v9;
    if ( *(_QWORD *)v9 )
    {
      if ( *(_BYTE *)(v9 + 8) )
      {
        tagDomLock::LockExclusive(v11);
      }
      else
      {
        ExEnterCriticalRegionAndAcquireResourceShared(*v11);
      }
    }
    ++v10;
    v9 += 16LL;
  }
  while ( !v10 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
