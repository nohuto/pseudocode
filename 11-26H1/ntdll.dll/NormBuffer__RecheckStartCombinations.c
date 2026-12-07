/*
 * XREFs of NormBuffer__RecheckStartCombinations
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     Normalization__CanCombinableCharactersCombine
 *     NormBuffer__GetCurrentOutputChar
 */

unsigned __int64 __fastcall NormBuffer__RecheckStartCombinations(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rbx
  unsigned __int64 result; // rax
  unsigned __int16 *v4; // rdi
  char v5; // r15
  __int64 v6; // r10
  __int64 v7; // rbp
  __int64 v8; // r14
  char v9; // r9
  char v10; // si
  int v11; // r9d
  unsigned __int16 *v12; // r8
  _WORD *v13; // rdx
  char v14; // al
  unsigned __int16 *v15; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 93) == 64;
  v2 = a1;
  result = *(_QWORD *)(a1 + 80);
  v15 = (unsigned __int16 *)result;
  if ( v1 )
  {
    v4 = *(unsigned __int16 **)(a1 + 40);
    if ( (unsigned __int16 *)result != v4 )
    {
      v5 = 0;
      while ( 1 )
      {
        result = NormBuffer__GetCurrentOutputChar(a1, &v15);
        v6 = *(_QWORD *)(v2 + 112);
        a1 = (__int64)(int)result >> 7;
        v7 = *(_QWORD *)(v6 + 32);
        v8 = *(_QWORD *)(v6 + 40);
        v9 = *(_BYTE *)(v8 + ((unsigned __int64)*(unsigned __int8 *)(a1 + v7) << 7) + (result & 0x7F) - 128);
        v10 = v9 & 0x3F;
        if ( (v9 & 0x3F) == v5 )
        {
          goto LABEL_16;
        }
        if ( (v9 & 0xC0) != 0xC0 )
        {
          break;
        }
        result = Normalization__CanCombinableCharactersCombine(*(_QWORD *)(v2 + 112), *(_DWORD *)(v2 + 88), result);
        v11 = result;
        if ( !(_DWORD)result )
        {
          break;
        }
        a1 = (__int64)(int)result >> 7;
        LOBYTE(a1) = *(_BYTE *)(v8 + ((unsigned __int64)*(unsigned __int8 *)(a1 + v7) << 7) + (result & 0x7F) - 128);
        v12 = v15;
        *(_WORD *)(*(_QWORD *)(v2 + 80) - 2LL) = result;
        v13 = v12;
        *(_QWORD *)(v2 + 40) -= 2LL;
        v4 = *(unsigned __int16 **)(v2 + 40);
        v14 = a1 & 0x3F;
        LOBYTE(a1) = a1 & 0xC0;
        *(_BYTE *)(v2 + 92) = v14;
        result = *(_QWORD *)(v2 + 64);
        *(_DWORD *)(v2 + 88) = v11;
        *(_BYTE *)(v2 + 93) = a1;
        if ( (unsigned __int16 *)result == v4 )
        {
          if ( (unsigned __int64)v12 < result )
          {
            result -= 2LL;
          }
          else
          {
            result = *(_QWORD *)(v2 + 24) - 2LL;
            *(_DWORD *)(v2 + 56) = 0;
            *(_WORD *)(v2 + 72) = 0;
          }
          *(_QWORD *)(v2 + 64) = result;
        }
        if ( v12 != v4 )
        {
          do
          {
            a1 = (__int64)(v13 + 1);
            result = (unsigned __int16)v13[1];
            *v13 = result;
            v13 = (_WORD *)a1;
            v4 = *(unsigned __int16 **)(v2 + 40);
          }
          while ( (unsigned __int16 *)a1 != v4 );
        }
        if ( *(_BYTE *)(v2 + 93) != 64 )
        {
          return result;
        }
LABEL_13:
        if ( v12 == v4 )
        {
          return result;
        }
      }
      v5 = v10;
LABEL_16:
      v12 = ++v15;
      goto LABEL_13;
    }
  }
  return result;
}
