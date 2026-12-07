/*
 * XREFs of Normalization__NormalizeCharacter
 * Callers:
 *     Normalization__AppendDecomposedChar
 *     Normalization__Normalize
 * Callees:
 *     ComposeHangulLV
 *     ComposeHangulLVT
 *     IsHangulLV
 *     Normalization__AppendDecomposedChar
 *     Normalization__CanCombinableCharactersCombine
 *     NormBuffer__Append
 *     NormBuffer__AppendEx
 *     NormBuffer__GetLastChar
 *     NormBuffer__Insert
 *     NormBuffer__IsBlocked
 *     NormBuffer__LastStartBase
 *     NormBuffer__LastStartBasePair
 *     NormBuffer__RecheckStartCombinations
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 *     NormBuffer__RewindOutputCharacter
 */

__int64 __fastcall Normalization__NormalizeCharacter(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  int v8; // edx
  char v9; // r14
  unsigned __int8 v10; // bp
  char v12; // al
  unsigned __int16 *v13; // r10
  int v14; // edx
  int v15; // eax
  __int64 v16; // r10
  char v17; // al
  __int64 v18; // rdx
  unsigned __int8 v19; // r15
  char v20; // cl
  __int16 *v21; // r8
  int v22; // edx
  __int64 v23; // rcx
  int StartBasePair; // eax
  int CanCombinableCharactersCombine; // eax
  __int64 v26; // r10
  int v27; // edi
  int v28; // esi
  __int64 v29; // rcx
  unsigned __int16 v30; // di
  unsigned __int8 v31; // r15
  int v32; // eax
  int v33; // eax
  int v34; // eax
  char v35; // di
  char v36; // r8
  char v37; // di
  char v38; // al
  __int64 v39; // r10
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int16 *v42; // rax
  int v43; // ecx
  int v44; // eax
  int v45; // eax
  __int64 v46; // r10
  char v47; // di
  char v48; // r8
  bool v49; // zf
  int StartBase; // eax
  int v51; // eax
  __int64 v52; // r8
  char v53; // dl
  char v54; // cl
  int LastChar; // eax
  int v56; // r10d
  int v57; // eax
  int v58; // r10d
  __int64 v59; // r11
  char v60; // r9
  __int64 v61; // rax
  unsigned __int16 *v62; // r8
  int v63; // edx
  int v64; // eax
  __int64 v65; // r8
  unsigned __int16 *v66; // r10
  int v67; // edx
  __int64 v68; // r10
  int v69; // r11d
  int v70; // r10d

  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        switch ( a3 )
        {
          case 0u:
            goto LABEL_27;
          case 0xFBu:
            if ( !*(_BYTE *)(a1 + 113) )
            {
              return 3221227287LL;
            }
            v12 = NormBuffer__Append(a4, a2);
LABEL_13:
            if ( !v12 )
            {
              return 3221225507LL;
            }
            *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
            *(_DWORD *)(a4 + 88) = a2;
            goto LABEL_15;
          case 0xFCu:
            return 3221227287LL;
          case 0xFDu:
            return Normalization__AppendDecomposedChar(a1, a2, a4);
        }
        if ( a3 != 254 )
        {
          break;
        }
        v42 = *(unsigned __int16 **)(a4 + 16);
        if ( v42 == *(unsigned __int16 **)(a4 + 8) )
        {
          return 3221227287LL;
        }
        v43 = *v42;
        *(_QWORD *)(a4 + 16) = v42 + 1;
        if ( (unsigned __int16)(v43 + 9216) > 0x3FFu )
        {
          return 3221227287LL;
        }
        a2 = v43 - 56613888 + (a2 << 10);
        a3 = *(_BYTE *)(((__int64)a2 >> 7) + *(_QWORD *)(a1 + 32));
      }
      if ( a3 != 255 )
      {
        break;
      }
      if ( a2 < 44032 )
      {
        if ( (unsigned int)(a2 - 4352) <= 0x12 )
        {
          v62 = *(unsigned __int16 **)(a4 + 16);
          if ( v62 != *(unsigned __int16 **)(a4 + 8) )
          {
            v63 = *v62;
            *(_QWORD *)(a4 + 16) = v62 + 1;
            v64 = ComposeHangulLV(a2, v63);
            if ( v64 )
            {
              a2 = v64;
              if ( v66 != *(unsigned __int16 **)(a4 + 8) )
              {
                v67 = *v66;
                *(_QWORD *)(a4 + 16) = v65 + 4;
                a2 = ComposeHangulLVT(v64, v67);
                if ( !a2 )
                {
                  *(_QWORD *)(a4 + 16) = v68;
                  a2 = v69;
                }
              }
            }
            else
            {
              *(_QWORD *)(a4 + 16) = v65;
            }
          }
          goto LABEL_27;
        }
        if ( (unsigned int)(a2 - 4449) <= 0x14 )
        {
          if ( (unsigned int)NormBuffer__GetLastChar(a4) - 4352 <= 0x12 )
          {
            NormBuffer__RewindOutputCharacter(a4);
            v15 = ComposeHangulLV(v70, a2);
LABEL_110:
            a2 = v15;
          }
LABEL_27:
          v17 = NormBuffer__Append(a4, a2);
          goto LABEL_28;
        }
        if ( (unsigned int)(a2 - 4520) <= 0x1A )
        {
          LastChar = NormBuffer__GetLastChar(a4);
          if ( IsHangulLV(LastChar) )
          {
            NormBuffer__RewindOutputCharacter(a4);
            v15 = ComposeHangulLVT(v56, a2);
            goto LABEL_110;
          }
          goto LABEL_27;
        }
        if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) != 0 || (unsigned int)(a2 - 4447) > 1 )
        {
          goto LABEL_39;
        }
