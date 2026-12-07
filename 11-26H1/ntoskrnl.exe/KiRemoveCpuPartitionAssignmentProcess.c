/*
 * XREFs of KiRemoveCpuPartitionAssignmentProcess
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiRemoveCpuPartitionAssignmentProcess(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r10
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r11
  _QWORD *v7; // r9
  _QWORD *v8; // rbx
  _QWORD *v9; // r9
  _QWORD *v10; // r8
  _QWORD *v11; // r8

  v2 = (_QWORD *)(a1 + 432);
  result = *(_QWORD **)(a1 + 432);
  if ( result )
  {
    do
    {
      if ( result == v2 )
      {
        break;
      }
      v4 = result - 2;
      v5 = *(result - 2);
      if ( *(_QWORD **)(v5 + 8) != result - 2 )
      {
        goto LABEL_9;
      }
      v6 = result - 1;
      v7 = (_QWORD *)*(result - 1);
      if ( (_QWORD *)*v7 != v4 )
      {
        goto LABEL_9;
      }
      v8 = (_QWORD *)*result;
      *v7 = v5;
      *(_QWORD *)(v5 + 8) = v7;
      v9 = (_QWORD *)*result;
      if ( *(_QWORD **)(*result + 8LL) == result )
      {
        v10 = (_QWORD *)result[1];
        if ( (_QWORD *)*v10 == result )
        {
          *v10 = v9;
          v9[1] = v10;
          v11 = *(_QWORD **)(a2 + 8);
          if ( *v11 == a2 )
          {
            continue;
          }
        }
      }
LABEL_9:
      __fastfail(3u);
      *v4 = a2;
      result = v8;
      *v6 = v11;
      *v11 = v4;
      *(_QWORD *)(a2 + 8) = v4;
    }
    while ( v8 );
  }
  return result;
}
