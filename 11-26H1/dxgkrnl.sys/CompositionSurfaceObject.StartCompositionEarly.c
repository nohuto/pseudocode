/*
 * XREFs of ?StartCompositionEarly@CompositionSurfaceObject@@QEAA_N_K@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall CompositionSurfaceObject::StartCompositionEarly(CompositionSurfaceObject *this, __int64 a2)
{
  CompositionSurfaceObject *i; // rax
  char v5; // si
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v7; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  if ( *((_DWORD *)this + 40) )
  {
    for ( i = (CompositionSurfaceObject *)*((_QWORD *)this + 18);
          i != (CompositionSurfaceObject *)((char *)this + 144);
          i = *(CompositionSurfaceObject **)i )
    {
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)i - 3) + 40LL))((__int64)i - 24);
        goto LABEL_6;
      }
    }
  }
  v5 = 0;
LABEL_6:
  CurrentThreadId = PsGetCurrentThreadId();
  v7 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v7, 0);
  }
  KeLeaveCriticalRegion();
  return v5;
}
