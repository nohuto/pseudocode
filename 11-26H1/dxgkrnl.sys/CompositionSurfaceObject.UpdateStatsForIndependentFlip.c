/*
 * XREFs of ?UpdateStatsForIndependentFlip@CompositionSurfaceObject@@QEAAX_KAEBUDXGI_FRAME_STATISTICS@@I@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall CompositionSurfaceObject::UpdateStatsForIndependentFlip(
        CompositionSurfaceObject *this,
        __int64 a2,
        const struct DXGI_FRAME_STATISTICS *a3,
        int a4)
{
  __int64 *i; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v12; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  *((_QWORD *)this + 7) = PsGetCurrentThreadId();
  if ( *((_DWORD *)this + 40) )
  {
    for ( i = (__int64 *)*((_QWORD *)this + 18); i != (__int64 *)((char *)this + 144); i = (__int64 *)*i )
    {
      if ( *(i - 1) == a2 )
      {
        v9 = *(_OWORD *)a3;
        *((_BYTE *)i + 18) = 1;
        v10 = *((_OWORD *)a3 + 1);
        *((_DWORD *)i + 44) = 0;
        *((_OWORD *)i + 12) = v9;
        *((_DWORD *)i + 46) = a4;
        *((_OWORD *)i + 13) = v10;
        *((_DWORD *)i + 56) = 2;
        break;
      }
    }
  }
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
}
