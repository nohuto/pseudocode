/*
 * XREFs of ?SyncIntervalSatisfied@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

char __fastcall CFlipToken::SyncIntervalSatisfied(CFlipToken *this, const struct COMPOSITION_FRAME_INFO *a2)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 *v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 *v7; // rdx
  unsigned __int64 v9; // rax

  v2 = (unsigned __int64 *)*((_QWORD *)this + 6);
  KeEnterCriticalRegion();
  v5 = v2 + 6;
  ExAcquirePushLockSharedEx(v2 + 6, 0);
  if ( v2[24] )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = v2[21];
  }
  CPushLock::ReleaseLock(v5);
  v7 = (unsigned __int64 *)((char *)this + 112);
  if ( *((_DWORD *)this + 32) && *v7 < v6 )
  {
    *v7 = v6 + (*(_QWORD *)((char *)a2 + (*((_BYTE *)this + 576) != 0 ? 0x48 : 0) + 16) >> 1);
    return 0;
  }
  else
  {
    if ( *((_BYTE *)this + 576) )
    {
      v9 = *((_QWORD *)a2 + 11) + *((_QWORD *)a2 + 12);
    }
    else
    {
      v9 = *((_QWORD *)a2 + 2) + *((_QWORD *)a2 + 3);
    }
    *v7 = v9;
    return 1;
  }
}
