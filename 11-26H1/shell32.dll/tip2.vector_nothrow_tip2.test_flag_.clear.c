/*
 * XREFs of ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??1stored_flag_requirements@details@tip2@@QEAA@XZ
 *     ??1test_state@tip2@@QEAA@XZ
 * Callees:
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z
 */

void __fastcall tip2::vector_nothrow<tip2::test_flag>::clear(void **a1)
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
      {
        tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)((char *)*a1 + 104 * v2++));
      }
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
