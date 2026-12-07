/*
 * XREFs of ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CompositionSurfaceObject::SetSyncRefreshTime(CompositionSurfaceObject *this, __int64 a2)
{
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v5; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  *((_QWORD *)this + 7) = PsGetCurrentThreadId();
  *((_QWORD *)this + 21) = a2;
  CurrentThreadId = PsGetCurrentThreadId();
  v5 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v5, 0);
  }
  KeLeaveCriticalRegion();
}
