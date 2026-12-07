/*
 * XREFs of CcFindNextWorkQueueEntry
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcAsyncReadWorker
 *     CcCachemapUninitWorkerThread
 *     CcCompleteAsyncLazywriteWorker
 *     CcCompleteAsyncReadWorker
 *     CcWorkerThread
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CcFindNextWorkQueueEntry(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // r10
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rcx
  unsigned int v10; // eax

  v3 = (_QWORD *)*a3;
  v4 = 0LL;
  if ( (_QWORD *)*a3 != a3 )
  {
    v5 = *((_DWORD *)v3 + 32);
    if ( v5 == 4 && ((v10 = *(_DWORD *)(a2 + 48), v10 > 1) || *(_DWORD *)(a2 + 152) > 1u) )
    {
      if ( !*(_BYTE *)(a2 + 196) )
      {
        *(_DWORD *)(a2 + 180) = v10;
        *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 152);
      }
      *(_BYTE *)(a2 + 196) = 1;
    }
    else
    {
      v4 = (_QWORD *)*a3;
      if ( v5 == 2 || v5 == 7 )
      {
        v6 = 2LL;
        if ( v5 != 2 )
        {
          v6 = 3LL;
        }
        *(_QWORD *)(v3[v6] + 504LL) = 0LL;
      }
      else if ( v5 == 1 )
      {
        *(_QWORD *)(*(_QWORD *)(v3[2] + 48LL) + 112LL) = 0LL;
      }
      if ( v3 )
      {
        v7 = *v3;
        if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v8 = (_QWORD *)v3[1], (_QWORD *)*v8 != v3) )
        {
          __fastfail(3u);
        }
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        v3[1] = 0LL;
        *v3 = 0LL;
      }
    }
  }
  return v4;
}