LABEL_61:
        a3 = -5;
      }
      else
      {
        if ( a2 < 55204 )
        {
          if ( *(_BYTE *)(a1 + 112) != 1 )
          {
            if ( IsHangulLV(a2) )
            {
              v13 = *(unsigned __int16 **)(a4 + 16);
              if ( v13 != *(unsigned __int16 **)(a4 + 8) )
              {
                v14 = *v13;
                *(_QWORD *)(a4 + 16) = v13 + 1;
                v15 = ComposeHangulLVT(a2, v14);
                if ( v15 )
                {
                  goto LABEL_110;
                }
                *(_QWORD *)(a4 + 16) = v16;
              }
            }
            goto LABEL_27;
          }
          v27 = a2 - 44032;
          if ( !NormBuffer__AppendEx(a4, (unsigned __int16)(v27 / 588 + 4352), 0, 0) )
          {
            return 3221225507LL;
          }
          v28 = (unsigned __int16)(v27 % 588 / 28 + 4449);
          if ( !NormBuffer__AppendEx(a4, v28, 0, 0) )
          {
            return 3221225507LL;
          }
          v30 = (unsigned __int16)(v27 % 28) != 0 ? v27 % 28 + 4519 : 0;
          if ( v30 )
          {
            if ( !NormBuffer__AppendEx(v29, v30, 0, 0) )
            {
              return 3221225507LL;
            }
            LOWORD(v28) = v30;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = (unsigned __int16)v28;
LABEL_15:
          *(_WORD *)(a4 + 92) = 0;
          return 0LL;
        }
        if ( (unsigned int)(a2 - 55216) > 0x16 && (unsigned int)(a2 - 55243) > 0x30 )
        {
          goto LABEL_61;
        }
LABEL_39:
        a3 = 0;
      }
    }
    v8 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + ((unsigned __int64)a3 << 7) + (a2 & 0x7F) - 128);
    if ( !(_BYTE)v8 )
    {
      goto LABEL_12;
    }
    v9 = v8 & 0xC0;
    v10 = v8 & 0x3F;
    if ( (v8 & 0x3F) != 0 && v10 != 63 )
    {
      if ( (v8 & 0x80) == 0 )
      {
        if ( NormBuffer__AppendEx(a4, a2, v8 & 0x3F, v8 & 0xC0) )
        {
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = a2;
          *(_BYTE *)(a4 + 92) = v10;
          *(_BYTE *)(a4 + 93) = v9;
          return 0LL;
        }
        return 3221225507LL;
      }
      NormBuffer__GetLastChar(a4);
      v19 = *(_BYTE *)(a4 + 72);
      if ( !v19 || v19 == 63 || (v20 = *(_BYTE *)(a4 + 73)) == 0 || v20 == 64 )
      {
        v20 = *(_BYTE *)(a4 + 73);
        *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 64) + 2LL;
        *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
        *(_BYTE *)(a4 + 92) = v19;
        *(_BYTE *)(a4 + 93) = v20;
        *(_QWORD *)(a4 + 96) = 0LL;
      }
      if ( v9 == (char)0x80 || (((*(_BYTE *)(a4 + 92) | *(_BYTE *)(a4 + 93)) + 64) & 0xBF) == 0 )
      {
        LOBYTE(v18) = v10;
        NormBuffer__IsBlocked((_QWORD *)a4, v18);
        goto LABEL_34;
      }
      if ( !v19 || v19 == 63 )
      {
        if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
        {
          NormBuffer__RewindOutputCharacter(a4);
          a2 = v39;
          v40 = *(_QWORD *)(a1 + 40);
          v41 = (v39 & 0x7F) + ((*(unsigned __int8 *)((v39 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7);
          v9 = *(_BYTE *)(v41 + v40) & 0xC0;
          v10 = *(_BYTE *)(v41 + v40) & 0x3F;
        }
LABEL_49:
        v22 = a2;
        v23 = a4;
        goto LABEL_35;
      }
      if ( !v20 )
      {
LABEL_44:
        if ( v19 <= v10 )
        {
          goto LABEL_49;
        }
        if ( v19 == *(_BYTE *)(a1 + 116) )
        {
          if ( v10 >= *(_BYTE *)(a1 + 114) )
          {
            if ( v10 != *(_BYTE *)(a1 + 115) )
            {
              goto LABEL_49;
            }
LABEL_48:
            StartBasePair = NormBuffer__LastStartBasePair(a4);
            CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(a1, StartBasePair, a2);
            v26 = CanCombinableCharactersCombine;
            if ( !CanCombinableCharactersCombine )
            {
              goto LABEL_49;
            }
            goto LABEL_73;
          }
        }
        else if ( v19 == *(_BYTE *)(a1 + 118) && v10 == *(_BYTE *)(a1 + 117) )
        {
          goto LABEL_48;
        }
        StartBase = NormBuffer__LastStartBase(a4);
        v51 = Normalization__CanCombinableCharactersCombine(a1, StartBase, a2);
        v46 = v51;
        if ( !v51 )
        {
          goto LABEL_49;
        }
LABEL_89:
        v47 = *(_BYTE *)((v46 & 0x7F)
                       + ((*(unsigned __int8 *)((v46 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7)
                       + *(_QWORD *)(a1 + 40));
        v48 = v47 & 0x3F;
        v37 = v47 & 0xC0;
        v38 = NormBuffer__ReplaceLastStartBase(a4, v46, v48, v37);
        goto LABEL_90;
      }
      if ( v20 == 64 )
      {
        if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
        {
          NormBuffer__RewindOutputCharacter(a4);
          v60 = *(_BYTE *)((v59 & 0x7F)
                         + ((*(unsigned __int8 *)((v59 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7)
                         + *(_QWORD *)(a1 + 40));
          if ( NormBuffer__AppendEx(a4, v59, v60 & 0x3F, v60 & 0xC0) )
          {
            v61 = *(_QWORD *)(a4 + 64);
            *(_QWORD *)(a4 + 96) = 0LL;
            *(_QWORD *)(a4 + 80) = v61 + 2;
            *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
            *(_BYTE *)(a4 + 92) = *(_BYTE *)(a4 + 72);
            *(_BYTE *)(a4 + 93) = *(_BYTE *)(a4 + 73);
            return 0LL;
          }
          return 3221225507LL;
        }
        goto LABEL_44;
      }
      LOBYTE(v18) = v10;
      if ( !NormBuffer__IsBlocked((_QWORD *)a4, v18) )
      {
        v31 = *(_BYTE *)(a4 + 92);
        if ( v31 )
        {
          if ( v31 != 63 && *(_BYTE *)(a4 + 93) != 64 )
          {
            goto LABEL_68;
          }
        }
        v32 = Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2);
        if ( v32 )
        {
          v52 = (v32 & 0x7F) + ((*(unsigned __int8 *)(((__int64)v32 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7);
          v53 = *(_BYTE *)(v52 + *(_QWORD *)(a1 + 40)) & 0xC0;
          v54 = *(_BYTE *)(v52 + *(_QWORD *)(a1 + 40)) & 0x3F;
          v49 = v53 == 64;
          *(_WORD *)(*(_QWORD *)(a4 + 80) - 2LL) = v32;
          *(_DWORD *)(a4 + 88) = v32;
          *(_BYTE *)(a4 + 92) = v54;
          *(_BYTE *)(a4 + 93) = v53;
          goto LABEL_104;
        }
        if ( v31 && v31 != 63 )
        {
LABEL_68:
          if ( v31 > v10 )
          {
            if ( v31 == *(_BYTE *)(a1 + 116) )
            {
              if ( v10 >= *(_BYTE *)(a1 + 114) )
              {
                if ( v10 != *(_BYTE *)(a1 + 115) )
                {
                  goto LABEL_34;
                }
                goto LABEL_72;
              }
            }
            else if ( v31 == *(_BYTE *)(a1 + 118) && v10 == *(_BYTE *)(a1 + 117) )
            {
LABEL_72:
              v33 = NormBuffer__LastStartBasePair(a4);
              v34 = Normalization__CanCombinableCharactersCombine(a1, v33, a2);
              v26 = v34;
              if ( v34 )
              {
LABEL_73:
                v35 = *(_BYTE *)((v26 & 0x7F)
                               + ((*(unsigned __int8 *)((v26 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7)
                               + *(_QWORD *)(a1 + 40));
                v36 = v35 & 0x3F;
                v37 = v35 & 0xC0;
                v38 = NormBuffer__ReplaceLastStartBasePair(a4, v26, v36, v37);
LABEL_90:
                if ( !v38 )
                {
                  return 3221225507LL;
                }
                v49 = v37 == 64;
LABEL_104:
                if ( v49 )
                {
                  NormBuffer__RecheckStartCombinations(a4);
                }
                return 0LL;
              }
              goto LABEL_34;
            }
            v44 = NormBuffer__LastStartBase(a4);
            v45 = Normalization__CanCombinableCharactersCombine(a1, v44, a2);
            v46 = v45;
            if ( v45 )
            {
              goto LABEL_89;
            }
          }
        }
      }
LABEL_34:
      v21 = *(__int16 **)(a4 + 104);
      v22 = a2;
      v23 = a4;
      if ( v21 != *(__int16 **)(a4 + 40) )
      {
        v17 = NormBuffer__Insert((_QWORD *)a4, a2, v21);
LABEL_28:
        if ( v17 )
        {
          return 0LL;
        }
        return 3221225507LL;
      }
LABEL_35:
      v17 = NormBuffer__AppendEx(v23, v22, v10, v9);
      goto LABEL_28;
    }
    if ( v8 == 127 )
    {
      if ( !*(_BYTE *)(a1 + 113) )
      {
        return 3221227287LL;
      }
LABEL_12:
      v12 = NormBuffer__AppendEx(a4, a2, 0, 0);
      goto LABEL_13;
    }
    if ( v8 == 191 )
    {
      return Normalization__AppendDecomposedChar(a1, a2, a4);
    }
    if ( v8 != 192 )
    {
      break;
    }
    v57 = NormBuffer__GetLastChar(a4);
    if ( !(unsigned int)Normalization__CanCombinableCharactersCombine(a1, v57, a2) )
    {
      goto LABEL_49;
    }
    NormBuffer__RewindOutputCharacter(a4);
    a2 = v58;
  }
  if ( v8 != 255 || !a2 && *(_QWORD *)(a4 + 16) == *(_QWORD *)(a4 + 8) )
  {
    goto LABEL_49;
  }
  return 3221227287LL;
}
