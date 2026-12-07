/*
 * XREFs of ?KiAdvanceReadyQueueEnumeratorToNextRootScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callers:
 *     ?KiAdvanceReadyQueueEnumeratorToNextScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAdvanceReadyQueueEnumeratorToNextRootScb(struct _KI_READY_QUEUE_ENUMERATOR *a1)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // r11
  __int64 v7; // r8
  unsigned __int8 v8; // r9
  __int64 v9; // r10
  __int64 result; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9

  v2 = 6LL * *((unsigned __int8 *)a1 + 10);
  v3 = *((_QWORD *)a1 + 6 * *((unsigned __int8 *)a1 + 10) + 8);
  v4 = *((_QWORD *)a1 + 6 * *((unsigned __int8 *)a1 + 10) + 9);
  if ( v4 && *(_QWORD *)(v4 + 448) == v3 )
  {
    goto LABEL_3;
  }
  v11 = *(_QWORD *)(v3 + 112);
  if ( v11 )
  {
    while ( *(_QWORD *)v11 )
    {
      v11 = *(_QWORD *)v11;
    }
  }
  else
  {
    v12 = *(_QWORD *)(v3 + 120);
    v13 = v3 + 104;
    while ( 1 )
    {
      v11 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v11 || *(_QWORD *)v11 == v13 )
      {
        break;
      }
      v13 = v11;
      v12 = *(_QWORD *)(v11 + 16);
    }
  }
  if ( !v11 || *(_DWORD *)(v11 + 36) > *((_DWORD *)a1 + 2 * v2 + 20) )
  {
LABEL_3:
    v5 = 0LL;
  }
  else
  {
    v5 = v11 - 104;
  }
  *((_QWORD *)a1 + v2 + 8) = v5;
  v6 = 0;
  v7 = 0LL;
  v8 = *((_BYTE *)a1 + 9);
  do
  {
    v9 = *((_QWORD *)a1 + 6 * v8 + 8);
    if ( v9 && (!v7 || *(_DWORD *)(v7 + 140) < *(_DWORD *)(v9 + 140)) )
    {
      v6 = v8;
      v7 = *((_QWORD *)a1 + 6 * v8 + 8);
    }
    v8 = (unsigned int)(unsigned __int8)(v8 + 1) < *(_DWORD *)a1 ? v8 + 1 : 0;
  }
  while ( v8 != *((_BYTE *)a1 + 9) );
  if ( !v7 )
  {
    return 2147483674LL;
  }
  *((_BYTE *)a1 + 10) = v6;
  result = 0LL;
  *((_QWORD *)a1 + 3) = v7;
  return result;
}
