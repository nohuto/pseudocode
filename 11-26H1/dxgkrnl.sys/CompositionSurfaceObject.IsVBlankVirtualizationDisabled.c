/*
 * XREFs of ?IsVBlankVirtualizationDisabled@CompositionSurfaceObject@@QEBA_N_K@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     <none>
 */

char __fastcall CompositionSurfaceObject::IsVBlankVirtualizationDisabled(CompositionSurfaceObject *this, __int64 a2)
{
  char v4; // si
  _BYTE *i; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v7; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  v4 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    for ( i = (_BYTE *)*((_QWORD *)this + 18); i != (char *)this + 144; i = *(_BYTE **)i )
    {
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v4 = i[17];
        break;
      }
    }
  }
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
  return v4;
}
