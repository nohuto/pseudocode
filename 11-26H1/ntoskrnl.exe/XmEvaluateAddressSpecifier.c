/*
 * XREFs of XmEvaluateAddressSpecifier
 * Callers:
 *     XmBitScanGeneral
 *     XmEffectiveOffset
 *     XmGeneralBitOffset
 *     XmGeneralRegister
 *     XmGroup1General
 *     XmGroup1Immediate
 *     XmGroup2By1
 *     XmGroup2ByByte
 *     XmGroup2ByCL
 *     XmGroup3General
 *     XmGroup45General
 *     XmGroup7General
 *     XmGroup8BitOffset
 *     XmImulImmediate
 *     XmLoadSegment
 *     XmMoveGeneral
 *     XmMoveImmediate
 *     XmMoveSegment
 *     XmMoveXxGeneral
 *     XmPopGeneral
 *     XmSetccByte
 *     XmShiftDouble
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 *     XmEvaluateIndexSpecifier
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetRegisterAddress
 *     XmGetWordImmediate
 */

__int64 __fastcall XmEvaluateAddressSpecifier(__int64 a1, int *a2)
{
  unsigned int v3; // esi
  unsigned __int8 CodeByte; // al
  int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 result; // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  __int16 v27; // bx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int LongImmediate; // eax
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned int v40; // edx
  int v41; // esi
  int v42; // esi
  unsigned int v43; // edx
  unsigned int v44; // edx
  unsigned int v45; // edx
  unsigned int v46; // edx
  unsigned int v47; // edx
  unsigned int v48; // edx
  unsigned __int16 WordImmediate; // ax
  __int16 v50; // cx
  unsigned __int16 v51; // cx
  char v52; // al
  __int16 v53; // cx
  __int16 v54; // bx
  unsigned __int16 v55; // ax
  __int16 v56; // cx
  unsigned __int16 v57; // cx
  char v58; // al
  __int16 v59; // cx
  unsigned int v60; // edx
  unsigned int v61; // edx
  unsigned int v62; // edx
  unsigned int v63; // edx
  unsigned int v64; // edx
  unsigned int v65; // edx
  __int16 v66; // bx
  __int16 v67; // bx
  __int64 v68; // rcx
  unsigned int v69; // r8d

  v3 = 0;
  CodeByte = XmGetCodeByte(a1);
  *(_BYTE *)(a1 + 142) = 0;
  v6 = CodeByte >> 6;
  v7 = CodeByte & 7;
  *a2 = (CodeByte >> 3) & 7;
  v8 = v7 | (8 * v6);
  if ( *(_BYTE *)(a1 + 137) )
  {
    if ( v8 <= 0x10 )
    {
      if ( v8 == 16 )
      {
        v41 = *(_DWORD *)(a1 + 24);
        goto LABEL_70;
      }
      if ( v8 > 8 )
      {
        v35 = v8 - 9;
        if ( !v35 )
        {
          v3 = *(_DWORD *)(a1 + 28) + XmGetCodeByte(a1);
          goto LABEL_21;
        }
        v36 = v35 - 1;
        if ( !v36 )
        {
          v3 = *(_DWORD *)(a1 + 32) + XmGetCodeByte(a1);
          goto LABEL_21;
        }
        v37 = v36 - 1;
        if ( !v37 )
        {
          v3 = *(_DWORD *)(a1 + 36) + XmGetCodeByte(a1);
          goto LABEL_21;
        }
        v38 = v37 - 1;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            v40 = v39 - 1;
            if ( v40 )
            {
              if ( v40 == 1 )
              {
                v3 = *(_DWORD *)(a1 + 52) + XmGetCodeByte(a1);
              }
            }
            else
            {
              v3 = *(_DWORD *)(a1 + 48) + XmGetCodeByte(a1);
            }
            goto LABEL_21;
          }
          v3 = *(_DWORD *)(a1 + 44) + XmGetCodeByte(a1);
          goto LABEL_101;
        }
      }
      else
      {
        if ( v8 == 8 )
        {
          v3 = *(_DWORD *)(a1 + 24) + XmGetCodeByte(a1);
          goto LABEL_21;
        }
        if ( !v8 )
        {
          v3 = *(_DWORD *)(a1 + 24);
          goto LABEL_21;
        }
        v28 = v8 - 1;
        if ( !v28 )
        {
          v3 = *(_DWORD *)(a1 + 28);
          goto LABEL_21;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          v3 = *(_DWORD *)(a1 + 32);
          goto LABEL_21;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v3 = *(_DWORD *)(a1 + 36);
          goto LABEL_21;
        }
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 == 1 )
              {
                v3 = *(_DWORD *)(a1 + 52);
              }
            }
            else
            {
              v3 = *(_DWORD *)(a1 + 48);
            }
            goto LABEL_21;
          }
          LongImmediate = XmGetLongImmediate(a1);
          goto LABEL_49;
        }
      }
    }
    else
    {
      if ( v8 > 0x18 )
      {
        goto LABEL_4;
      }
      if ( v8 == 24 )
      {
        goto LABEL_10;
      }
      v15 = v8 - 17;
      if ( !v15 )
      {
        v41 = *(_DWORD *)(a1 + 28);
        goto LABEL_70;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v41 = *(_DWORD *)(a1 + 32);
        goto LABEL_70;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v41 = *(_DWORD *)(a1 + 36);
        goto LABEL_70;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          v42 = *(_DWORD *)(a1 + 44);
          v3 = XmGetLongImmediate(a1) + v42;
          goto LABEL_101;
        }
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1 )
          {
            goto LABEL_21;
          }
          v41 = *(_DWORD *)(a1 + 52);
        }
        else
        {
          v41 = *(_DWORD *)(a1 + 48);
        }
