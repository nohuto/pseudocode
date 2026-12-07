/*
 * XREFs of ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVDCOBJ@@KPEAGK1@Z
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?GrepGetGlyphIndicesW@@YA?AV?$ReturnValueTracer@K@@AEAVDCOBJ@@PEBGKPEAGKH@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     xInsertMetricsPlusRFONTOBJ
 *     xInsertMetricsRFONTOBJ
 * Callees:
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vXlatGlyphArray(
        RFONTOBJ *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned int a5,
        int a6)
{
  __int64 v6; // r10
  __int64 *v7; // r11
  int v9; // r9d
  RFONTOBJ *v11; // r8
  const unsigned __int16 *v12; // rdi
  struct _FD_GLYPHSET *v13; // rbx
  int v14; // ecx
  ULONG cRuns; // edx
  __int64 v16; // rdx
  const unsigned __int16 *p_wcLow; // r14
  unsigned int v18; // r13d
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // r10
  __int64 v23; // r11
  int v24; // r9d
  int v25; // eax
  __int64 v26; // r8
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  const unsigned __int16 *v35; // r8
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  __int64 v42; // r8
  unsigned __int16 v43; // cx
  int v44; // eax
  int v45; // ecx
  int v46; // ecx
  struct _FD_GLYPHSET *v47; // rax
  int v48; // ecx
  int v49; // [rsp+20h] [rbp-48h]
  __int64 *v50; // [rsp+28h] [rbp-40h]
  __int64 v51; // [rsp+30h] [rbp-38h] BYREF
  __int64 v52; // [rsp+38h] [rbp-30h]
  RFONTOBJ *v53; // [rsp+70h] [rbp+8h] BYREF

  v53 = this;
  v6 = *(_QWORD *)this;
  v7 = 0LL;
  v50 = 0LL;
  v9 = 0;
  v11 = this;
  v12 = a2;
  v13 = *(struct _FD_GLYPHSET **)(*(_QWORD *)this + 472LL);
  v49 = 0;
  v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8LL);
  if ( a6 )
  {
    if ( v14 )
    {
      if ( (v14 & 1) == 0 )
      {
        v7 = *(__int64 **)(*(_QWORD *)(v6 + 128) + 8LL * ((v14 - 1) & 0xFFFFFFFE) + 224);
        v50 = v7;
        v51 = (__int64)v7;
        if ( v7 )
        {
          v47 = PFEOBJ::pfdg((__int64 **)&v51, (__int64)a2);
          v11 = v53;
          v7 = v50;
          if ( v47 )
          {
            v9 = 1;
            v13 = v47;
            v49 = 1;
          }
          else
          {
            v9 = 0;
          }
        }
      }
    }
  }
  cRuns = v13->cRuns;
  if ( !cRuns )
  {
    for ( ; a3; --a3 )
    {
      *a4++ = *(_DWORD *)(*(_QWORD *)v11 + 456LL);
    }
    return;
  }
  v16 = cRuns - 1;
  p_wcLow = &v13->awcrun[0].wcLow;
  if ( a5 == 1 )
  {
    v18 = -1;
  }
  else
  {
    v18 = *(_DWORD *)(*(_QWORD *)v11 + 456LL);
  }
  v19 = 0xFFFF;
  if ( (int)v16 <= 0xFFFF )
  {
    v20 = (int)v16;
    v19 = v16;
    v51 = (int)v16;
    if ( (v16 & 0xF000) == 0 )
    {
      if ( (v16 & 0xF00) != 0 )
      {
        v21 = (unsigned int)acBits[BYTE1(v16)] + 8;
      }
      else if ( (v16 & 0xF0) != 0 )
      {
        v21 = (unsigned int)acBits[(unsigned __int8)((__int64)(int)v16 >> 4)] + 4;
      }
      else
      {
        v21 = acBits[(int)v16];
      }
      goto LABEL_8;
    }
  }
  else
  {
    v20 = 0xFFFFLL;
    v51 = 0xFFFFLL;
  }
  v21 = (unsigned int)acBits[(unsigned __int8)(v20 >> 12)] + 12;
LABEL_8:
  v22 = *((int *)&aiStart + v21);
  a6 = *((_DWORD *)&aiStart + v21);
  if ( a3 )
  {
    v23 = v22;
    v52 = v22;
LABEL_10:
    while ( 1 )
    {
      v24 = *v12;
      if ( (unsigned __int16)v24 < *p_wcLow )
      {
        break;
      }
      v25 = v22;
      v26 = v23;
      if ( (_DWORD)v21 != 8 )
      {
        if ( (_DWORD)v21 != 13 )
        {
          switch ( (int)v21 )
          {
            case 1:
              goto LABEL_46;
            case 2:
              goto LABEL_42;
            case 3:
              goto LABEL_37;
            case 4:
              goto LABEL_32;
            case 5:
              goto LABEL_27;
            case 6:
              goto LABEL_22;
            case 7:
              goto LABEL_17;
            case 9:
              goto LABEL_70;
            case 10:
              goto LABEL_67;
            case 11:
              goto LABEL_64;
            case 12:
              goto LABEL_61;
            case 14:
              goto LABEL_88;
            case 15:
              goto LABEL_84;
            case 16:
              v42 = 0x4000LL;
              v43 = p_wcLow[8 * v23];
              v44 = 0x4000;
              if ( (unsigned __int16)v24 < v43 )
              {
                v44 = -16384;
              }
              v25 = v22 + v44;
              if ( (unsigned __int16)v24 < v43 )
              {
                v42 = -16384LL;
              }
              v26 = v23 + v42;
LABEL_84:
              if ( v26 > v51 || (unsigned __int16)v24 < p_wcLow[8 * v26] )
              {
                v45 = -8192;
                v16 = -8192LL;
              }
              else
              {
                v45 = 0x2000;
                v16 = 0x2000LL;
              }
              v25 += v45;
              v26 += v16;
LABEL_88:
              if ( v26 > v51 || (unsigned __int16)v24 < p_wcLow[8 * v26] )
              {
                v46 = -4096;
              }
              else
              {
                v46 = 4096;
              }
              v25 += v46;
              break;
            default:
              goto LABEL_50;
          }
        }
        if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
        {
          v37 = -2048;
        }
        else
        {
          v37 = 2048;
        }
        v25 += v37;
LABEL_61:
        if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
        {
          v38 = -1024;
        }
        else
        {
          v38 = 1024;
        }
        v25 += v38;
LABEL_64:
        if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
        {
          v39 = -512;
        }
        else
        {
          v39 = 512;
        }
        v25 += v39;
LABEL_67:
        if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
        {
          v40 = -256;
        }
        else
        {
          v40 = 256;
        }
        v25 += v40;
LABEL_70:
        if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
        {
          v41 = -128;
        }
        else
        {
          v41 = 128;
        }
        v25 += v41;
      }
      if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
      {
        v27 = -64;
      }
      else
      {
        v27 = 64;
      }
      v25 += v27;
LABEL_17:
      if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
      {
        v28 = -32;
      }
      else
      {
        v28 = 32;
      }
      v25 += v28;
LABEL_22:
      if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
      {
        v29 = -16;
      }
      else
      {
        v29 = 16;
      }
      v25 += v29;
LABEL_27:
      if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
      {
        v30 = -8;
      }
      else
      {
        v30 = 8;
      }
      v25 += v30;
LABEL_32:
      if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
      {
        v31 = -4;
      }
      else
      {
        v31 = 4;
      }
      v25 += v31;
LABEL_37:
      if ( v25 > v19 || (unsigned __int16)v24 < p_wcLow[8 * v25] )
      {
        v32 = -2;
      }
      else
      {
        v32 = 2;
      }
      v25 += v32;
LABEL_42:
      if ( v25 > v19 || (v33 = 1, (unsigned __int16)v24 < p_wcLow[8 * v25]) )
      {
        v33 = -1;
      }
      v25 += v33;
LABEL_46:
      if ( v25 <= v19 && (unsigned __int16)v24 >= p_wcLow[8 * v25] )
      {
        v34 = 0;
      }
      else
      {
        v34 = -1;
      }
      v25 += v34;
LABEL_50:
      v35 = &p_wcLow[8 * v25];
      v36 = v24 - *v35;
      if ( v36 < v35[1] )
      {
        if ( *((_QWORD *)v35 + 1) )
        {
          while ( 1 )
          {
            ++v12;
            *a4++ = *(_DWORD *)(*((_QWORD *)v35 + 1) + 4LL * v36);
            if ( !--a3 )
            {
              break;
            }
            v36 = *v12 - *v35;
            if ( v36 < 0 || v36 >= v35[1] )
            {
              goto LABEL_10;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            ++v12;
            *a4++ = (unsigned __int16)v24;
            if ( !--a3 )
            {
              break;
            }
            v16 = *v12;
            v48 = *v12 - *v35;
            if ( v48 >= 0 )
            {
              LOWORD(v24) = *v12;
              if ( v48 < v35[1] )
              {
                continue;
              }
            }
            goto LABEL_10;
          }
        }
        goto LABEL_95;
      }
      if ( a5 == 2
        || (unsigned int)RFONTOBJ::bIsLinkedGlyph(v53, (unsigned __int16)v24)
        || (unsigned int)RFONTOBJ::bIsSystemTTGlyph(v53, *v12) )
      {
        *(_DWORD *)(*(_QWORD *)v53 + 720LL) |= 0x40u;
      }
      *a4 = v18;
      ++v12;
      ++a4;
      if ( !--a3 )
      {
        goto LABEL_95;
      }
      LODWORD(v22) = a6;
      v23 = v52;
    }
    while ( 1 )
    {
      *a4 = v18;
      ++v12;
      ++a4;
      if ( !--a3 )
      {
        break;
      }
      if ( *v12 >= *p_wcLow )
      {
        goto LABEL_10;
      }
    }
LABEL_95:
    v9 = v49;
    v7 = v50;
  }
  if ( v9 )
  {
    v53 = (RFONTOBJ *)v7;
    PFEOBJ::vFreepfdg((__int64 ***)&v53, v16);
  }
}
