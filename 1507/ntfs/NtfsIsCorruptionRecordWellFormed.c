/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C016E5C4
 * Callers:
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01668E8 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     RtlULongMult @ 0x1C003373C (RtlULongMult.c)
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r11
  _DWORD *v4; // r10
  unsigned int v6; // edi
  __int16 v7; // cx
  ULONG v8; // esi
  ULONG v9; // edx
  unsigned int v10; // r13d
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  int v13; // r11d
  __int64 v14; // rcx
  unsigned int v15; // r9d
  int v16; // ecx
  int v17; // r8d
  __int64 v18; // rcx
  bool v19; // zf
  _WORD *v20; // rdx
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  unsigned __int16 *v23; // rax
  int v24; // eax
  __int64 v25; // r8
  int v26; // r8d
  int v27; // ecx
  unsigned int v28; // edi
  unsigned int v29; // eax
  _WORD *v30; // r9
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // r9d
  int v35; // r8d
  int v36; // edx
  unsigned int v37; // r9d
  unsigned int v38; // edi
  _WORD *v39; // r8
  unsigned int v40; // ebp
  _WORD *v41; // rdi
  unsigned int v42; // r9d
  _WORD *v43; // r8
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // r8d
  ULONG v53; // r14d
  _WORD *v54; // rdx
  int v55; // r15d
  ULONG *v56; // rdi
  ULONG v57; // ebp
  __int64 v58; // r8
  unsigned int v59; // r9d
  _WORD *v60; // r8
  unsigned __int16 *v61; // r8
  unsigned int v62; // edi
  _WORD *v63; // r9
  unsigned int v64; // r8d
  unsigned int v65; // r14d
  _WORD *v66; // rdx
  int v67; // edi
  unsigned int v68; // r9d
  int v69; // r8d
  __int64 v70; // rdi
  unsigned int v71; // r9d
  _WORD *v72; // r8
  unsigned int v73; // r9d
  unsigned int v74; // edx
  _WORD *v75; // r8
  unsigned int v76; // edi
  _WORD *v77; // r9
  unsigned int v78; // r9d
  _WORD *v79; // r8
  unsigned __int16 *v80; // r11
  unsigned int i; // edi
  unsigned int v82; // r9d
  unsigned __int16 v83; // ax
  ULONG v85[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v86; // [rsp+70h] [rbp+8h]
  unsigned int v87; // [rsp+78h] [rbp+10h]
  ULONG pulResult; // [rsp+88h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  v4 = a3;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v86 = v6, v6 < 0x20) )
  {
    if ( a3 )
      *a3 = 4;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
      *a3 = 0;
    return 0;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  if ( v8 < 8 )
    goto LABEL_26;
  if ( v10 < 0x18 )
    goto LABEL_26;
  v11 = v6 - 4;
  v87 = v6 - 4;
  if ( v10 > v6 - 4 && v10 != v6 )
    goto LABEL_26;
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v44 = v12 - 11;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( !v45 )
      {
        if ( v8 < 0x2E )
          goto LABEL_26;
        v25 = (__int64)(v3 + 4);
        if ( !v3[6] )
        {
          v27 = (_DWORD)v3 + 16;
          v76 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v76 + 46;
          if ( v8 >= v9 )
          {
            v29 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v77 = v3 + 11;
              while ( *v77 )
              {
                ++v29;
                ++v77;
                if ( v29 >= v76 )
                  goto LABEL_69;
              }
              goto LABEL_75;
            }
            goto LABEL_69;
          }
          goto LABEL_63;
        }
        goto LABEL_59;
      }
      v46 = v45 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( !v47 )
        {
          if ( v8 < 0x16 )
            goto LABEL_26;
          LODWORD(v18) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_49;
          v27 = (_DWORD)v3 + 16;
          v71 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v71 + 22;
          if ( v8 < v9 )
            goto LABEL_63;
          v29 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v72 = v3 + 11;
            while ( *v72 )
            {
              ++v29;
              ++v72;
              if ( v29 >= v71 )
                goto LABEL_37;
            }
            goto LABEL_75;
          }
          goto LABEL_37;
        }
        v48 = v47 - 1;
        if ( v48 )
        {
          v49 = v48 - 1;
          if ( !v49 )
          {
            v9 = 24;
            if ( v8 < 0x18 )
              goto LABEL_26;
            LODWORD(v23) = (_DWORD)v3 + 8;
            if ( v3[6] )
            {
LABEL_54:
              if ( !a3 )
                return 0;
              v24 = (_DWORD)v23 - a1 + 4;
              goto LABEL_56;
            }
            v23 = v3 + 8;
LABEL_53:
            if ( !v23[2] )
              goto LABEL_38;
            goto LABEL_54;
          }
          v50 = v49 - 1;
          if ( !v50 )
          {
            if ( v8 < 0x2A )
              goto LABEL_26;
            v25 = (__int64)(v3 + 4);
            if ( !v3[6] )
            {
              v27 = (_DWORD)v3 + 16;
              v62 = *((unsigned __int8 *)v3 + 21);
              v9 = 2 * v62 + 42;
              if ( v8 >= v9 )
              {
                v29 = 0;
                if ( *((_BYTE *)v3 + 21) )
                {
                  v63 = v3 + 11;
                  while ( *v63 )
                  {
                    ++v29;
                    ++v63;
                    if ( v29 >= v62 )
                      goto LABEL_69;
                  }
                  goto LABEL_75;
                }
                goto LABEL_69;
              }
              goto LABEL_63;
            }
LABEL_59:
            if ( !v4 )
              return 0;
            v26 = v25 - a1 + 4;
            goto LABEL_61;
          }
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 != 1 )
              goto LABEL_137;
            if ( v8 < 0x1A )
              goto LABEL_26;
            LODWORD(v18) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_49;
            v27 = (_DWORD)v3 + 16;
            v52 = *((unsigned __int8 *)v3 + 21);
            v53 = 2 * v52 + 26;
            v85 = v53;
            if ( v8 >= v53 )
            {
              v29 = 0;
              if ( v52 )
              {
                v54 = v3 + 11;
                while ( *v54 )
                {
                  ++v29;
                  ++v54;
                  if ( v29 >= v52 )
                    goto LABEL_145;
                }
                goto LABEL_75;
              }
LABEL_145:
              v55 = *((unsigned __int8 *)v3 + 21);
              v56 = (ULONG *)((char *)v3 + (unsigned int)(2 * v55 + 14) + 8);
              v57 = *v56;
              if ( !*v56
                || RtlULongMult(v57, 8u, &pulResult) < 0
                || RtlULongAdd(v53, pulResult, &v85) < 0
                || (v9 = v85, v8 < v85) )
              {
                if ( v4 )
                  *v4 = (_DWORD)v56 - a1;
                return 0;
              }
              v58 = 0LL;
              if ( !v57 )
              {
LABEL_154:
                v6 = v86;
                v11 = v87;
                goto LABEL_38;
              }
              while ( 1 )
              {
                v14 = (__int64)&v3[4 * v58 + 4] + (unsigned int)(2 * v55 + 18);
                if ( *(_QWORD *)v14 > 0xFFFFFFFFuLL )
                  goto LABEL_31;
                v58 = (unsigned int)(v58 + 1);
                if ( (unsigned int)v58 >= v57 )
                  goto LABEL_154;
              }
            }
            goto LABEL_63;
          }
          if ( v8 < 0x22 )
            goto LABEL_26;
          LODWORD(v18) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_49;
          v27 = (_DWORD)v3 + 16;
          v59 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v59 + 34;
          if ( v8 < v9 )
            goto LABEL_63;
          v29 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v60 = v3 + 11;
            while ( *v60 )
            {
              ++v29;
              ++v60;
              if ( v29 >= v59 )
                goto LABEL_162;
            }
            goto LABEL_75;
          }
