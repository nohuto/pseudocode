/*
 * XREFs of IopSelectNextConfiguration
 * Callers:
 *     PnpFindBestConfigurationWorker
 * Callees:
 *     IopAddRemoveReqDescs
 */

char __fastcall IopSelectNextConfiguration(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rsi
  unsigned int i; // esi
  __int64 v10; // rbx

  v3 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(((unsigned __int64)v3 << 6) + a1 + 32);
      IopAddRemoveReqDescs(**(_QWORD **)(v7 + 16) + 24LL, *(_DWORD *)(**(_QWORD **)(v7 + 16) + 20LL), 0LL, 0);
      *(_QWORD *)(v7 + 16) += 8LL;
      if ( *(_QWORD *)(v7 + 16) < *(_QWORD *)(v7 + 24) )
      {
        break;
      }
      ++v3;
      *(_QWORD *)(v7 + 16) = v7 + 40;
      if ( v3 >= a2 )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( v3 == a2 )
    {
      return 0;
    }
  }
  for ( i = 0; i < a2; ++i )
  {
    v10 = *(_QWORD *)(((unsigned __int64)i << 6) + a1 + 32);
    IopAddRemoveReqDescs(**(_QWORD **)(v10 + 16) + 24LL, *(_DWORD *)(**(_QWORD **)(v10 + 16) + 20LL), a3, 1);
    if ( *(_QWORD *)(v10 + 16) != v10 + 40 )
    {
      break;
    }
  }
  return 1;
}
