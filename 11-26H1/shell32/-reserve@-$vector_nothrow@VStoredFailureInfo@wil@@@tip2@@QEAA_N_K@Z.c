/*
 * XREFs of ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z @ 0x1802458C8
 * Callers:
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x1802457D8 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18030F62C (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

char __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::reserve(_QWORD *a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  char *v6; // rsi
  unsigned __int64 i; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  HANDLE v11; // rax

  if ( a2 <= a1[1] )
  {
LABEL_8:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, 168 * a2);
  v6 = v5;
  if ( v5 )
  {
    if ( *a1 )
    {
      for ( i = 0LL; i < a1[2]; ++i )
      {
        v8 = (_QWORD *)*a1;
        v9 = 168 * i;
        *(_OWORD *)&v6[v9] = *(_OWORD *)(168 * i + *a1);
        *(_OWORD *)&v6[v9 + 16] = *(_OWORD *)&v8[21 * i + 2];
        *(_OWORD *)&v6[v9 + 32] = *(_OWORD *)&v8[21 * i + 4];
        *(_OWORD *)&v6[v9 + 48] = *(_OWORD *)&v8[21 * i + 6];
        *(_OWORD *)&v6[v9 + 64] = *(_OWORD *)&v8[21 * i + 8];
        *(_OWORD *)&v6[v9 + 80] = *(_OWORD *)&v8[21 * i + 10];
        *(_OWORD *)&v6[v9 + 96] = *(_OWORD *)&v8[21 * i + 12];
        *(_OWORD *)&v6[v9 + 112] = *(_OWORD *)&v8[21 * i + 14];
        *(_OWORD *)&v6[v9 + 128] = *(_OWORD *)&v8[21 * i + 16];
        *(_QWORD *)&v6[v9 + 144] = v8[21 * i + 18];
        *(_QWORD *)&v6[v9 + 152] = v8[21 * i + 19];
        *(_QWORD *)&v6[v9 + 160] = v8[21 * i + 20];
        v8[(unsigned __int64)v9 / 8 + 19] = 0LL;
        v8[(unsigned __int64)v9 / 8 + 20] = 0LL;
        wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)(168 * i + *a1), 168 * i);
      }
      v10 = (_QWORD *)*a1;
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v10);
    }
    *a1 = v6;
    a1[1] = a2;
    goto LABEL_8;
  }
  return (char)v5;
}
