/*
 * XREFs of ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x1803182E4
 * Callers:
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z @ 0x180318288 (-push_back@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z.c)
 * Callees:
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x18030EBA8 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18030F654 (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 */

char __fastcall tip2::vector_nothrow<tip2::test_flag>::reserve(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  LPVOID v6; // r14
  unsigned __int64 v7; // rbp
  void *v8; // rbx
  HANDLE v9; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_8:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 0, 104 * a2);
  v6 = v5;
  if ( v5 )
  {
    if ( *a1 )
    {
      v7 = 0LL;
      if ( a1[2] )
      {
        do
        {
          tip2::test_flag::test_flag((__int64)v6 + 104 * v7, (__int64)*a1 + 104 * v7);
          tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)((char *)*a1 + 104 * v7++));
        }
        while ( v7 < (unsigned __int64)a1[2] );
      }
      v8 = *a1;
      v9 = GetProcessHeap();
      HeapFree(v9, 0, v8);
    }
    *a1 = v6;
    a1[1] = (void *)a2;
    goto LABEL_8;
  }
  return (char)v5;
}
