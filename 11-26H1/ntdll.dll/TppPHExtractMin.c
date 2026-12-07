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

__int64 __fastcall TppPHExtractMin(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 *v3; // rax
  __int64 *v4; // r8
  __int64 **v5; // rcx
  __int64 *v7; // r8
  __int64 *v8; // rcx
  __int64 **v9; // r10
  __int64 **v10; // r8
  __int64 v11; // r10

  v1 = *a1;
  if ( !*a1 )
  {
    return v1;
  }
  v3 = *(__int64 **)(v1 + 16);
  v4 = (__int64 *)(v1 + 16);
  if ( v3 != (__int64 *)(v1 + 16) )
  {
    if ( (__int64 *)v3[1] != v4 || (v5 = *(__int64 ***)(v1 + 24), *v5 != v4) )
    {
LABEL_5:
      __fastfail(3u);
    }
    *v5 = v3;
    v3[1] = (__int64)v5;
    *(_QWORD *)(v1 + 24) = v4;
    *v4 = (__int64)v4;
    while ( 1 )
    {
      v7 = (__int64 *)*v3;
      if ( (__int64 *)*v3 == v3 )
      {
        break;
      }
      if ( v7[4] >= v3[4] )
      {
        v8 = (__int64 *)*v3;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v8 = v3;
        v3 = (__int64 *)*v3;
      }
      if ( (__int64 *)v7[1] != v8 )
      {
        goto LABEL_5;
      }
      v9 = (__int64 **)v8[1];
      if ( *v9 != v8 )
      {
        goto LABEL_5;
      }
      *v9 = v7;
      v7[1] = (__int64)v9;
      v10 = (__int64 **)(v3 + 2);
      v11 = v3[2];
      if ( *(__int64 **)(v11 + 8) != v3 + 2 )
      {
        goto LABEL_5;
      }
      *v8 = v11;
      v8[1] = (__int64)v10;
      *(_QWORD *)(v11 + 8) = v8;
      *v10 = v8;
      v3 = (__int64 *)*v3;
    }
    *a1 = (__int64)v3;
    return v1;
  }
  *a1 = 0LL;
  return v1;
}
