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
 *     NormBuffer__InsertAtBlockedLocation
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
  __int64 v4; // rbx
  int v8; // edx
  char v9; // r14
  unsigned __int8 v10; // bp
  int v11; // eax
  int v12; // r10d
  unsigned __int16 *v13; // rax
  int v14; // ecx
  __int64 v15; // rdx
  unsigned __int8 v16; // r15
  char v17; // dl
  __int64 v18; // r9
  char v19; // al
  unsigned __int8 v20; // r15
  int CanCombinableCharactersCombine; // eax
  __int64 v22; // r8
  char v23; // dl
  char v24; // cl
  bool v25; // zf
  int StartBasePair; // eax
  int v27; // eax
  __int64 v28; // r10
  int StartBase; // eax
  int v30; // eax
  __int64 v31; // r10
  __int64 v32; // r11
  __int64 v33; // r9
  char v34; // r8
  __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  char v38; // di
  char v39; // r8
  char v40; // di
  char v41; // al
  int v42; // eax
  int v43; // eax
  char v44; // di
  char v45; // r8
  __int64 v46; // r10
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // al
  unsigned __int16 *v50; // r10
  int v51; // edx
  int v52; // eax
  __int64 v53; // r10
  int v55; // edi
  int v56; // esi
  __int64 v57; // rcx
  unsigned __int16 v58; // di
  int LastChar; // eax
  int v60; // r10d
  int v61; // r10d
  unsigned __int16 *v62; // r8
  int v63; // edx
  int v64; // eax
  __int64 v65; // r8
  unsigned __int16 *v66; // r9
  unsigned __int16 *v67; // r10
  int v68; // edx
  __int64 v69; // r10
  int v70; // r11d

  v4 = a4;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        switch ( a3 )
        {
          case 0u:
            goto LABEL_98;
          case 0xFBu:
            if ( !*(_BYTE *)(a1 + 113) )
            {
              return 3221227287LL;
            }
            v49 = NormBuffer__Append(v4, a2);
LABEL_91:
            if ( v49 )
            {
              *(_QWORD *)(v4 + 80) = *(_QWORD *)(v4 + 40);
              *(_DWORD *)(v4 + 88) = a2;
LABEL_108:
              *(_WORD *)(v4 + 92) = 0;
              return 0LL;
            }
            return 3221225507LL;
          case 0xFCu:
            return 3221227287LL;
          case 0xFDu:
            return Normalization__AppendDecomposedChar(a1, a2, v4);
        }
        if ( a3 != 254 )
        {
          break;
        }
        v13 = *(unsigned __int16 **)(v4 + 16);
        if ( v13 == *(unsigned __int16 **)(v4 + 8) )
        {
          return 3221227287LL;
        }
        v14 = *v13;
        *(_QWORD *)(v4 + 16) = v13 + 1;
        if ( (unsigned __int16)(v14 + 9216) > 0x3FFu )
        {
          return 3221227287LL;
        }
        a2 = v14 - 56613888 + (a2 << 10);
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
          v62 = *(unsigned __int16 **)(v4 + 16);
          if ( v62 != *(unsigned __int16 **)(v4 + 8) )
          {
            v63 = *v62;
            *(_QWORD *)(v4 + 16) = v62 + 1;
            v64 = ComposeHangulLV(a2, v63);
            if ( v64 )
            {
              a2 = v64;
              if ( v67 != v66 )
              {
                v68 = *v67;
                *(_QWORD *)(v4 + 16) = v65 + 4;
                a2 = ComposeHangulLVT(v64, v68);
                if ( !a2 )
                {
                  *(_QWORD *)(v4 + 16) = v69;
                  a2 = v70;
                }
              }
            }
            else
            {
              *(_QWORD *)(v4 + 16) = v65;
            }
          }
          goto LABEL_98;
        }
        if ( (unsigned int)(a2 - 4449) <= 0x14 )
        {
          if ( (unsigned int)NormBuffer__GetLastChar(v4) - 4352 <= 0x12 )
          {
            NormBuffer__RewindOutputCharacter(v4);
            v52 = ComposeHangulLV(v61, a2);
            goto LABEL_97;
          }
LABEL_98:
          v19 = NormBuffer__Append(v4, a2);
          goto LABEL_99;
        }
        if ( (unsigned int)(a2 - 4520) <= 0x1A )
        {
          LastChar = NormBuffer__GetLastChar(v4);
          if ( IsHangulLV(LastChar) )
          {
            NormBuffer__RewindOutputCharacter(v4);
            v52 = ComposeHangulLVT(v60, a2);
            goto LABEL_97;
          }
          goto LABEL_98;
        }
        if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) != 0 || (unsigned int)(a2 - 4447) > 1 )
        {
          goto LABEL_26;
        }
