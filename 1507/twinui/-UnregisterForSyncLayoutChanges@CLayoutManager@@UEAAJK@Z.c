/*
 * XREFs of ?UnregisterForSyncLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x180375560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::UnregisterForSyncLayoutChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  unsigned int v4; // ebx
  char *v5; // rbp
  int v6; // eax

  v4 = -2147467259;
  AcquireSRWLockShared(this + 4);
  v5 = 0LL;
  do
  {
    if ( v5 >= this[6].Ptr )
      break;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this[5].Ptr + (_QWORD)v5) + 144LL))(
           *((_QWORD *)this[5].Ptr + (_QWORD)v5),
           a2);
    ++v5;
    v4 = v6;
  }
  while ( v6 < 0 );
  ReleaseSRWLockShared(this + 4);
  return v4;
}
