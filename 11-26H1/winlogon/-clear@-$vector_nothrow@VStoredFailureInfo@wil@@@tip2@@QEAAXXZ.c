/*
 * XREFs of ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ @ 0x14007DBA0
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x14006E950 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??1test_state@tip2@@QEAA@XZ @ 0x14006FE88 (--1test_state@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x140070208 (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

void __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::clear(void **a1)
{
  unsigned __int64 v2; // rbx
  void *v3; // rbx
  HANDLE ProcessHeap; // rax

  if ( *a1 )
  {
    v2 = 0LL;
    if ( a1[2] )
    {
      do
        wil::StoredFailureInfo::`scalar deleting destructor'((volatile signed __int32 **)*a1 + 21 * v2++);
      while ( v2 < (unsigned __int64)a1[2] );
    }
    v3 = *a1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
}
