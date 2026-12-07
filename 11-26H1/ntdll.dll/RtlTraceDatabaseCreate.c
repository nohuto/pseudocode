/*
 * XREFs of RtlTraceDatabaseCreate
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlInitializeCriticalSectionEx
 *     RtlpTraceDatabaseAllocate
 */

_DWORD *__fastcall RtlTraceDatabaseCreate(
        unsigned int a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 (__fastcall *a5)(unsigned int a1, __int64 a2))
{
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  _DWORD *v11; // rbx
  __int64 (__fastcall *v12)(unsigned int, __int64); // rcx
  _DWORD *result; // rax

  if ( a1 > 0x100000 )
  {
    return 0LL;
  }
  v9 = RtlpTraceDatabaseAllocate((8LL * a1 + 65784) & 0xFFFFFFFFFFFF0000uLL);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  *v9 = -1412576052;
  v9[2] = a4;
  v9[1] = a3 | 1;
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 3) = a2;
  v11 = v9 + 48;
  *((_QWORD *)v9 + 4) = 0x10000LL;
  *((_QWORD *)v9 + 5) = 0LL;
  *((_QWORD *)v9 + 15) = 0LL;
  *((_QWORD *)v9 + 14) = 0LL;
  memset_thunk_772440563353939046(v9 + 32, 0, 0x40uLL);
  RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)(v10 + 12), 0, 0);
  v12 = RtlStackTraceHashFunction;
  v10[22] = a1;
  if ( a5 )
  {
    v12 = a5;
  }
  *((_QWORD *)v10 + 13) = v12;
  *v11 = -1412580421;
  *((_QWORD *)v10 + 25) = v10;
  *((_QWORD *)v10 + 26) = 0LL;
  *((_QWORD *)v10 + 27) = 0x10000LL;
  *((_QWORD *)v10 + 12) = v10 + 62;
  *((_QWORD *)v10 + 2) = v11;
  memset_thunk_772440563353939046(v10 + 62, 0, 8LL * a1);
  *((_QWORD *)v10 + 28) = v10;
  *((_QWORD *)v10 + 29) = v10 + 0x4000;
  result = v10;
  *((_QWORD *)v10 + 30) = &v10[2 * v10[22] + 62];
  return result;
}