LABEL_162:
          v61 = &v3[*((unsigned __int8 *)v3 + 21) + 11];
          if ( (unsigned __int64)(*(_QWORD *)v61 + 1LL) <= 0x100000000LL )
            goto LABEL_37;
        }
        else
        {
          if ( v8 < 0x22 )
            goto LABEL_26;
          LODWORD(v18) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_49;
          v27 = (_DWORD)v3 + 16;
          v64 = *((unsigned __int8 *)v3 + 21);
          v65 = 2 * v64 + 34;
          if ( v8 < v65 )
            goto LABEL_63;
          v29 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v66 = v3 + 11;
            while ( *v66 )
            {
              ++v29;
              ++v66;
              if ( v29 >= v64 )
                goto LABEL_183;
            }
            goto LABEL_75;
          }
LABEL_183:
          v67 = *((unsigned __int8 *)v3 + 21);
          v61 = (unsigned __int16 *)((char *)v3 + (unsigned int)(2 * v67 + 22) + 8);
          v68 = *(_DWORD *)v61;
          if ( (unsigned int)(*(_DWORD *)v61 - 1) <= 0x3FF )
          {
            v9 = v65 + 8 * v68;
            if ( v8 >= v9 )
            {
              v69 = 0;
              if ( v68 )
              {
                v70 = (unsigned int)(2 * v67 + 26);
                while ( 1 )
                {
                  v18 = (__int64)&v3[4 * v69 + 4] + v70;
                  if ( *(_WORD *)(v18 + 4) )
                    goto LABEL_49;
                  if ( ++v69 >= v68 )
                    goto LABEL_189;
                }
              }
              goto LABEL_189;
            }
          }
        }
        if ( !v4 )
          return 0;
        v26 = (_DWORD)v61 - a1;
