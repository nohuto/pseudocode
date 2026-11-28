/*
 * XREFs of ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800FC838
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1800FC510 (--$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@t.c)
 *     ??1stored_flag_requirements@details@tip2@@QEAA@XZ @ 0x1800FC750 (--1stored_flag_requirements@details@tip2@@QEAA@XZ.c)
 *     ??1test_state@tip2@@QEAA@XZ @ 0x1800FC780 (--1test_state@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18030F654 (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 */

void __fastcall tip2::vector_nothrow<tip2::test_flag>::clear(void **a1, unsigned int a2)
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
        tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)((char *)*a1 + 104 * v3++), a2);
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
