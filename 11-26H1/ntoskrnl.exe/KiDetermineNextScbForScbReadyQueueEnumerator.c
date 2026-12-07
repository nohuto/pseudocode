/*
 * XREFs of KiDetermineNextScbForScbReadyQueueEnumerator
 * Callers:
 *     KiRemoveCurrentThreadScbReadyQueueEnumerator
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     <none>
 */

__int64 __fastcall KiDetermineNextScbForScbReadyQueueEnumerator(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rdx

  v1 = a1[54];
  if ( (v1 & 1) == 0 )
  {
    v2 = (_QWORD *)a1[54];
LABEL_4:
    if ( v2 )
    {
      return (unsigned __int64)(v2 - 13) & -(__int64)(v2 != 0LL);
    }
    goto LABEL_5;
  }
  if ( v1 != 1 )
  {
    v2 = (_QWORD *)(v1 ^ ((unsigned __int64)(a1 + 53) | 1));
    goto LABEL_4;
  }
LABEL_5:
  v2 = (_QWORD *)a1[14];
  if ( v2 )
  {
    while ( *v2 )
    {
      v2 = (_QWORD *)*v2;
    }
  }
  else
  {
    v3 = a1[15];
    v4 = a1 + 13;
    while ( 1 )
    {
      v2 = (_QWORD *)(v3 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !v2 || (_QWORD *)*v2 == v4 )
      {
        break;
      }
      v4 = v2;
      v3 = v2[2];
    }
  }
  while ( !v2 )
  {
    a1 = (_QWORD *)a1[55];
    if ( !a1 )
    {
      v2 = 0LL;
      return (unsigned __int64)(v2 - 13) & -(__int64)(v2 != 0LL);
    }
    v2 = (_QWORD *)a1[14];
    if ( v2 )
    {
      while ( *v2 )
      {
        v2 = (_QWORD *)*v2;
      }
    }
    else
    {
      v6 = a1[15];
      v7 = a1 + 13;
      while ( 1 )
      {
        v2 = (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v2 || (_QWORD *)*v2 == v7 )
        {
          break;
        }
        v7 = v2;
        v6 = v2[2];
      }
    }
  }
  return (unsigned __int64)(v2 - 13) & -(__int64)(v2 != 0LL);
}