LABEL_61:
        *v4 = v26;
        return 0;
      }
      if ( v8 < 0x18 )
        goto LABEL_26;
      LODWORD(v18) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_49;
      v27 = (_DWORD)v3 + 16;
      v73 = *((unsigned __int8 *)v3 + 21);
      v74 = 2 * v73 + 24;
      if ( v8 < v74 )
        goto LABEL_63;
      v29 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v75 = v3 + 11;
        while ( *v75 )
        {
          ++v29;
          ++v75;
          if ( v29 >= v73 )
            goto LABEL_205;
        }
        goto LABEL_75;
      }
    }
    else
    {
      if ( v8 < 0x18 )
        goto LABEL_26;
      LODWORD(v18) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_49;
      v27 = (_DWORD)v3 + 16;
      v78 = *((unsigned __int8 *)v3 + 21);
      v74 = 2 * v78 + 24;
      if ( v8 < v74 )
        goto LABEL_63;
      v29 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v79 = v3 + 11;
        while ( *v79 )
        {
          ++v29;
          ++v79;
          if ( v29 >= v78 )
            goto LABEL_205;
        }
        goto LABEL_75;
      }
    }
LABEL_205:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v74;
    if ( v8 < v9 )
      goto LABEL_26;
    goto LABEL_37;
  }
  if ( v12 == 10 )
  {
    if ( v8 < 0x16 )
      goto LABEL_26;
    LODWORD(v18) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_49;
    v27 = (_DWORD)v3 + 16;
    v42 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v42 + 22;
    if ( v8 < v9 )
      goto LABEL_63;
    v29 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v43 = v3 + 11;
      while ( *v43 )
      {
        ++v29;
        ++v43;
        if ( v29 >= v42 )
          goto LABEL_37;
      }
      goto LABEL_75;
    }
    goto LABEL_37;
  }
  if ( *v3 > 5u )
  {
    v31 = v12 - 6;
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( !v33 )
        {
          v19 = v8 == 16;
          if ( v8 < 0x10 )
            goto LABEL_26;
          goto LABEL_39;
        }
        if ( v33 != 1 )
          goto LABEL_137;
        if ( v8 < 0x10 )
          goto LABEL_26;
        LODWORD(v14) = (_DWORD)v3 + 12;
        v34 = *((_DWORD *)v3 + 3);
        if ( v34 - 1 <= 0x3FF )
        {
          v9 = 8 * v34 + 16;
          if ( v8 >= v9 )
          {
            v35 = 0;
            if ( v34 )
            {
              while ( 1 )
              {
                v18 = (__int64)&v3[4 * v35 + 8];
                if ( *(_WORD *)(v18 + 4) )
                  goto LABEL_49;
                if ( ++v35 >= v34 )
                  goto LABEL_37;
              }
            }
            goto LABEL_37;
          }
        }
        goto LABEL_31;
      }
      if ( v8 < 0x4C )
        goto LABEL_26;
      if ( v3[6] )
      {
        if ( a3 )
        {
          v36 = (_DWORD)v3 + 8 - a1 + 4;
          goto LABEL_96;
        }
        return 0;
      }
      v27 = (_DWORD)v3 + 16;
      v37 = *((unsigned __int8 *)v3 + 21);
      v38 = 2 * v37 + 76;
      if ( v8 < v38 )
        goto LABEL_63;
      v29 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v39 = v3 + 11;
        while ( *v39 )
        {
          ++v29;
          ++v39;
          if ( v29 >= v37 )
            goto LABEL_102;
        }
        goto LABEL_75;
      }
