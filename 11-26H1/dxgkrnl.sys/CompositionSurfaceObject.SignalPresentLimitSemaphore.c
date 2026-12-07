/*
 * XREFs of ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 * Callers:
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?CreateFromCompletedFlipToken@CToken@@SAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CompositionSurfaceObject::SignalPresentLimitSemaphore(CompositionSurfaceObject *this, __int64 a2)
{
  CompositionSurfaceObject *i; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v6; // rcx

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
        (*(void (__fastcall **)(__int64))(*((_QWORD *)i - 3) + 128LL))((__int64)i - 24);
        break;
      }
    }
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v6 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v6, 0);
  }
  KeLeaveCriticalRegion();
}
