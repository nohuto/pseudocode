/*
 * XREFs of ?UnregisterForSyncLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x18025C730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::UnregisterForSyncLayoutChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  int v4; // esi
  char *v5; // rdi
  __int64 v6; // rcx

  v4 = -2147467259;
  AcquireSRWLockShared(this + 4);
  v5 = 0LL;
  do
  {
    if ( v5 >= this[6].Ptr )
      break;
    v6 = *((_QWORD *)this[5].Ptr + (_QWORD)v5++);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 144LL))(v6, a2);
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(this + 4);
  return (unsigned int)v4;
}
