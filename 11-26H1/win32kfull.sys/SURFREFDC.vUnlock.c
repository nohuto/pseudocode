/*
 * XREFs of ?vUnlock@SURFREFDC@@QEAAXXZ
 * Callers:
 *     ??1SURFREFDC@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSURFREFDC@@@@SAXPEAX@Z
 *     GreDrawStream
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 */

void __fastcall SURFREFDC::vUnlock(SURFACE **this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi

  if ( this[4] )
  {
    v2 = Gre::Base::Globals((Gre::Base *)this);
    v3 = (__int64)this[4];
    if ( v3 == *((_QWORD *)v2 + 547) )
    {
      DEC_SHARE_REF_CNT((__int64)v2, v3);
    }
    else
    {
      v4 = *(_QWORD *)v2 + 1512LL;
      GreAcquireSemaphoreInternal(v4);
      GrepAcquireLockValidate<20>();
      SURFACE::vDec_cRef(this[4]);
      if ( v4 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v4);
        GrepReleaseLockValidate<20>();
        GreReleaseSemaphoreExclusiveInternal(v4);
      }
    }
    this[4] = 0LL;
  }
}
