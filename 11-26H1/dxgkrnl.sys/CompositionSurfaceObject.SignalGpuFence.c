/*
 * XREFs of ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 * Callers:
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?CreateFromCompletedFlipToken@CToken@@SAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::SignalGpuFence(
        CompositionSurfaceObject *this,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // r8
  CompositionSurfaceObject *i; // rax
  unsigned int v10; // edi
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v12; // rcx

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
        LOBYTE(v8) = a4;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*((_QWORD *)i - 3) + 112LL))(
                (__int64)i - 24,
                a3,
                v8);
        goto LABEL_6;
      }
    }
  }
  v10 = -1073741275;
LABEL_6:
  CurrentThreadId = PsGetCurrentThreadId();
  v12 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v12, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v12, 0);
  }
  KeLeaveCriticalRegion();
  return v10;
}
