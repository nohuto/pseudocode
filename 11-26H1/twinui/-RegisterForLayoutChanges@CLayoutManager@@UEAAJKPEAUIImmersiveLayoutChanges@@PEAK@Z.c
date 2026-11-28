/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x18008DF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::RegisterForLayoutChanges(
        RTL_SRWLOCK *this,
        int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  char *i; // rsi
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rcx

  AcquireSRWLockShared(this + 5);
  for ( i = 0LL; ; ++i )
  {
    v9 = 0LL;
    v10 = -2147024809;
    if ( i >= this[7].Ptr )
      break;
    v11 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 96LL))(v11) == a2 )
    {
      v9 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)i));
      v10 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(this + 5);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v9 + 120LL))(
            v9,
            a3,
            a4);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
