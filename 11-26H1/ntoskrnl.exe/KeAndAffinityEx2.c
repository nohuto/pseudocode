/*
 * XREFs of KeAndAffinityEx2
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeAndAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, __int64 a3)
{
  unsigned __int16 Count; // dx
  unsigned int v5; // r10d
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // r9
  bool v8; // zf
  __int64 v9; // rax

  if ( a3 )
  {
    Count = a1->Count;
    v5 = 0;
    v6 = *(_WORD *)(a3 + 2);
    if ( a1->Count >= a2->Count )
    {
      Count = a2->Count;
    }
    *(_WORD *)a3 = Count;
    if ( Count > v6 )
    {
      *(_WORD *)a3 = v6;
    }
    else
    {
      v6 = Count;
    }
    v7 = 0;
    if ( v6 )
    {
      do
      {
        v8 = (a2->Bitmap[v7] & a1->Bitmap[v7]) == 0;
        *(_QWORD *)(a3 + 8LL * v7 + 8) = a2->Bitmap[v7] & a1->Bitmap[v7];
        if ( !v8 )
        {
          v5 = 1;
        }
        ++v7;
      }
      while ( v7 < *(_WORD *)a3 );
    }
    *(_DWORD *)(a3 + 4) = 0;
    while ( v7 < *(_WORD *)(a3 + 2) )
    {
      v9 = v7++;
      *(_QWORD *)(a3 + 8 * v9 + 8) = 0LL;
    }
  }
  else
  {
    return (unsigned int)RtlpAndAffinityExNoResult(a1, a2);
  }
  return v5;
}
