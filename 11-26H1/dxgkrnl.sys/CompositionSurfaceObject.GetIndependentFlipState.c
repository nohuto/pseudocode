/*
 * XREFs of ?GetIndependentFlipState@CompositionSurfaceObject@@QEBA?AW4IndependentFlipState@@_K@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::GetIndependentFlipState(__int64 a1, __int64 a2)
{
  _QWORD *i; // rax
  unsigned int v5; // esi
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v7; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 48), 0);
  if ( *(_DWORD *)(a1 + 160) )
  {
    for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD *))(*(i - 3) + 200LL))(i - 3);
        goto LABEL_6;
      }
    }
  }
  v5 = 0;
LABEL_6:
  CurrentThreadId = PsGetCurrentThreadId();
  v7 = (unsigned __int64 *)(a1 + 48);
  if ( CurrentThreadId == *(HANDLE *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v7, 0);
  }
  KeLeaveCriticalRegion();
  return v5;
}
