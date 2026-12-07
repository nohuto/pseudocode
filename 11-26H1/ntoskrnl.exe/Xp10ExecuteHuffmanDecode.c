/*
 * XREFs of Xp10ExecuteHuffmanDecode
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10ReadAndDecodeHuffmanTables
 *     Xp10ScatteredCopyFromPrevious
 *     Xp10ScatteredNextBuffer
 *     Xp10ScatteredReadBytes
 */

unsigned __int64 __fastcall Xp10ExecuteHuffmanDecode(__int16 **a1, __int64 a2, __int64 a3)
{
  __int16 *v3; // rax
  __int16 **v4; // r13
  _QWORD *v5; // r14
  __int64 v6; // rbx
  __int16 v7; // r9
  char v8; // cl
  __int64 v9; // r9
  int v10; // edx
  int v11; // edi
  unsigned __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // r11
  __int64 v16; // r12
  __int64 v17; // r15
  unsigned int v18; // edi
  unsigned int v19; // edx
  int Bytes; // eax
  int v21; // ecx
  unsigned __int64 v22; // r9
  __int16 v23; // si
  unsigned int v24; // edi
  int v25; // eax
  int v26; // ecx
  __int64 v27; // r14
  unsigned int v28; // edi
  int v29; // eax
  int v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  unsigned int v34; // edi
  unsigned int v35; // eax
  int v36; // eax
  int v37; // ecx
  unsigned __int16 v38; // r12
  __int64 v39; // r15
  unsigned int v40; // edi
  __int64 v41; // rsi
  int v42; // eax
  int v43; // ecx
  unsigned int v44; // eax
  __int64 v45; // rax
  __int16 v46; // r14
  unsigned int v47; // edi
  unsigned int v48; // eax
  int v49; // eax
  int v50; // ecx
  __int64 v51; // rsi
  unsigned int v52; // edi
  int v53; // eax
  int v54; // ecx
  unsigned int v55; // eax
  __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned int v58; // edi
  unsigned int v59; // eax
  int v60; // eax
  int v61; // ecx
  __int16 v62; // r14
  int v63; // edx
  unsigned int v64; // esi
  unsigned int v65; // edi
  unsigned int v66; // eax
  int v67; // eax
  int v68; // ecx
  int v69; // r10d
  int v70; // esi
  unsigned int v71; // esi
  unsigned int v72; // r8d
  unsigned int v73; // edi
  unsigned int v74; // eax
  unsigned int v75; // r14d
  unsigned int v76; // edi
  unsigned int v77; // eax
  int v78; // eax
  int v79; // ecx
  int v80; // edx
  int v81; // eax
  int v82; // eax
  unsigned int v83; // [rsp+30h] [rbp-30h]
  unsigned int v84; // [rsp+30h] [rbp-30h]
  unsigned int v85; // [rsp+40h] [rbp-20h]
  __int64 v86; // [rsp+48h] [rbp-18h] BYREF
  __int64 v87; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v90; // [rsp+B8h] [rbp+58h] BYREF

  v3 = *a1;
  v4 = a1;
  v5 = (_QWORD *)a3;
  v6 = a2;
  v87 = 0LL;
  v86 = 0LL;
  v7 = *v3;
  v8 = *v3;
  v90 = 0;
  v9 = (unsigned __int8)v7 >> 5;
  LODWORD(v3) = (1 << (v8 & 0x1F)) - v9;
  v85 = 16 * (v8 & 0x1F) + 320;
  _BitScanReverse((unsigned int *)&a2, (_DWORD)v3 - 246);
  v11 = v10 + 1;
  if ( (((_DWORD)v3 - 247) & ((_DWORD)v3 - 246)) == 0 )
  {
    v11 = a2;
  }
  result = Xp10ReadAndDecodeHuffmanTables(
             (__int64)v4,
             16 * (v8 & 0x1Fu) + 320,
             16 * (v8 & 0x1Fu) + 320,
             v9,
             v6,
             (__int64)(v4 + 587),
             v83,
             &v86);
  if ( (result & 0x80000000) == 0LL )
  {
    result = Xp10ReadAndDecodeHuffmanTables((__int64)v4, v11 + 232, v13, v14, v6, (__int64)(v4 + 2635), v84, &v87);
    v15 = 0LL;
    if ( (result & 0x80000000) == 0LL )
    {
LABEL_5:
      v16 = v6 + 24;
      while ( 1 )
      {
        result = *(_QWORD *)v6;
        if ( !*(_QWORD *)v6 )
        {
          return result;
        }
        v17 = v86;
        v18 = 12;
        v90 = v15;
        if ( result < 0xC )
        {
          v18 = result;
        }
        v19 = *(_DWORD *)(v6 + 16);
        if ( v19 < v18 )
        {
          Bytes = Xp10ScatteredReadBytes(v16, (char *)&v90, 4);
          v21 = *(_DWORD *)(v6 + 16);
          v15 = 0LL;
          *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v21;
          v19 = v21 + 8 * Bytes;
          *(_DWORD *)(v6 + 16) = v19;
          if ( v19 < v18 )
          {
            LOBYTE(v18) = v21 + 8 * Bytes;
          }
        }
        v22 = *(_QWORD *)v6;
        v90 = v15;
        v23 = *(_WORD *)(v17 + 2LL * (*(_DWORD *)(v6 + 8) & ((unsigned int)(1LL << v18) - 1)));
        if ( v22 )
        {
          v24 = v23 & 0xF;
          if ( (v23 & 0xF) != 0 )
          {
            if ( (v23 & 0xFu) > v22 )
            {
              v24 = v22;
            }
            if ( v19 < v24 )
            {
              v25 = Xp10ScatteredReadBytes(v16, (char *)&v90, 4);
              v26 = *(_DWORD *)(v6 + 16);
              v15 = 0LL;
              *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v26;
              v19 = v26 + 8 * v25;
              if ( v19 < v24 )
              {
                v24 = v26 + 8 * v25;
              }
            }
            *(_QWORD *)v6 -= v24;
            *(_QWORD *)(v6 + 8) >>= v24;
            v22 = *(_QWORD *)v6;
            *(_DWORD *)(v6 + 16) = v19 - v24;
          }
        }
        else
        {
          v22 = v15;
        }
        if ( v23 < 0 )
        {
          do
          {
            v90 = v15;
            v27 = v17;
            if ( v22 )
            {
              v28 = 6;
              if ( v22 < 6 )
              {
                v28 = *(_DWORD *)v6;
              }
              if ( *(_DWORD *)(v6 + 16) < v28 )
              {
                v29 = Xp10ScatteredReadBytes(v16, (char *)&v90, 4);
                v30 = *(_DWORD *)(v6 + 16);
                *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v30;
                v31 = v30 + 8 * v29;
                *(_DWORD *)(v6 + 16) = v31;
                if ( v31 < v28 )
                {
                  LOBYTE(v28) = v31;
                }
                v15 = 0LL;
              }
              v22 = *(_QWORD *)v6;
              v32 = *(_DWORD *)(v6 + 8) & ((unsigned int)(1LL << v28) - 1);
            }
            else
            {
              v32 = (unsigned int)v15;
              v22 = v15;
            }
            v33 = v23 & 0xFFFFFFFFFFFFFFF0uLL;
            v90 = v15;
            v17 += 2 * v33;
            v23 = *(_WORD *)(v27 + 2 * (v33 + v32));
            if ( v22 )
            {
              v34 = v23 & 0xF;
              if ( (v23 & 0xF) != 0 )
              {
                if ( (v23 & 0xFu) > v22 )
                {
                  v34 = *(_DWORD *)v6;
                }
                v35 = *(_DWORD *)(v6 + 16);
                if ( v35 < v34 )
                {
                  v36 = Xp10ScatteredReadBytes(v16, (char *)&v90, 4);
                  v37 = *(_DWORD *)(v6 + 16);
                  v15 = 0LL;
                  *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v37;
                  v35 = v37 + 8 * v36;
                  if ( v35 < v34 )
                  {
                    v34 = v35;
                  }
                }
                *(_QWORD *)v6 -= v34;
                *(_QWORD *)(v6 + 8) >>= v34;
                v22 = *(_QWORD *)v6;
                *(_DWORD *)(v6 + 16) = v35 - v34;
              }
            }
          }
          while ( v23 < 0 );
          v5 = (_QWORD *)a3;
        }
        v38 = (unsigned __int16)v23 >> 4;
        if ( (unsigned __int16)((unsigned __int16)v23 >> 4) < 0x100u )
        {
          while ( *v5 == v5[1] )
          {
            if ( !(unsigned int)Xp10ScatteredNextBuffer(v5) )
            {
              return 3221226050LL;
            }
          }
          *(_BYTE *)(*v5)++ = v38;
          goto LABEL_5;
        }
        if ( (v23 & 0xF0) == 0xF0 )
        {
          v39 = v87;
          v90 = v15;
          if ( v22 )
          {
            v40 = 12;
            if ( v22 < 0xC )
            {
              v40 = *(_DWORD *)v6;
            }
            v41 = v6 + 24;
            if ( *(_DWORD *)(v6 + 16) < v40 )
            {
              v42 = Xp10ScatteredReadBytes(v6 + 24, (char *)&v90, 4);
              v43 = *(_DWORD *)(v6 + 16);
              *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v43;
              v44 = v43 + 8 * v42;
              *(_DWORD *)(v6 + 16) = v44;
              if ( v44 < v40 )
              {
                LOBYTE(v40) = v44;
              }
              v15 = 0LL;
            }
            v22 = *(_QWORD *)v6;
            v45 = *(_DWORD *)(v6 + 8) & ((unsigned int)(1LL << v40) - 1);
          }
          else
          {
            v45 = (unsigned int)v15;
            v41 = v6 + 24;
            v22 = v15;
          }
          v46 = *(_WORD *)(v39 + 2 * v45);
          v90 = v15;
          if ( v22 )
          {
            v47 = v46 & 0xF;
            if ( (v46 & 0xF) != 0 )
            {
              if ( (v46 & 0xFu) > v22 )
              {
                v47 = *(_DWORD *)v6;
              }
              v48 = *(_DWORD *)(v6 + 16);
              if ( v48 < v47 )
              {
                v49 = Xp10ScatteredReadBytes(v41, (char *)&v90, 4);
                v50 = *(_DWORD *)(v6 + 16);
                v15 = 0LL;
                *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v50;
                v48 = v50 + 8 * v49;
                if ( v48 < v47 )
                {
                  v47 = v48;
                }
              }
              *(_QWORD *)v6 -= v47;
              *(_QWORD *)(v6 + 8) >>= v47;
              v22 = *(_QWORD *)v6;
              *(_DWORD *)(v6 + 16) = v48 - v47;
            }
          }
          if ( v46 < 0 )
          {
            do
            {
              v90 = v15;
              v51 = v39;
              if ( v22 )
              {
                v52 = 6;
                if ( v22 < 6 )
                {
                  v52 = *(_DWORD *)v6;
                }
                if ( *(_DWORD *)(v6 + 16) < v52 )
                {
                  v53 = Xp10ScatteredReadBytes(v6 + 24, (char *)&v90, 4);
                  v54 = *(_DWORD *)(v6 + 16);
                  *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v54;
                  v55 = v54 + 8 * v53;
                  *(_DWORD *)(v6 + 16) = v55;
                  if ( v55 < v52 )
                  {
                    LOBYTE(v52) = v55;
                  }
                  v15 = 0LL;
                }
                v56 = *(_DWORD *)(v6 + 8) & ((unsigned int)(1LL << v52) - 1);
              }
              else
              {
                v56 = (unsigned int)v15;
              }
              v22 = *(_QWORD *)v6;
              v57 = v46 & 0xFFFFFFFFFFFFFFF0uLL;
              v90 = v15;
              v39 += 2 * v57;
              v46 = *(_WORD *)(v51 + 2 * (v57 + v56));
              if ( v22 )
              {
                v58 = v46 & 0xF;
                if ( (v46 & 0xF) != 0 )
                {
                  if ( (v46 & 0xFu) > v22 )
                  {
                    v58 = v22;
                  }
                  v59 = *(_DWORD *)(v6 + 16);
                  if ( v59 < v58 )
                  {
                    v60 = Xp10ScatteredReadBytes(v6 + 24, (char *)&v90, 4);
                    v61 = *(_DWORD *)(v6 + 16);
                    v15 = 0LL;
                    *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v61;
                    v59 = v61 + 8 * v60;
                    if ( v59 < v58 )
                    {
                      v58 = v59;
                    }
                  }
                  *(_QWORD *)v6 -= v58;
                  *(_QWORD *)(v6 + 8) >>= v58;
                  v22 = *(_QWORD *)v6;
                  *(_DWORD *)(v6 + 16) = v59 - v58;
                }
              }
              else
              {
                v22 = v15;
              }
            }
            while ( v46 < 0 );
            v4 = a1;
          }
          v62 = (unsigned __int16)v46 >> 4;
          v63 = (unsigned __int8)v62;
          if ( (unsigned __int8)v62 <= 0xE8u )
          {
            v70 = (((unsigned __int16)**v4 >> 5) & 7) + 15;
          }
          else
          {
            v90 = v15;
            v64 = (unsigned __int8)v62 - 232;
            if ( !v22 || (unsigned __int8)v62 == 232 )
            {
              v69 = v15;
              v65 = v15;
            }
            else
            {
              if ( v64 <= v22 )
              {
                v65 = (unsigned __int8)v62 - 232;
              }
              else
              {
                v65 = *(_DWORD *)v6;
              }
              v66 = *(_DWORD *)(v6 + 16);
              if ( v66 < v65 )
              {
                v67 = Xp10ScatteredReadBytes(v6 + 24, (char *)&v90, 4);
                v68 = *(_DWORD *)(v6 + 16);
                LODWORD(v15) = 0;
                *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v68;
                v66 = v68 + 8 * v67;
                if ( v66 < v65 )
                {
                  v65 = v66;
                }
              }
              v69 = *(_DWORD *)(v6 + 8) & ((1LL << v65) - 1);
              *(_QWORD *)v6 -= v65;
              *(_QWORD *)(v6 + 8) >>= v65;
              v22 = *(_QWORD *)v6;
              *(_DWORD *)(v6 + 16) = v66 - v65;
            }
            if ( v65 < v64 )
            {
              return 3221226050LL;
            }
            v63 = 1 << (v62 + 24);
            v70 = v69 + (((unsigned __int16)**v4 >> 5) & 7) + 246;
          }
          v71 = v63 + v70;
        }
        else
        {
          v71 = (v38 & 0xF) + (((unsigned __int16)**v4 >> 5) & 7);
        }
        if ( v38 >= 0x140u )
        {
          break;
        }
        v72 = (v38 - 256) / 16;
        v73 = *((_DWORD *)v4 + v72 + 2);
        if ( !v72 )
        {
          goto LABEL_124;
        }
        if ( v72 >= 3 )
        {
          goto LABEL_121;
        }
        if ( v72 >= 2 )
        {
          goto LABEL_122;
        }
LABEL_123:
        v81 = *((_DWORD *)v4 + 2);
        *((_DWORD *)v4 + 2) = v73;
        *((_DWORD *)v4 + 3) = v81;
LABEL_124:
        if ( v73 )
        {
          v5 = (_QWORD *)a3;
          while ( v71 > v73 )
          {
            if ( (unsigned int)Xp10ScatteredCopyFromPrevious(a3, v73, v73) != v73 )
            {
              return 3221226050LL;
            }
            v71 -= v73;
            v73 *= 2;
          }
          v15 = 0LL;
          v16 = v6 + 24;
          if ( !v71 )
          {
            continue;
          }
          v82 = Xp10ScatteredCopyFromPrevious(a3, v73, v71);
          v16 = v6 + 24;
          v15 = 0LL;
          if ( v82 == v71 )
          {
            continue;
          }
        }
        return 3221226050LL;
      }
      if ( v38 >= v85 )
      {
        return 3221226050LL;
      }
      if ( v38 <= 0x14Fu )
      {
        v73 = 1;
      }
      else
      {
        v90 = v15;
        v74 = (v38 - 320) / 16;
        v75 = v74;
        if ( v22 && v74 )
        {
          if ( v74 <= v22 )
          {
            v76 = (v38 - 320) / 16;
          }
          else
          {
            v76 = *(_DWORD *)v6;
          }
          v77 = *(_DWORD *)(v6 + 16);
          if ( v77 < v76 )
          {
            v78 = Xp10ScatteredReadBytes(v6 + 24, (char *)&v90, 4);
            v79 = *(_DWORD *)(v6 + 16);
            *(_QWORD *)(v6 + 8) |= (unsigned __int64)v90 << v79;
            v77 = v79 + 8 * v78;
            if ( v77 < v76 )
            {
              v76 = v77;
            }
          }
          v80 = *(_DWORD *)(v6 + 8) & ((1LL << v76) - 1);
          *(_QWORD *)(v6 + 8) >>= v76;
          *(_QWORD *)v6 -= v76;
          *(_DWORD *)(v6 + 16) = v77 - v76;
        }
        else
        {
          v80 = v15;
          v76 = v15;
        }
        if ( v76 < v75 )
        {
          return 3221226050LL;
        }
        v73 = v80 + (1 << v75);
      }
LABEL_121:
      *((_DWORD *)v4 + 5) = *((_DWORD *)v4 + 4);
LABEL_122:
      *((_DWORD *)v4 + 4) = *((_DWORD *)v4 + 3);
      goto LABEL_123;
    }
  }
  return result;
}