LABEL_70:
        v3 = XmGetLongImmediate(a1) + v41;
        goto LABEL_21;
      }
    }
    LongImmediate = XmEvaluateIndexSpecifier(a1, v6);
LABEL_49:
    v3 = LongImmediate;
    goto LABEL_21;
  }
  if ( v8 <= 0x10 )
  {
    if ( v8 == 16 )
    {
      v66 = *(_WORD *)(a1 + 48);
      goto LABEL_128;
    }
    if ( v8 > 8 )
    {
      v60 = v8 - 9;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          v62 = v61 - 1;
          if ( v62 )
          {
            v63 = v62 - 1;
            if ( !v63 )
            {
              v57 = *(_WORD *)(a1 + 48) + XmGetCodeByte(a1);
              goto LABEL_107;
            }
            v64 = v63 - 1;
            if ( !v64 )
            {
              v57 = *(_WORD *)(a1 + 52) + XmGetCodeByte(a1);
              goto LABEL_107;
            }
            v65 = v64 - 1;
            if ( !v65 )
            {
              v50 = XmGetCodeByte(a1);
LABEL_94:
              v51 = *(_WORD *)(a1 + 44) + v50;
LABEL_97:
              v3 = v51;
              goto LABEL_101;
            }
            if ( v65 != 1 )
            {
              goto LABEL_21;
            }
            v56 = XmGetCodeByte(a1);
LABEL_105:
            v57 = *(_WORD *)(a1 + 36) + v56;
LABEL_107:
            v3 = v57;
            goto LABEL_21;
          }
          v52 = XmGetCodeByte(a1);
          v53 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v52 = XmGetCodeByte(a1);
          v53 = *(_WORD *)(a1 + 48);
        }
        v51 = v52 + *(_WORD *)(a1 + 44) + v53;
        goto LABEL_97;
      }
      v58 = XmGetCodeByte(a1);
      v59 = *(_WORD *)(a1 + 52);
    }
    else
    {
      if ( v8 != 8 )
      {
        if ( v8 )
        {
          v43 = v8 - 1;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( v44 )
            {
              v45 = v44 - 1;
              if ( v45 )
              {
                v46 = v45 - 1;
                if ( !v46 )
                {
                  v3 = *(unsigned __int16 *)(a1 + 48);
                  goto LABEL_21;
                }
                v47 = v46 - 1;
                if ( !v47 )
                {
                  v3 = *(unsigned __int16 *)(a1 + 52);
                  goto LABEL_21;
                }
                v48 = v47 - 1;
                if ( v48 )
                {
                  if ( v48 == 1 )
                  {
                    v3 = *(unsigned __int16 *)(a1 + 36);
                  }
                  goto LABEL_21;
                }
                WordImmediate = XmGetWordImmediate(a1);
                goto LABEL_129;
              }
              v50 = *(_WORD *)(a1 + 52);
            }
            else
            {
              v50 = *(_WORD *)(a1 + 48);
            }
            goto LABEL_94;
          }
          v56 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v56 = *(_WORD *)(a1 + 48);
        }
        goto LABEL_105;
      }
      v58 = XmGetCodeByte(a1);
      v59 = *(_WORD *)(a1 + 48);
    }
    v57 = v58 + *(_WORD *)(a1 + 36) + v59;
    goto LABEL_107;
  }
  if ( v8 <= 0x18 )
  {
    if ( v8 != 24 )
    {
      v21 = v8 - 17;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 1;
                if ( v26 )
                {
                  if ( v26 != 1 )
                  {
                    goto LABEL_21;
                  }
                  v27 = *(_WORD *)(a1 + 36);
                  goto LABEL_125;
                }
                v67 = *(_WORD *)(a1 + 44);
                v55 = v67 + XmGetWordImmediate(a1);
                goto LABEL_100;
              }
              v27 = *(_WORD *)(a1 + 52);
            }
            else
            {
              v27 = *(_WORD *)(a1 + 48);
            }
