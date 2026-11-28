/*
 * XREFs of ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x18013DAAC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z @ 0x18013DAA0 (-_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::OnUsageFlushed(RTL_SRWLOCK *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  RTL_SRWLOCK *v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // r14
  __int64 v7; // r12
  __int64 v8; // rdx

  if ( LOBYTE(this->Ptr) )
  {
    v2 = (_RTL_CRITICAL_SECTION *)&this[19];
    v3 = this + 4;
    AcquireSRWLockShared(this + 4);
    v4 = (unsigned __int64)((char *)this[25].Ptr - (char *)this[24].Ptr) >> 4;
    if ( v3 )
      ReleaseSRWLockShared(v3);
    v5 = 0LL;
    while ( v5 < v4 )
    {
      v6 = 0LL;
      v7 = 0LL;
      EnterCriticalSection(v2);
      AcquireSRWLockExclusive(v3);
      while ( v5 < v4 )
      {
        v8 = (__int64)this[24].Ptr + 16 * v5++;
        if ( *(_QWORD *)v8 )
        {
          v6 = *(void (__fastcall **)(__int64))v8;
          v7 = *(_QWORD *)(v8 + 8);
          break;
        }
      }
      if ( v3 )
        ReleaseSRWLockExclusive(v3);
      if ( v6 )
        v6(v7);
      if ( v2 )
        LeaveCriticalSection(v2);
    }
  }
}
