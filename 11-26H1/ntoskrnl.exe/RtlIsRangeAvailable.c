/*
 * XREFs of RtlIsRangeAvailable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall RtlIsRangeAvailable(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        char *a8)
{
  __int64 *v8; // rbx
  char v13; // di
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned __int64 v17; // rax
  bool v18; // cf
  __int64 v19; // rax
  int v21; // [rsp+70h] [rbp+8h]

  v8 = (__int64 *)*a1;
  if ( (__int64 *)*a1 == a1 )
  {
    *a8 = 1;
    return 0LL;
  }
  v13 = 1;
  v21 = *((_DWORD *)a1 + 6);
  if ( (*((_BYTE *)v8 - 6) & 1) != 0 )
  {
    v14 = (__int64)(v8 - 3);
    v8 = (__int64 *)*(v8 - 3);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = (__int64)(v8 - 5);
LABEL_5:
  v16 = v15;
  while ( v15 && (v14 || a3 >= *(_QWORD *)v15) )
  {
    v17 = *(_QWORD *)v15;
    v18 = *(_QWORD *)v15 < a2;
    if ( *(_QWORD *)v15 <= a2 )
    {
      goto LABEL_10;
    }
    if ( a3 >= v17 )
    {
      v18 = v17 < a2;
LABEL_10:
      if ( (!v18 || *(_QWORD *)(v15 + 8) >= a2)
        && ((a4 & 1) == 0 || (*(_BYTE *)(v15 + 33) & 1) == 0)
        && (*(_BYTE *)(v15 + 32) & a5) == 0
        && ((a4 & 2) == 0 || *(_QWORD *)(v15 + 24))
        && (!a7 || !(unsigned __int8)guard_dispatch_icall_no_overrides(a6, v15)) )
      {
        v13 = 0;
        break;
      }
    }
    if ( *((_DWORD *)a1 + 6) == v21 )
    {
      if ( !v16 )
      {
        goto LABEL_20;
      }
      v19 = *(_QWORD *)(v16 + 40);
      v15 = v19 - 40;
      if ( v14 )
      {
        if ( v19 != v14 )
        {
          goto LABEL_5;
        }
        v15 = *(_QWORD *)(v14 + 24) - 40LL;
        v14 = 0LL;
      }
      if ( (__int64 *)(v15 + 40) == a1 )
      {
        v16 = 0LL;
LABEL_20:
        v15 = 0LL;
      }
      else
      {
        if ( (*(_BYTE *)(v15 + 34) & 1) != 0 )
        {
          v14 = v15 + 16;
          v16 = *(_QWORD *)(v15 + 16) - 40LL;
        }
        else
        {
          v16 = v15;
        }
        v15 = v16;
      }
    }
  }
  *a8 = v13;
  return 0LL;
}
