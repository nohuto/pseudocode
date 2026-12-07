/*
 * XREFs of TppEnqueueTimer
 * Callers:
 *     TppSingleTimerExpiration
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TppEnqueueTimer(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r10
  _QWORD *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *result; // rax
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx

  v2 = (_QWORD *)(a2 + 304);
  v3 = *(_QWORD *)(a2 + 328);
  v4 = (_QWORD *)(a2 + 288);
  v5 = 10000LL * *(unsigned int *)(a2 + 344);
  *(_QWORD *)(a2 + 320) = v3;
  v6 = v3 + v5;
  *(_QWORD *)(a2 + 312) = a2 + 304;
  *(_QWORD *)(a2 + 304) = a2 + 304;
  *(_QWORD *)(a2 + 296) = a2 + 288;
  if ( v6 < v3 )
  {
    v6 = 0x7FFFFFFFFFFFFFFFLL;
  }
  *v4 = v4;
  v8 = *(_QWORD **)(a1 + 8);
  if ( !v8 )
  {
LABEL_9:
    *(_QWORD *)(a1 + 8) = v4;
    goto LABEL_10;
  }
  if ( v8[4] >= v3 )
  {
    if ( *(_QWORD **)(a2 + 312) != v2 )
    {
      goto LABEL_6;
    }
    *v8 = v2;
    v8[1] = v2;
    *(_QWORD *)(a2 + 312) = v8;
    *v2 = v8;
    goto LABEL_9;
  }
  v9 = v8[2];
  v10 = v8 + 2;
  if ( *(_QWORD **)(v9 + 8) != v10 )
  {
    goto LABEL_6;
  }
  *v4 = v9;
  *(_QWORD *)(a2 + 296) = v10;
  *(_QWORD *)(v9 + 8) = v4;
  *v10 = v4;
LABEL_10:
  *(_QWORD *)(a2 + 280) = v6;
  result = (_QWORD *)(a2 + 264);
  *(_QWORD *)(a2 + 272) = a2 + 264;
  v12 = (_QWORD *)(a2 + 248);
  *(_QWORD *)(a2 + 264) = a2 + 264;
  *(_QWORD *)(a2 + 256) = a2 + 248;
  *(_QWORD *)(a2 + 248) = a2 + 248;
  v13 = *(_QWORD **)(a1 + 16);
  if ( v13 )
  {
    if ( v13[4] < v6 )
    {
      result = (_QWORD *)v13[2];
      v14 = v13 + 2;
      if ( (_QWORD *)result[1] == v14 )
      {
        *v12 = result;
        *(_QWORD *)(a2 + 256) = v14;
        result[1] = v12;
        *v14 = v12;
        *(_BYTE *)(a2 + 354) |= 1u;
        *(_BYTE *)(a2 + 352) = 1;
        return result;
      }
LABEL_6:
      __fastfail(3u);
    }
    if ( *(_QWORD **)(a2 + 272) != result )
    {
      goto LABEL_6;
    }
    *v13 = result;
    v13[1] = result;
    *(_QWORD *)(a2 + 272) = v13;
    *result = v13;
  }
  *(_QWORD *)(a1 + 16) = v12;
  *(_BYTE *)(a2 + 354) |= 1u;
  *(_BYTE *)(a2 + 352) = 1;
  return result;
}
