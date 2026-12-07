/*
 * XREFs of RtlpDeleteFromMergedRange
 * Callers:
 *     RtlDeleteOwnersRanges
 *     RtlDeleteRange
 * Callees:
 *     RtlpAddRange
 *     RtlpAddToMergedRange
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlpDeleteFromMergedRange(char *Entry, char *a2)
{
  char *v2; // rax
  __int64 v4; // rdx
  char **v6; // rcx
  int v7; // r14d
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // r8
  __int64 *v14; // rdx
  __int128 *i; // rax
  __int64 v16; // rdi
  char *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  char **v22; // rcx
  __int128 v23; // [rsp+20h] [rbp-10h] BYREF

  v2 = Entry + 40;
  v4 = *((_QWORD *)Entry + 5);
  v23 = 0LL;
  if ( *(char **)(v4 + 8) != Entry + 40 )
  {
    goto LABEL_19;
  }
  v6 = (char **)*((_QWORD *)Entry + 6);
  if ( *v6 != v2 )
  {
    goto LABEL_19;
  }
  *v6 = (char *)v4;
  *(_QWORD *)(v4 + 8) = v6;
  v7 = 0;
  *((_QWORD *)&v23 + 1) = &v23;
  *(_QWORD *)&v23 = &v23;
  v8 = (__int64 *)*((_QWORD *)a2 + 2);
  v9 = *v8;
  v10 = (__int64)(v8 - 5);
  while ( 1 )
  {
    v11 = v9 - 40;
    if ( a2 == (char *)(v10 + 24) )
    {
      v18 = a2 + 40;
      if ( (__int128 *)v23 != &v23 )
      {
        v19 = (_QWORD *)*((_QWORD *)a2 + 6);
        v20 = *(_QWORD *)v18;
        *v19 = v23;
        *(_QWORD *)(v23 + 8) = v19;
        *(_QWORD *)(v20 + 8) = *((_QWORD *)&v23 + 1);
        **((_QWORD **)&v23 + 1) = v20;
LABEL_18:
        RtlpFreeRangeListEntry(Entry);
        RtlpFreeRangeListEntry(a2);
        return (unsigned int)v7;
      }
      v21 = *(_QWORD *)v18;
      if ( *(char **)(*(_QWORD *)v18 + 8LL) == v18 )
      {
        v22 = (char **)*((_QWORD *)a2 + 6);
        if ( *v22 == v18 )
        {
          *v22 = (char *)v21;
          *(_QWORD *)(v21 + 8) = v22;
          goto LABEL_18;
        }
      }
LABEL_19:
      __fastfail(3u);
    }
    v12 = *(_QWORD *)(v10 + 40);
    if ( *(_QWORD *)(v12 + 8) != v10 + 40 )
    {
      goto LABEL_19;
    }
    v13 = *(_QWORD **)(v10 + 48);
    if ( *v13 != v10 + 40 )
    {
      goto LABEL_19;
    }
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    *(_BYTE *)(v10 + 33) &= ~2u;
    v7 = RtlpAddRange((__int64 *)&v23, v10, 1);
    if ( v7 < 0 )
    {
      break;
    }
    v10 = v11;
    v9 = *(_QWORD *)(v11 + 40);
  }
  v14 = (__int64 *)(v23 - 40);
  for ( i = (__int128 *)v23; ; i = (__int128 *)(v16 + 40) )
  {
    v16 = *(_QWORD *)i - 40LL;
    if ( &v23 == i )
    {
      break;
    }
    RtlpAddToMergedRange((__int64)a2, v14, 1);
    v14 = (__int64 *)v16;
  }
  return RtlpAddToMergedRange((__int64)a2, (__int64 *)Entry, 1);
}
