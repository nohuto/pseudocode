/*
 * XREFs of ??1_Init_locks@std@@QEAA@XZ @ 0x1800DDCCC
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__ @ 0x1800EF9D0 (std--_dynamic_atexit_destructor_for__initlocks__.c)
 * Callees:
 *     _Mtxdst @ 0x180005304 (_Mtxdst.c)
 */

void __fastcall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( _InterlockedDecrement(&dword_180143020) < 0 )
  {
    v1 = &CriticalSection;
    v2 = 4LL;
    do
    {
      Mtxdst(v1++);
      --v2;
    }
    while ( v2 );
  }
}
