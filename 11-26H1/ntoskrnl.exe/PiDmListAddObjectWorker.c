/*
 * XREFs of PiDmListAddObjectWorker
 * Callers:
 *     PiDmListAddList
 *     PiDmListAddObject
 * Callees:
 *     PiDmListUpdateAggregationCountWorker
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDmObjectManagerReleaseLock
 */

char *__fastcall PiDmListAddObjectWorker(int a1, _ERESOURCE *a2, __int64 a3, __int64 a4, char *a5)
{
  __int64 v8; // rcx
  __int64 *v9; // rsi
  __int64 v10; // rdi
  __int64 **v11; // rax
  char v12; // bl
  char *result; // rax

  v8 = 5LL * a1;
  v9 = (__int64 *)(a4 + PiDmListDefs[v8 + 3]);
  if ( *v9 )
  {
    v12 = 1;
  }
  else
  {
    v10 = a3 + PiDmListDefs[v8 + 1];
    PiDmObjectManagerAcquireExclusiveLock(a2);
    ++*(_DWORD *)(a3 + 12);
    PiDmObjectManagerReleaseLock(a2);
    v11 = *(__int64 ***)(v10 + 8);
    if ( *v11 != (__int64 *)v10 )
    {
      __fastfail(3u);
    }
    *v9 = v10;
    v12 = 0;
    v9[1] = (__int64)v11;
    *v11 = v9;
    *(_QWORD *)(v10 + 8) = v9;
    ++*(_DWORD *)(v10 + 16);
    PiDmListUpdateAggregationCountWorker(a3, a4, 1);
  }
  result = a5;
  if ( a5 )
  {
    *a5 = v12;
  }
  return result;
}
