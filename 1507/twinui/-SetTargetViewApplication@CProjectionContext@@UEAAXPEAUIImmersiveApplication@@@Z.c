/*
 * XREFs of ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z @ 0x180445FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

void __fastcall CProjectionContext::SetTargetViewApplication(
        CProjectionContext *this,
        struct IImmersiveApplication *a2)
{
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, (RTL_SRWLOCK *)this + 5);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 12, (__int64)a2);
  ReleaseSRWLockExclusive(v4);
}
