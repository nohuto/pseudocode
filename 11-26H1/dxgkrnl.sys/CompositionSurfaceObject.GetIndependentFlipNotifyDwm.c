/*
 * XREFs of ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 * Callers:
 *     ?Initialize@CFlipContentToken@@QEAAJIPEBUtagRECT@@@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::GetIndependentFlipNotifyDwm(
        CompositionSurfaceObject *this,
        __int64 a2,
        bool *a3)
{
  CompositionSurfaceObject *i; // rax
  char v7; // al
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v9; // rcx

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
        v7 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)i - 3) + 208LL))((__int64)i - 24);
        goto LABEL_6;
      }
    }
  }
  v7 = 0;
LABEL_6:
  *a3 = v7;
  CurrentThreadId = PsGetCurrentThreadId();
  v9 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v9, 0);
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
