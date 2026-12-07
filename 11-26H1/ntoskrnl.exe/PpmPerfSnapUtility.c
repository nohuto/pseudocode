/*
 * XREFs of PpmPerfSnapUtility
 * Callers:
 *     PpmCheckSnapAllUtility
 * Callees:
 *     memmove
 *     PpmHeteroIsMultiClassParkingEnabled
 */

_UNKNOWN **__fastcall PpmPerfSnapUtility(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // r10
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // r12
  _DWORD *v9; // r13
  _QWORD *v10; // r14
  unsigned __int64 v11; // rax
  __int64 v12; // r15
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  char v17; // cl
  unsigned __int64 v18; // rcx
  char v19; // cl
  unsigned __int64 v20; // rcx
  char v21; // cl
  unsigned __int64 v22; // rcx
  char v23; // cl
  __int64 v24; // r9
  __int64 v25; // r15
  signed int i; // esi
  signed int v27; // eax
  __int64 v28; // r12
  int v29; // edx
  int v30; // edx
  __int64 *v31; // rcx
  char v32; // cl
  int v33; // r15d
  __int64 v34; // rcx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rcx
  char v37; // cl
  __int16 v38; // cx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  unsigned __int8 v41; // dl
  unsigned int v42; // r10d
  unsigned int v43; // r8d
  __int64 v44; // rcx
  char v45; // r11
  unsigned int v46; // r10d
  __int64 v47; // r11
  __int64 v48; // rbx
  unsigned int v49; // r8d
  int v50; // r14d
  __int64 v51; // rcx
  unsigned int v52; // r10d
  __int64 v53; // r14
  __int64 v54; // r15
  unsigned int v55; // r8d
  int v56; // r11d
  __int64 v57; // rcx
  int v58; // ebx
  unsigned int v59; // r10d
  unsigned int j; // r8d
  __int64 v61; // rcx
  unsigned __int64 v62; // [rsp+20h] [rbp-88h]
  __int64 v63; // [rsp+28h] [rbp-80h]
  unsigned __int64 v64; // [rsp+30h] [rbp-78h]
  unsigned __int64 v65; // [rsp+38h] [rbp-70h]
  __int64 v66; // [rsp+40h] [rbp-68h]
  __int64 v67; // [rsp+48h] [rbp-60h]
  __int64 v68; // [rsp+50h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF
  __int16 v71; // [rsp+B8h] [rbp+10h]
  _QWORD *v72; // [rsp+C0h] [rbp+18h]
  __int64 v73; // [rsp+C8h] [rbp+20h]

  result = &retaddr;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = a1;
  v63 = v2;
  if ( !v2 )
  {
    return result;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 1LL;
  v6 = *(_QWORD *)(v2 + 104) - *(_QWORD *)(v2 + 40);
  v7 = v6;
  v8 = *(_QWORD *)(v2 + 32);
  v9 = *(_DWORD **)(v2 + 152);
  v10 = *(_QWORD **)(v2 + 88);
  v11 = *(_QWORD *)(v2 + 128) - *(_QWORD *)(v2 + 64);
  v12 = *(_QWORD *)(v2 + 96);
  v72 = v10;
  if ( !v6 )
  {
    v7 = 1LL;
  }
  v67 = *(_QWORD *)(v2 + 96);
  v68 = *(_QWORD *)(v2 + 32);
  v65 = *(_QWORD *)(v2 + 104) - *(_QWORD *)(v2 + 40);
  v62 = v11 / v7;
  v66 = v4;
  if ( !(unsigned int)(v11 / v7) )
  {
    if ( v4 )
    {
      LODWORD(v62) = *(_DWORD *)(v4 + 164);
    }
    else
    {
      LODWORD(v62) = 100;
    }
  }
  if ( !*(_BYTE *)(v3 + 72) )
  {
    if ( PpmHeteroIsMultiClassParkingEnabled() )
    {
      *(_BYTE *)(v2 + 237) = v45;
    }
    goto LABEL_56;
  }
  v13 = *(_QWORD *)v9 - *v10;
  v14 = v13;
  v64 = v13;
  if ( !v13 )
  {
    v14 = 1LL;
  }
  v15 = 100LL * (*((_QWORD *)v9 + 1) - v10[1]) / v14;
  if ( (unsigned __int8)v15 <= 0x64u )
  {
    v71 = (unsigned __int8)v15;
  }
  else
  {
    v71 = 100;
  }
  v16 = *(_QWORD *)v9 - *v10;
  if ( !v13 )
  {
    v16 = 1LL;
  }
  v17 = 100LL * (*((_QWORD *)v9 + 2) - v10[2]) / v16;
  if ( (unsigned __int8)v17 > 0x64u )
  {
    v17 = 100;
  }
  *(_BYTE *)(v2 + 232) = v17;
  v18 = v13;
  if ( !v13 )
  {
    v18 = 1LL;
  }
  v19 = 100LL * (*((_QWORD *)v9 + 3) - v10[3]) / v18;
  if ( (unsigned __int8)v19 > 0x64u )
  {
    v19 = 100;
  }
  *(_BYTE *)(v2 + 233) = v19;
  v20 = v13;
  if ( !v13 )
  {
    v20 = 1LL;
  }
  v21 = 100LL * (*((_QWORD *)v9 + 4) - v10[4]) / v20;
  if ( (unsigned __int8)v21 > 0x64u )
  {
    v21 = 100;
  }
  *(_BYTE *)(v2 + 234) = v21;
  v22 = v13;
  if ( !v13 )
  {
    v22 = 1LL;
  }
  v23 = 100LL * (*((_QWORD *)v9 + 5) - v10[5]) / v22;
  if ( (unsigned __int8)v23 > 0x64u )
  {
    v23 = 100;
  }
  *(_BYTE *)(v2 + 235) = v23;
  if ( !PopHeteroSystem )
  {
    *(_BYTE *)(v2 + 236) = 100;
    v32 = 100;
    goto LABEL_55;
  }
  v24 = 0LL;
  v73 = 0LL;
  v25 = 0LL;
  for ( i = 0; (unsigned int)i < 7; ++i )
  {
    v27 = 0;
    v28 = i;
    do
    {
      v29 = KiDynamicHeteroCpuPolicy[2 * v28 + v27];
      if ( PpmHeteroMultiClassParkingEnabled )
      {
        if ( !PpmHeteroHgsParkingEnabled )
        {
          if ( v29 == 2 || (v30 = v29 - 1) == 0 )
          {
            v31 = &KiMultiCoreHeteroUpperArchThreshold;
          }
          else
          {
            if ( (unsigned int)(v30 - 2) > 1 )
            {
              v41 = -1;
LABEL_68:
              if ( v41 > *(_BYTE *)(v3 + 96) )
              {
                v59 = v9[12];
                for ( j = 0; j < v59; v24 += *(_QWORD *)&v9[2 * v61 + 14] - v10[(unsigned int)v61 + 7] )
                {
                  v61 = v59 * (v27 + 2 * i) + j++;
                }
              }
              else if ( v41 == *(_BYTE *)(v3 + 96) )
              {
                v42 = v9[12];
                v43 = 0;
                if ( v42 )
                {
                  do
                  {
                    v44 = v42 * (v27 + 2 * i) + v43++;
                    v25 += *(_QWORD *)&v9[2 * v44 + 14] - v10[(unsigned int)v44 + 7];
                  }
                  while ( v43 < v42 );
                  v73 = v25;
                }
              }
              goto LABEL_44;
            }
            v31 = &KiMultiCoreHeteroLowerArchThreshold;
          }
          v41 = *((_BYTE *)v31 + 2 * v28 + v27);
          goto LABEL_68;
        }
        if ( v29 != 3 && v29 != 4 )
        {
          v52 = v9[12];
          v53 = 0LL;
          v54 = 0LL;
          v55 = 0;
          if ( v52 < 2 )
          {
            if ( v52 )
            {
              v58 = 2 * i;
              goto LABEL_91;
            }
          }
          else
          {
            v56 = v52 * (v27 + 2 * i);
            do
            {
              v53 += *(_QWORD *)&v9[2 * v56 + 14 + 2 * v55] - v72[v56 + 7 + v55];
              v57 = v55 + v56 + 1;
              v55 += 2;
              v54 += *(_QWORD *)&v9[2 * v57 + 14] - v72[v57 + 7];
            }
            while ( v55 < v52 - 1 );
            v2 = v63;
            v58 = 2 * i;
            v28 = i;
            if ( v55 >= v52 )
            {
              v34 = v54 + v53;
              goto LABEL_43;
            }
LABEL_91:
            v24 += *(_QWORD *)&v9[2 * v55 + 14 + 2 * v52 * (v58 + v27)] - v72[v55 + 7 + v52 * (v58 + v27)];
          }
          v34 = v54 + v53;
          goto LABEL_43;
        }
      }
      else if ( v29 != 3 )
      {
        v46 = v9[12];
        v47 = 0LL;
        v48 = 0LL;
        v49 = 0;
        if ( v46 < 2 )
        {
          if ( v46 )
          {
            v33 = 2 * i;
            goto LABEL_41;
          }
        }
        else
        {
          v33 = 2 * i;
          v50 = v46 * (2 * i + v27);
          do
          {
            v47 += *(_QWORD *)&v9[2 * v50 + 14 + 2 * v49] - v72[v50 + 7 + v49];
            v51 = v49 + v50 + 1;
            v49 += 2;
            v48 += *(_QWORD *)&v9[2 * v51 + 14] - v72[v51 + 7];
          }
          while ( v49 < v46 - 1 );
          v2 = v63;
          v28 = i;
          if ( v49 < v46 )
          {
            v10 = v72;
LABEL_41:
            v24 += *(_QWORD *)&v9[2 * v49 + 14 + 2 * v46 * (v33 + v27)] - v10[v49 + 7 + v46 * (v33 + v27)];
          }
        }
        v34 = v48 + v47;
LABEL_43:
        v24 += v34;
      }
LABEL_44:
      v3 = a1;
      v10 = v72;
      ++v27;
      v25 = v73;
    }
    while ( (unsigned int)v27 < 2 );
  }
  v35 = v64;
  v5 = 1LL;
  v6 = v65;
  v8 = v68;
  v36 = v64;
  if ( !v64 )
  {
    v36 = 1LL;
  }
  v37 = 100 * v24 / v36;
  if ( (unsigned __int8)v37 > 0x64u )
  {
    v37 = 100;
  }
  *(_BYTE *)(v2 + 236) = v37;
  if ( !v64 )
  {
    v35 = 1LL;
  }
  v12 = v67;
  v32 = 100 * v73 / v35;
  if ( (unsigned __int8)v32 > 0x64u )
  {
    v32 = 100;
  }
  v4 = v66;
LABEL_55:
  *(_BYTE *)(v2 + 237) = v32;
  v38 = v71;
LABEL_56:
  *(_WORD *)(v3 + 60) = v38;
  if ( v4 )
  {
    v39 = v6;
    if ( !v6 )
    {
      v39 = v5;
    }
    v40 = (*(_QWORD *)(v2 + 120) - *(_QWORD *)(v2 + 56)) / v39;
    if ( !(_DWORD)v40 )
    {
      LODWORD(v40) = *(_DWORD *)(v4 + 160);
    }
    *(_DWORD *)(v4 + 160) = v40;
    *(_DWORD *)(v4 + 164) = v62;
  }
  *(_OWORD *)(v2 + 32) = *(_OWORD *)(v2 + 96);
  *(_OWORD *)(v2 + 48) = *(_OWORD *)(v2 + 112);
  *(_OWORD *)(v2 + 64) = *(_OWORD *)(v2 + 128);
  *(_QWORD *)(v2 + 80) = *(_QWORD *)(v2 + 144);
  result = (_UNKNOWN **)memmove(v10, v9, 112 * v9[12] + 56);
  if ( *(_BYTE *)(v3 + 72) )
  {
    *(_QWORD *)(v3 + 112) += v6;
    *(_QWORD *)(v3 + 120) += v12 - v8;
  }
  return result;
}
