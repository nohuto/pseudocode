/*
 * XREFs of AleQueryConnectionRedirectState
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn
 */

__int64 __fastcall AleQueryConnectionRedirectState(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  _QWORD *i; // r9
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx

  if ( a1 )
  {
    if ( a1[59] == a2 )
    {
      v4 = a1[60];
      if ( v4 && a3 )
      {
        *a3 = v4;
      }
      v3 = 1;
    }
    else
    {
      for ( i = (_QWORD *)a1[6]; ; i = (_QWORD *)i[6] )
      {
        if ( !i )
        {
          v3 = 2;
          goto LABEL_17;
        }
        if ( i[59] == a2 )
        {
          break;
        }
      }
      v6 = i[60];
      if ( v6 && a3 )
      {
        *a3 = v6;
      }
      v3 = 3;
    }
  }
  else
  {
    v3 = 0;
  }
LABEL_17:
  if ( (unsigned int)dword_14022C510 > 4 && tlgKeywordOn((__int64)&dword_14022C510, 4LL) )
  {
    if ( v7 )
    {
      v9 = *(_QWORD *)(v7 + 544);
    }
    else
    {
      v9 = 0LL;
    }
    WfpCalloutDiagTraceQueryConnectionRedirectState(v9, v8, v3);
  }
  return v3;
}
