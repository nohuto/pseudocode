/*
 * XREFs of NormBuffer__SortBeforeSameClass
 * Callers:
 *     NormBuffer__AppendAndSortDecomposed
 * Callees:
 *     NormBuffer__GetCurrentOutputChar
 */

char __fastcall NormBuffer__SortBeforeSameClass(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  __int64 v4; // r11
  int CurrentOutputChar; // ecx
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned __int16 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int16 *v13; // r11
  unsigned __int16 *v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1[5];
  v4 = a1[10];
  a1[13] = v2;
  if ( v2 != v4 )
  {
    v15 = (unsigned __int16 *)(v2 - 2);
    CurrentOutputChar = NormBuffer__GetCurrentOutputChar((__int64)a1, &v15);
    v8 = v15;
    v2 = 4LL;
    if ( *(int *)(v6 + 88) <= 0xFFFF )
    {
      v2 = 2LL;
    }
    if ( v15 != (unsigned __int16 *)(v7 - v2) )
    {
      v9 = *(_QWORD *)(v6 + 112);
      v10 = *(_QWORD *)(v9 + 40);
      v11 = *(_QWORD *)(v9 + 32);
      do
      {
        v2 = CurrentOutputChar;
        v12 = CurrentOutputChar & 0x7F;
        LOBYTE(v2) = *(_BYTE *)(v10 + ((unsigned __int64)*(unsigned __int8 *)(v11 + (v2 >> 7)) << 7) + v12 - 128) & 0x3F;
        if ( (unsigned __int8)v2 < a2 )
        {
          break;
        }
        *(_QWORD *)(v6 + 104) = v8;
        v15 = v8 - 1;
        LODWORD(v2) = NormBuffer__GetCurrentOutputChar(v12, &v15);
        v8 = v15;
        CurrentOutputChar = v2;
      }
      while ( v15 != v13 );
    }
  }
  return v2;
}
