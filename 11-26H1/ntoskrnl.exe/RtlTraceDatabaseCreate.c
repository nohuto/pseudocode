/*
 * XREFs of RtlTraceDatabaseCreate
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RtlpTraceDatabaseAllocate
 */

_DWORD *__fastcall RtlTraceDatabaseCreate(
        unsigned int a1,
        __int64 a2,
        int a3,
        ULONG a4,
        __int64 (__fastcall *a5)(unsigned int a1, __int64 a2))
{
  __int64 v5; // rdi
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  _DWORD *v11; // r15
  __int64 (__fastcall *v12)(unsigned int, __int64); // rcx
  _DWORD *result; // rax

  v5 = a1;
  if ( a1 > 0x100000 )
  {
    return 0LL;
  }
  v9 = RtlpTraceDatabaseAllocate((8LL * a1 + 4368) & 0xFFFFFFFFFFFFF000uLL, 6, a4);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v9[2] = a4;
  *v9 = -1412576052;
  v9[1] = a3 | 2;
  *((_QWORD *)v9 + 3) = a2;
  *((_QWORD *)v9 + 4) = 4096LL;
  v11 = v9 + 54;
  *((_QWORD *)v9 + 6) = 0LL;
  *((_QWORD *)v9 + 18) = 0LL;
  *((_QWORD *)v9 + 17) = 0LL;
  memset_0(v9 + 38, 0, 0x40uLL);
  if ( (v10[1] & 4) != 0 )
  {
    *((_QWORD *)v10 + 7) = 0LL;
  }
  else
  {
    v10[14] = 1;
    *((_QWORD *)v10 + 8) = 0LL;
    v10[18] = 0;
    *((_WORD *)v10 + 40) = 1;
    *((_BYTE *)v10 + 82) = 6;
    v10[21] = 0;
    *((_QWORD *)v10 + 12) = v10 + 22;
    *((_QWORD *)v10 + 11) = v10 + 22;
  }
  v12 = RtlStackTraceHashFunction;
  v10[28] = v5;
  if ( a5 )
  {
    v12 = a5;
  }
  *((_QWORD *)v10 + 16) = v12;
  *v11 = -1412580421;
  *((_QWORD *)v10 + 28) = v10;
  *((_QWORD *)v10 + 29) = 0LL;
  *((_QWORD *)v10 + 30) = 4096LL;
  *((_QWORD *)v10 + 15) = v10 + 68;
  *((_QWORD *)v10 + 2) = v11;
  memset_0(v10 + 68, 0, 8 * v5);
  *((_QWORD *)v10 + 31) = v10;
  *((_QWORD *)v10 + 32) = v10 + 1024;
  result = v10;
  *((_QWORD *)v10 + 33) = &v10[2 * v10[28] + 68];
  return result;
}