LABEL_125:
            WordImmediate = v27 + XmGetWordImmediate(a1);
LABEL_129:
            v3 = WordImmediate;
            goto LABEL_21;
          }
          v54 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v54 = *(_WORD *)(a1 + 48);
        }
        v55 = *(_WORD *)(a1 + 44) + v54 + XmGetWordImmediate(a1);
LABEL_100:
        v3 = v55;
LABEL_101:
        if ( !*(_BYTE *)(a1 + 140) )
        {
          *(_DWORD *)(a1 + 116) = 2;
        }
        goto LABEL_21;
      }
      v66 = *(_WORD *)(a1 + 52);
LABEL_128:
      WordImmediate = *(_WORD *)(a1 + 36) + v66 + XmGetWordImmediate(a1);
      goto LABEL_129;
    }
LABEL_10:
    *(_BYTE *)(a1 + 142) = 1;
    return XmGetRegisterAddress(a1, v7);
  }
LABEL_4:
  v9 = v8 - 25;
  if ( !v9 )
  {
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_10;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_10;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_10;
  }
  v13 = v12 - 1;
  if ( !v13 || v13 - 1 <= 1 )
  {
    goto LABEL_10;
  }
LABEL_21:
  if ( *(_BYTE *)(a1 + 143) )
  {
    result = (unsigned __int16)v3;
    if ( *(_DWORD *)(a1 + 120) != 1 )
    {
      result = v3;
    }
    *(_DWORD *)(a1 + 128) = result;
  }
  else
  {
    v68 = *(unsigned int *)(a1 + 116);
    v69 = *(unsigned __int16 *)(a1 + 2 * v68 + 68);
    if ( v3 > v69 || v3 + *(_DWORD *)(a1 + 120) > v69 )
    {
      longjmp((_JBTYPE *)(a1 + 160), 14);
    }
    *(_DWORD *)(a1 + 128) = v3;
    return (__int64)x86BiosTranslateAddress(*(_WORD *)(a1 + 2 * v68 + 56), v3);
  }
  return result;
}
