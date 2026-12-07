/*
 * XREFs of NormBuffer__IsBlocked
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     NormBuffer__GetCurrentOutputChar
 */

bool __fastcall NormBuffer__IsBlocked(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  unsigned __int16 *v3; // rax
  unsigned __int16 *v4; // rbx
  int CurrentOutputChar; // eax
  __int64 v7; // r10
  unsigned __int8 v8; // r11
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[5];
  a1[13] = v1;
  v2 = a1[10];
  if ( v1 != v2 )
  {
    v3 = (unsigned __int16 *)(v1 - 2);
    v4 = (unsigned __int16 *)(v2 - 2);
    while ( 1 )
    {
      v10 = v3;
      if ( v3 == v4 )
      {
        break;
      }
      CurrentOutputChar = NormBuffer__GetCurrentOutputChar(v2, &v10);
      v2 = (__int64)CurrentOutputChar >> 7;
      LOBYTE(v2) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 112) + 40LL)
                            + ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v7 + 112) + 32LL) + v2) << 7)
                            + (CurrentOutputChar & 0x7F)
                            - 128) & 0x3F;
      if ( (unsigned __int8)v2 <= v8 )
      {
        return (_BYTE)v2 == v8;
      }
      v9 = v10;
      *(_QWORD *)(v7 + 104) = v10;
      v3 = v9 - 1;
    }
  }
  return 0;
}