LABEL_102:
      v14 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
      if ( (unsigned __int64)(*(_QWORD *)v14 + 1LL) > 0x100000000LL )
        goto LABEL_31;
      if ( (unsigned __int64)(*(_QWORD *)(v14 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_77;
      if ( !*(_DWORD *)(v14 + 16) && *(_QWORD *)v14 != -1LL )
        goto LABEL_73;
      v25 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( !*(_WORD *)(v25 + 4) )
      {
        v27 = v25 + 8;
        v40 = *(unsigned __int8 *)(v25 + 13);
        v9 = v38 + 2 * v40;
        if ( v8 >= v9 )
        {
          v29 = 0;
          if ( *(_BYTE *)(v25 + 13) )
          {
            v41 = (_WORD *)(v25 + 14);
            while ( *v41 )
            {
              ++v29;
              ++v41;
              if ( v29 >= v40 )
                goto LABEL_69;
            }
            goto LABEL_75;
          }
LABEL_69:
          v14 = v25 + 2 * (unsigned int)*(unsigned __int8 *)(v25 + 13) + 14;
          if ( (unsigned __int64)(*(_QWORD *)v14 + 1LL) <= 0x100000000LL )
          {
            if ( (unsigned __int64)(*(_QWORD *)(v14 + 8) + 1LL) <= 0x100000000LL )
            {
              if ( !*(_DWORD *)(v14 + 16) && *(_QWORD *)v14 != -1LL )
              {
LABEL_73:
                if ( !v4 )
                  return 0;
                v16 = v14 - a1 + 16;
                goto LABEL_33;
              }
LABEL_189:
              v6 = v86;
              v11 = v87;
              goto LABEL_38;
            }
LABEL_77:
            if ( !v4 )
              return 0;
            v16 = v14 - a1 + 8;
LABEL_33:
            *v4 = v16;
            return 0;
          }
LABEL_31:
          if ( !v4 )
            return 0;
          v16 = v14 - a1;
          goto LABEL_33;
        }
LABEL_63:
        if ( !v4 )
          return 0;
        v16 = v27 - a1 + 5;
        goto LABEL_33;
      }
      goto LABEL_59;
    }
    v9 = 20;
    if ( v8 < 0x14 )
      goto LABEL_26;
    if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
    {
      if ( !a3 )
        return 0;
      v13 = (_DWORD)v3 - a1 + 8;
LABEL_28:
      *v4 = v13;
      return 0;
    }
    if ( !*((_DWORD *)v3 + 4) )
    {
      if ( !a3 )
        return 0;
      v13 = (_DWORD)v3 - a1 + 16;
      goto LABEL_28;
    }
LABEL_37:
    v11 = v6 - 4;
    goto LABEL_38;
  }
  if ( v12 == 5 )
  {
    if ( v8 < 0x2A )
      goto LABEL_26;
    v25 = (__int64)(v3 + 4);
    if ( v3[6] )
      goto LABEL_59;
    v27 = (_DWORD)v3 + 16;
    v28 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v28 + 42;
    if ( v8 < v9 )
      goto LABEL_63;
    v29 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v30 = v3 + 11;
      while ( *v30 )
      {
        ++v29;
        ++v30;
        if ( v29 >= v28 )
          goto LABEL_69;
      }
LABEL_75:
      if ( !v4 )
        return 0;
      v24 = v27 + 2 * v29 + 6 - a1;
LABEL_56:
      *v4 = v24;
      return 0;
    }
    goto LABEL_69;
  }
  if ( !*v3 )
  {
LABEL_137:
    v9 = *((_DWORD *)v3 + 1);
    goto LABEL_38;
  }
  if ( *v3 > 2u )
  {
    if ( v12 != 3 )
    {
      if ( v8 < 0xC )
      {
LABEL_26:
        if ( !v4 )
          return 0;
        v13 = (_DWORD)v3 - a1 + 4;
        goto LABEL_28;
      }
      LODWORD(v14) = (_DWORD)v3 + 8;
      v15 = *((_DWORD *)v3 + 2);
      if ( v15 - 1 > 0x3FF )
        goto LABEL_31;
      v9 = 8 * v15 + 12;
      if ( v8 < v9 )
        goto LABEL_31;
      v17 = 0;
      if ( v15 )
      {
        while ( 1 )
        {
          v18 = (__int64)&v3[4 * v17 + 6];
          if ( *(_WORD *)(v18 + 4) )
            break;
          if ( ++v17 >= v15 )
            goto LABEL_37;
        }
LABEL_49:
        if ( !v4 )
          return 0;
        v16 = v18 - a1 + 4;
        goto LABEL_33;
      }
      goto LABEL_37;
    }
    v9 = 16;
    if ( v8 < 0x10 )
      goto LABEL_26;
    v23 = v3 + 4;
    goto LABEL_53;
  }
