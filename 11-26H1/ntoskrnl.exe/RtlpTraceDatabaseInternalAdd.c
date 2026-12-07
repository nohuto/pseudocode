/*
 * XREFs of RtlpTraceDatabaseInternalAdd
 * Callers:
 *     RtlTraceDatabaseAdd
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     memmove
 *     RtlpTraceDatabaseAllocate
 *     RtlpTraceDatabaseInternalFind
 */

char __fastcall RtlpTraceDatabaseInternalAdd(__int64 a1, unsigned int a2, const void *a3, __int64 *a4)
{
  __int64 v4; // rbp
  __int64 v8; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rsi
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int64 v19[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = a2;
  v19[0] = 0LL;
  if ( a2 <= 0x100 )
  {
    if ( RtlpTraceDatabaseInternalFind(a1, a2, (__int64)a3, v19, v19[0]) )
    {
      v8 = v19[0];
      ++*(_DWORD *)(v19[0] + 4);
      if ( a4 )
      {
        *a4 = v8;
      }
      ++*(_QWORD *)(a1 + 144);
      return 1;
    }
    v10 = *(_QWORD **)(a1 + 16);
    v11 = 8 * v4 + 56;
    v12 = v10[5];
    v13 = v10[6];
    if ( v11 > v12 - v13 )
    {
      v14 = *(_QWORD *)(a1 + 24);
      if ( v14 && *(_QWORD *)(a1 + 32) > v14
        || (v15 = RtlpTraceDatabaseAllocate(0x1000uLL, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 8)), (v10 = v15) == 0LL) )
      {
LABEL_11:
        if ( a4 )
        {
          *a4 = 0LL;
        }
        return 0;
      }
      *(_DWORD *)v15 = -1412580421;
      v15[3] = 4096LL;
      v15[1] = a1;
      v15[4] = v15;
      v15[5] = v15 + 512;
      v15[6] = v15 + 7;
      v15[2] = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) += 4096LL;
      *(_QWORD *)(a1 + 16) = v15;
      v13 = v15[6];
      v12 = v15[5];
    }
    if ( v11 <= v12 - v13 )
    {
      v10[6] = v13 + v11;
      *(_DWORD *)v13 = -1412584790;
      *(_DWORD *)(v13 + 8) = v4;
      *(_DWORD *)(v13 + 4) = 1;
      *(_QWORD *)(v13 + 48) = v13 + 56;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
      memmove((void *)(v13 + 56), a3, 8 * v4);
      v16 = guard_dispatch_icall_no_overrides((unsigned int)v4, a3);
      v17 = *(_DWORD *)(a1 + 112);
      v18 = v16 % v17;
      ++*(_DWORD *)(a1 + 4LL * (v18 / (v17 >> 4)) + 152);
      *(_QWORD *)(v13 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * (v16 % v17));
      *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * v18) = v13;
      if ( a4 )
      {
        *a4 = v13;
      }
      ++*(_QWORD *)(a1 + 136);
      return 1;
    }
    DbgPrint("Trace database: failing attempt to save biiiiig trace (size %u) \n", v4);
    goto LABEL_11;
  }
  return 0;
}
