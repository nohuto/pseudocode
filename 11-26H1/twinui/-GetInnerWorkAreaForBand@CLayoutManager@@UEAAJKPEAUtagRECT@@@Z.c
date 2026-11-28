/*
 * XREFs of ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180079C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::GetInnerWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  char *i; // rdi
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rcx

  SetRectEmpty(a3);
  AcquireSRWLockShared(this + 5);
  for ( i = 0LL; ; ++i )
  {
    v7 = 0LL;
    v8 = -2147024809;
    if ( i >= this[7].Ptr )
      break;
    v9 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9) == a2 )
    {
      v7 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)i));
      v8 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(this + 5);
  if ( v8 >= 0 )
    (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v7 + 56LL))(v7, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
