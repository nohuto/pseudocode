/*
 * XREFs of NormBuffer__SortBeforeSameClass
 * Callers:
 *     NormBuffer__AppendAndSortDecomposed
 * Callees:
 *     Normalization__PageLookup
 *     Normalization__TableLookup
 *     NormBuffer__GetCurrentOutputChar
 */

char __fastcall NormBuffer__SortBeforeSameClass(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  int CurrentOutputChar; // edx
  __int64 v6; // r10
  unsigned __int16 *v7; // rbx
  __int64 v8; // rdi
  char v9; // al
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned __int16 *v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1[5];
  v4 = a1[10];
  a1[13] = v2;
  if ( v2 != v4 )
  {
    v16 = (unsigned __int16 *)(v2 - 2);
    CurrentOutputChar = NormBuffer__GetCurrentOutputChar((__int64)a1, &v16);
    v2 = 4LL;
    if ( *(int *)(v6 + 88) <= 0xFFFF )
    {
      v2 = 2LL;
    }
    v7 = (unsigned __int16 *)(v4 - v2);
    if ( v16 != v7 )
    {
      v8 = *(_QWORD *)(v6 + 112);
      do
      {
        v9 = Normalization__PageLookup(v8, CurrentOutputChar);
        LOBYTE(v2) = Normalization__TableLookup(v11, v10, v9) & 0x3F;
        if ( (unsigned __int8)v2 < a2 )
        {
          break;
        }
        *(_QWORD *)(v13 + 104) = v14;
        v16 = (unsigned __int16 *)(v14 - 2);
        LODWORD(v2) = NormBuffer__GetCurrentOutputChar(v12, &v16);
        CurrentOutputChar = v2;
      }
      while ( v16 != v7 );
    }
  }
  return v2;
}