LABEL_38:
  v19 = v8 == v9;
LABEL_39:
  if ( !v19 )
    goto LABEL_26;
  if ( v10 < v6 )
  {
    while ( 1 )
    {
      v20 = (_WORD *)(a1 + v10);
      v21 = (unsigned __int16)v20[1];
      v10 += v21;
      if ( v21 < 4 || v10 < v21 || v10 > v11 && v10 != v6 )
      {
LABEL_226:
        if ( v4 )
        {
          v36 = (_DWORD)v20 - a1 + 2;
LABEL_96:
          *v4 = v36;
        }
        return 0;
      }
      if ( *v20 )
      {
        if ( *v20 == 1 )
        {
          v22 = 12;
        }
        else
        {
          if ( *v20 != 3 )
          {
            v22 = (unsigned __int16)v20[1];
            goto LABEL_235;
          }
          v22 = 36;
        }
        if ( v21 < v22 )
          goto LABEL_226;
      }
      else
      {
        v22 = 14;
        if ( v21 < 0xE )
          goto LABEL_226;
        v80 = v20 + 7;
        for ( i = 0; i < (unsigned __int16)v20[6]; v80 = (unsigned __int16 *)((char *)v80 + (unsigned int)v83 + 2) )
        {
          v82 = v22 + 2;
          if ( v21 < v82 )
            goto LABEL_226;
          v83 = *v80;
          if ( !*v80 )
          {
            if ( !v4 )
              return 0;
            v13 = (_DWORD)v80 - a1;
            goto LABEL_28;
          }
          v22 = v83 + v82;
          if ( v21 < v22 )
            goto LABEL_226;
          ++i;
        }
        v6 = v86;
      }
LABEL_235:
      if ( v21 != v22 )
        goto LABEL_226;
      if ( v10 >= v6 )
        return 1;
      v11 = v6 - 4;
    }
  }
  return 1;
}
