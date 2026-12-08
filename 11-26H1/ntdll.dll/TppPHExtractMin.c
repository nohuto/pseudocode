/*
 * XREFs of TppPHExtractMin
 * Callers:
 *     TppCancelTimer
 *     TppTimerQueueExpiration
 *     TppWaitCompletion
 *     TpSetTimerEx
 * Callees:
 *     <none>
 */

__int64 __fastcall TppPHExtractMin(_RTL_SRWLOCK *a1)
{
  unsigned __int64 Value; // rdx
  _QWORD *v3; // rax
  _QWORD *v4; // r8
  _QWORD *v5; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  Value = a1->Value;
  if ( !a1->Value )
  {
    return Value;
  }
  v3 = *(_QWORD **)(Value + 16);
  v4 = (_QWORD *)(Value + 16);
  if ( v3 != (_QWORD *)(Value + 16) )
  {
    if ( (_QWORD *)v3[1] != v4 || (v5 = *(_QWORD **)(Value + 24), (_QWORD *)*v5 != v4) )
    {
LABEL_5:
      __fastfail(3u);
    }
    *v5 = v3;
    v3[1] = v5;
    *(_QWORD *)(Value + 24) = v4;
    *v4 = v4;
    while ( 1 )
    {
      v7 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
      {
        break;
      }
      if ( v7[4] >= v3[4] )
      {
        v8 = (_QWORD *)*v3;
        v7 = (_QWORD *)*v7;
      }
      else
      {
        v8 = v3;
        v3 = (_QWORD *)*v3;
      }
      if ( (_QWORD *)v7[1] != v8 )
      {
        goto LABEL_5;
      }
      v9 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v9 != v8 )
      {
        goto LABEL_5;
      }
      *v9 = v7;
      v7[1] = v9;
      v10 = v3 + 2;
      v11 = v3[2];
      if ( *(_QWORD **)(v11 + 8) != v3 + 2 )
      {
        goto LABEL_5;
      }
      *v8 = v11;
      v8[1] = v10;
      *(_QWORD *)(v11 + 8) = v8;
      *v10 = v8;
      v3 = (_QWORD *)*v3;
    }
    a1->Value = (unsigned __int64)v3;
    return Value;
  }
  a1->Value = 0LL;
  return Value;
}
