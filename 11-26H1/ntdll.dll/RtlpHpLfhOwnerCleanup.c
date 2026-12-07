/*
 * XREFs of RtlpHpLfhOwnerCleanup
 * Callers:
 *     RtlpHpLfhBucketCleanup
 * Callees:
 *     RtlpHpLfhSubsegmentFree
 */

int __fastcall RtlpHpLfhOwnerCleanup(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r9
  volatile signed __int64 *v5; // rbp
  unsigned __int8 *v6; // rax
  unsigned __int8 **v7; // r8
  _QWORD *v8; // rdx
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = a2 + 40;
  v5 = *(volatile signed __int64 **)(a1 + 8 * ((unsigned __int64)*a2 >> 1) + 448);
  v6 = (unsigned __int8 *)*((_QWORD *)a2 + 5);
  if ( v6 != a2 + 40 )
  {
    v7 = (unsigned __int8 **)*((_QWORD *)a2 + 4);
    *v7 = v6;
    v8 = (_QWORD *)*((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 4) = v8;
    *v8 = a2 + 24;
    v6 = *(unsigned __int8 **)v2;
    *(_QWORD *)(*(_QWORD *)v2 + 8LL) = v7;
  }
  v9 = (__int64 *)(a2 + 24);
  while ( 1 )
  {
    v10 = *v9;
    if ( (__int64 *)*v9 == v9 )
    {
      break;
    }
    if ( *(__int64 **)(v10 + 8) != v9 || (v11 = *(_QWORD *)v10, *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10) )
    {
      __fastfail(3u);
    }
    *v9 = v11;
    *(_QWORD *)(v11 + 8) = v9;
    if ( (*a2 & 1) == 0 && !*(_BYTE *)(v10 + 22) )
    {
      --a2[1];
    }
    *(_WORD *)(v10 + 32) = *(_WORD *)(v10 + 34);
    v12 = *(unsigned __int8 *)(v10 + 24);
    *(_BYTE *)(v10 + 22) = 3;
    *(_WORD *)(v10 + 8 * v12) = 1;
    LODWORD(v6) = RtlpHpLfhSubsegmentFree(a1, v10, v5);
  }
  return (int)v6;
}