LABEL_20:
        a3 = -5;
      }
      else
      {
        if ( a2 < 55204 )
        {
          if ( *(_BYTE *)(a1 + 112) == 1 )
          {
            v55 = a2 - 44032;
            if ( !NormBuffer__AppendEx(v4, (unsigned __int16)(v55 / 588 + 4352), 0, 0LL) )
            {
              return 3221225507LL;
            }
            v56 = (unsigned __int16)(v55 % 588 / 28 + 4449);
            if ( !NormBuffer__AppendEx(v4, v56, 0, 0LL) )
            {
              return 3221225507LL;
            }
            v58 = (unsigned __int16)(v55 % 28) != 0 ? v55 % 28 + 4519 : 0;
            if ( v58 )
            {
              if ( !NormBuffer__AppendEx(v57, v58, 0, 0LL) )
              {
                return 3221225507LL;
              }
              LOWORD(v56) = v58;
            }
            *(_QWORD *)(v4 + 80) = *(_QWORD *)(v4 + 40);
            *(_DWORD *)(v4 + 88) = (unsigned __int16)v56;
            goto LABEL_108;
          }
          if ( !IsHangulLV(a2) )
          {
            goto LABEL_98;
          }
          v50 = *(unsigned __int16 **)(v4 + 16);
          if ( v50 == *(unsigned __int16 **)(v4 + 8) )
          {
            goto LABEL_98;
          }
          v51 = *v50;
          *(_QWORD *)(v4 + 16) = v50 + 1;
          v52 = ComposeHangulLVT(a2, v51);
          if ( v52 )
          {
LABEL_97:
            a2 = v52;
          }
          else
          {
            *(_QWORD *)(v4 + 16) = v53;
          }
          goto LABEL_98;
        }
        if ( (unsigned int)(a2 - 55216) > 0x16 && (unsigned int)(a2 - 55243) > 0x30 )
        {
          goto LABEL_20;
        }
LABEL_26:
        a3 = 0;
      }
    }
    v8 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + ((unsigned __int64)a3 << 7) + (a2 & 0x7F) - 128);
    if ( !(_BYTE)v8 )
    {
      goto LABEL_90;
    }
    v9 = v8 & 0xC0;
    v10 = v8 & 0x3F;
    if ( (v8 & 0x3F) != 0 && v10 != 63 )
    {
      if ( (v8 & 0x80) == 0 )
      {
        LOBYTE(a4) = v8 & 0xC0;
        if ( !NormBuffer__AppendEx(v4, a2, v8 & 0x3F, a4) )
        {
          return 3221225507LL;
        }
        *(_QWORD *)(v4 + 80) = *(_QWORD *)(v4 + 40);
        *(_DWORD *)(v4 + 88) = a2;
        *(_BYTE *)(v4 + 92) = v10;
        *(_BYTE *)(v4 + 93) = v9;
        return 0LL;
      }
      NormBuffer__GetLastChar(v4);
      v16 = *(_BYTE *)(v4 + 72);
      if ( !v16 || v16 == 63 || (v17 = *(_BYTE *)(v4 + 73)) == 0 || v17 == 64 )
      {
        v17 = *(_BYTE *)(v4 + 73);
        *(_QWORD *)(v4 + 80) = *(_QWORD *)(v4 + 64) + 2LL;
        *(_DWORD *)(v4 + 88) = *(_DWORD *)(v4 + 56);
        *(_BYTE *)(v4 + 92) = v16;
        *(_BYTE *)(v4 + 93) = v17;
        *(_QWORD *)(v4 + 96) = 0LL;
      }
      if ( v9 == (char)0x80 || (((*(_BYTE *)(v4 + 92) | *(_BYTE *)(v4 + 93)) + 64) & 0xBF) == 0 )
      {
        LOBYTE(v15) = v10;
        NormBuffer__IsBlocked((_QWORD *)v4, v15);
        goto LABEL_43;
      }
      if ( v16 && v16 != 63 )
      {
        if ( v17 )
        {
          if ( v17 != 64 )
          {
            LOBYTE(v15) = v10;
            if ( NormBuffer__IsBlocked((_QWORD *)v4, v15) )
            {
LABEL_43:
              LOBYTE(v18) = v9;
              v19 = NormBuffer__InsertAtBlockedLocation((_QWORD *)v4, a2, v10, v18);
              goto LABEL_99;
            }
            v20 = *(_BYTE *)(v4 + 92);
            if ( !v20 || v20 == 63 || *(_BYTE *)(v4 + 93) == 64 )
            {
              CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(
                                                 a1,
                                                 *(_DWORD *)(v4 + 88),
                                                 a2);
              if ( CanCombinableCharactersCombine )
              {
                v22 = (CanCombinableCharactersCombine & 0x7F)
                    + ((*(unsigned __int8 *)(((__int64)CanCombinableCharactersCombine >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7);
                v23 = *(_BYTE *)(v22 + *(_QWORD *)(a1 + 40)) & 0xC0;
                v24 = *(_BYTE *)(v22 + *(_QWORD *)(a1 + 40)) & 0x3F;
                v25 = v23 == 64;
                *(_WORD *)(*(_QWORD *)(v4 + 80) - 2LL) = CanCombinableCharactersCombine;
                *(_DWORD *)(v4 + 88) = CanCombinableCharactersCombine;
                *(_BYTE *)(v4 + 92) = v24;
                *(_BYTE *)(v4 + 93) = v23;
                goto LABEL_78;
              }
              if ( !v20 || v20 == 63 )
              {
                goto LABEL_43;
              }
            }
            if ( v20 <= v10 )
            {
              goto LABEL_43;
            }
            if ( v20 == *(_BYTE *)(a1 + 116) )
            {
              if ( v10 >= *(_BYTE *)(a1 + 114) )
              {
                if ( v10 != *(_BYTE *)(a1 + 115) )
                {
                  goto LABEL_43;
                }
                goto LABEL_58;
              }
            }
            else if ( v20 == *(_BYTE *)(a1 + 118) && v10 == *(_BYTE *)(a1 + 117) )
            {
LABEL_58:
              StartBasePair = NormBuffer__LastStartBasePair(v4);
              v27 = Normalization__CanCombinableCharactersCombine(a1, StartBasePair, a2);
              v28 = v27;
              if ( !v27 )
              {
                goto LABEL_43;
              }
              goto LABEL_73;
            }
            StartBase = NormBuffer__LastStartBase(v4);
            v30 = Normalization__CanCombinableCharactersCombine(a1, StartBase, a2);
            v31 = v30;
            if ( !v30 )
            {
              goto LABEL_43;
            }
LABEL_75:
            v44 = *(_BYTE *)((v31 & 0x7F)
                           + ((*(unsigned __int8 *)((v31 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7)
                           + *(_QWORD *)(a1 + 40));
            v45 = v44 & 0x3F;
            v40 = v44 & 0xC0;
            v41 = NormBuffer__ReplaceLastStartBase(v4, v31, v45, v40);
            goto LABEL_76;
          }
          if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(v4 + 88), a2) )
          {
            NormBuffer__RewindOutputCharacter(v4);
            LOBYTE(v33) = *(_BYTE *)((v32 & 0x7F)
                                   + ((*(unsigned __int8 *)((v32 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7)
                                   + *(_QWORD *)(a1 + 40));
            v34 = v33 & 0x3F;
            LOBYTE(v33) = v33 & 0xC0;
            if ( !NormBuffer__AppendEx(v4, v32, v34, v33) )
            {
              return 3221225507LL;
            }
            v35 = *(_QWORD *)(v4 + 64);
            *(_QWORD *)(v4 + 96) = 0LL;
            *(_QWORD *)(v4 + 80) = v35 + 2;
            *(_DWORD *)(v4 + 88) = *(_DWORD *)(v4 + 56);
            *(_BYTE *)(v4 + 92) = *(_BYTE *)(v4 + 72);
            *(_BYTE *)(v4 + 93) = *(_BYTE *)(v4 + 73);
            return 0LL;
          }
        }
        if ( v16 <= v10 )
        {
          goto LABEL_69;
        }
        if ( v16 == *(_BYTE *)(a1 + 116) )
        {
          if ( v10 >= *(_BYTE *)(a1 + 114) )
          {
            if ( v10 != *(_BYTE *)(a1 + 115) )
            {
              goto LABEL_69;
            }
LABEL_72:
            v36 = NormBuffer__LastStartBasePair(v4);
            v37 = Normalization__CanCombinableCharactersCombine(a1, v36, a2);
            v28 = v37;
            if ( !v37 )
            {
              goto LABEL_69;
            }
LABEL_73:
            v38 = *(_BYTE *)((v28 & 0x7F)
                           + ((*(unsigned __int8 *)((v28 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7)
                           + *(_QWORD *)(a1 + 40));
            v39 = v38 & 0x3F;
            v40 = v38 & 0xC0;
            v41 = NormBuffer__ReplaceLastStartBasePair(v4, v28, v39, v40);
LABEL_76:
            if ( !v41 )
            {
              return 3221225507LL;
            }
            v25 = v40 == 64;
LABEL_78:
            if ( v25 )
            {
              NormBuffer__RecheckStartCombinations(v4);
            }
            return 0LL;
          }
        }
        else if ( v16 == *(_BYTE *)(a1 + 118) && v10 == *(_BYTE *)(a1 + 117) )
        {
          goto LABEL_72;
        }
        v42 = NormBuffer__LastStartBase(v4);
        v43 = Normalization__CanCombinableCharactersCombine(a1, v42, a2);
        v31 = v43;
        if ( !v43 )
        {
          goto LABEL_69;
        }
        goto LABEL_75;
      }
      if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(v4 + 88), a2) )
      {
        NormBuffer__RewindOutputCharacter(v4);
        a2 = v46;
        v47 = *(_QWORD *)(a1 + 40);
        v48 = (v46 & 0x7F) + ((*(unsigned __int8 *)((v46 >> 7) + *(_QWORD *)(a1 + 32)) - 1LL) << 7);
        v9 = *(_BYTE *)(v48 + v47) & 0xC0;
        v10 = *(_BYTE *)(v48 + v47) & 0x3F;
      }
LABEL_69:
      LOBYTE(a4) = v9;
      v19 = NormBuffer__AppendEx(v4, a2, v10, a4);
LABEL_99:
      if ( !v19 )
      {
        return 3221225507LL;
      }
      return 0LL;
    }
    if ( v8 == 127 )
    {
      if ( !*(_BYTE *)(a1 + 113) )
      {
        return 3221227287LL;
      }
LABEL_90:
      v49 = NormBuffer__AppendEx(v4, a2, 0, 0LL);
      goto LABEL_91;
    }
    if ( v8 == 191 )
    {
      return Normalization__AppendDecomposedChar(a1, a2, v4);
    }
    if ( v8 != 192 )
    {
      break;
    }
    v11 = NormBuffer__GetLastChar(v4);
    if ( !(unsigned int)Normalization__CanCombinableCharactersCombine(a1, v11, a2) )
    {
      goto LABEL_69;
    }
    NormBuffer__RewindOutputCharacter(v4);
    a2 = v12;
  }
  if ( v8 != 255 || !a2 && *(_QWORD *)(v4 + 16) == *(_QWORD *)(v4 + 8) )
  {
    goto LABEL_69;
  }
  return 3221227287LL;
}
