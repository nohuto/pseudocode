/*
 * XREFs of ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ @ 0x1800FC8B8
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800FC300 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??1test_state@tip2@@QEAA@XZ @ 0x1800FC780 (--1test_state@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18030F62C (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

void __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::clear(void **a1, unsigned int a2)
{
  unsigned __int64 v3; // rbx
  void *v4; // rbx
  HANDLE ProcessHeap; // rax

  if ( *a1 )
  {
    v3 = 0LL;
    if ( a1[2] )
    {
      do
        wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)((char *)*a1 + 168 * v3++), a2);
      while ( v3 < (unsigned __int64)a1[2] );
    }
    v4 = *a1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
}
