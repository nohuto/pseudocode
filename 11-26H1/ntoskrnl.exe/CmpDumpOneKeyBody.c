/*
 * XREFs of CmpDumpOneKeyBody
 * Callers:
 *     CmpDumpKeyBodyList
 * Callees:
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

void __fastcall CmpDumpOneKeyBody(struct _KPROCESS *a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  int v6; // esi
  _DWORD *v7; // rdi
  void *v8; // rcx
  NTSTATUS v9; // eax
  PEPROCESS v10; // rcx
  PEPROCESS Process; // [rsp+50h] [rbp+8h] BYREF

  Process = a1;
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 32) != a2 )
    {
      v6 = *a3;
      v7 = *(_DWORD **)(a4 + 8);
      *(_DWORD *)(a4 + 16) += v6 + 24;
      if ( *(int *)(a4 + 20) >= 0 )
      {
        if ( (unsigned int)(v6 + *(_DWORD *)(a4 + 24) + 24) > *(_DWORD *)a4 )
        {
          *(_DWORD *)(a4 + 20) = -2147483643;
        }
        else
        {
          *(_QWORD *)&v7[6 * *v7 + 2] = *(_QWORD *)(a2 + 24);
          LOWORD(v7[6 * *v7 + 4]) = *a3;
          HIWORD(v7[6 * *v7 + 4]) = *a3;
          *(_QWORD *)&v7[6 * *v7 + 6] = *(_QWORD *)(a4 + 40) - *a3;
          memmove(*(void **)&v7[6 * *v7 + 6], *((const void **)a3 + 1), *a3);
          *(_QWORD *)(a4 + 40) -= *a3;
          *(_DWORD *)(a4 + 24) += v6 + 24;
        }
      }
      ++*v7;
    }
  }
  else
  {
    v8 = *(void **)(a2 + 24);
    Process = 0LL;
    v9 = PsLookupProcessByProcessId(v8, &Process);
    v10 = Process;
    if ( v9 < 0 )
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      ObfDereferenceObjectWithTag(v10, 'tlfD');
    }
  }
}
