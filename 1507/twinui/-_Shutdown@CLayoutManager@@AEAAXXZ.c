/*
 * XREFs of ?_Shutdown@CLayoutManager@@AEAAXXZ @ 0x1801063E8
 * Callers:
 *     ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z @ 0x1801061D0 (-ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CLayoutManager::_Shutdown(RTL_SRWLOCK *this)
{
  char *i; // rbp

  AcquireSRWLockExclusive(this + 13);
  for ( i = 0LL; i < this[15].Ptr; ++i )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this[14].Ptr + (_QWORD)i) + 152LL))(*((_QWORD *)this[14].Ptr
                                                                                       + (_QWORD)i));
  ReleaseSRWLockExclusive(this + 13);
}
