/*
 * XREFs of MiParseImageSectionHeaders
 * Callers:
 *     MiBuildImageControlArea
 * Callees:
 *     MiMakeDemandZeroPte
 *     MiMakeSubsectionPte
 */

__int64 __fastcall MiParseImageSectionHeaders(__int64 a1, __int64 *a2, int a3, unsigned int a4)
{
  _DWORD *v4; // r13
  __int64 *v5; // r10
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // r8
  unsigned int v9; // esi
  __int64 v10; // r14
  __int64 v11; // r11
  __int64 v12; // rbx
  __int64 *v13; // r9
  __int64 *v14; // rbp
  __int64 v15; // rbx
  unsigned int v16; // r15d
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // r12
  unsigned __int64 v20; // r8
  int v21; // esi
  unsigned int v22; // edx
  unsigned int v23; // edi
  int v24; // edx
  int v25; // r8d
  int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rax
  char v29; // di
  int v30; // esi
  __int64 DemandZeroPte; // rax
  __int64 v32; // r8
  __int64 v33; // r11
  int v34; // edx
  int v35; // ecx
  char v36; // r13
  char v37; // r14
  unsigned int v38; // edx
  unsigned int v39; // ecx
  unsigned int v40; // edi
  unsigned int v42; // ecx
  __int64 v43; // rdx
  unsigned int v44; // r8d
  unsigned int v45; // [rsp+20h] [rbp-78h]
  _DWORD *v46; // [rsp+28h] [rbp-70h]
  __int64 v47; // [rsp+30h] [rbp-68h]
  __int64 v48; // [rsp+38h] [rbp-60h]
  unsigned int v50; // [rsp+A8h] [rbp+10h]
  int v51; // [rsp+B0h] [rbp+18h]
  unsigned int v52; // [rsp+B8h] [rbp+20h]

  v52 = a4;
  v51 = a3;
  v4 = *(_DWORD **)(a1 + 176);
  v5 = a2;
  v6 = *((unsigned int *)a2 + 43);
  v7 = a3;
  v8 = *(_QWORD *)(a1 + 144);
  v9 = a4;
  v10 = a1;
  v47 = v8;
  v11 = *v5;
  v12 = v5[17];
  v46 = v4;
  *(_BYTE *)(*v5 + 14) = *(_BYTE *)(*v5 + 14) & 0xE0 | 7;
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    while ( 1 )
    {
      if ( !v7 )
      {
        v5[15] = *(unsigned int *)(v11 + 8);
        return 0LL;
      }
      v42 = v4[5];
      v43 = 2LL;
      v44 = v4[4];
      if ( !v4[2] )
      {
        v43 = 4LL;
      }
      if ( v44 + v42 < v42 )
      {
        break;
      }
      if ( v42 != v4[3] || v4[v43] > v44 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 17;
        return 3221225595LL;
      }
      v4 += 10;
      --v7;
    }
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 16;
    return 3221225595LL;
  }
  else
  {
    v13 = (__int64 *)(v12 + 8 * v6);
    v14 = v5 + 16;
    v15 = *(_QWORD *)(v11 + 32) + (unsigned int)(*((_DWORD *)v5 + 43) << 12);
    v16 = *(_DWORD *)(v8 + 12);
    v45 = *(_DWORD *)(*(_QWORD *)(v11 + 56) + 56LL) + 1;
    v50 = v16;
    v48 = *(_QWORD *)(v11 + 56);
    while ( v7 )
    {
      v17 = 2LL;
      v18 = v4[4];
      if ( !v4[2] )
      {
        v17 = 4LL;
      }
      v19 = (unsigned int)v4[v17];
      if ( !v18 && v4[5] )
      {
        if ( (*(_DWORD *)(v10 + 8) & 0x14000) == 0x4000 )
        {
          *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 18;
          return 3221225595LL;
        }
        v4[5] = 0;
      }
      if ( (unsigned int)(v18 + v4[5]) < v4[5] )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 19;
        return 3221225595LL;
      }
      v14[7] = (__int64)v5;
      v14[2] = (__int64)(v14 + 7);
      if ( v15 != *(_QWORD *)v8 + (unsigned int)v4[3] || !(_DWORD)v19 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 20;
        return 3221225595LL;
      }
      if ( (unsigned int)v19 + v16 - 1 <= (unsigned int)v19 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 21;
        return 3221225595LL;
      }
      v20 = (~(v50 - 1LL) & (v19 + (unsigned __int64)v50 - 1)) >> 12;
      *((_DWORD *)v14 + 25) = v20;
      if ( (unsigned int)v20 > v9 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 22;
        return 3221225595LL;
      }
      if ( v7 == 1 && (_DWORD)v20 != v9 )
      {
        *((_DWORD *)v14 + 25) = v9;
        LODWORD(v20) = v9;
      }
      v21 = v4[5] >> 9;
      *((_DWORD *)v14 + 23) = v21;
      v22 = v4[5];
      v23 = -*(_DWORD *)(v47 + 8) & (v22 + v4[4] + *(_DWORD *)(v47 + 8) - 1);
      if ( v23 < v22 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 23;
        return 3221225595LL;
      }
      v52 -= v20;
      v14[8] = (__int64)v13;
      *((_DWORD *)v14 + 24) = (v23 >> 9) - v21;
      v24 = v4[9];
      v25 = (v23 & 0x1FF) << 20;
      v26 = (v24 & 0x20000000) != 0;
      if ( (v24 & 0x40000000) != 0 )
      {
        v26 = ((v4[9] & 0x20000000) != 0) + 2;
      }
      v27 = v26 | 4;
      if ( v24 >= 0 )
      {
        v27 = v26;
      }
      v28 = v27 | 8;
      if ( (v24 & 0x10000000) == 0 )
      {
        v28 = v27;
      }
      v29 = *((_BYTE *)MiImageProtectionArray + v28);
      if ( (v29 & 2) != 0 )
      {
        *(_BYTE *)(v48 + 50) = 1;
      }
      v30 = v25 | (2 * (v29 & 0x1F));
      *((_DWORD *)v14 + 22) = v30;
      MiMakeSubsectionPte((__int64)(v14 + 7));
      DemandZeroPte = MiMakeDemandZeroPte(v29);
      v34 = v4[5];
      v35 = v4[4];
      if ( !v34 )
      {
        v32 = DemandZeroPte;
      }
      v36 = 0;
      v45 = v34 + v35;
      v37 = 0;
      if ( (v29 & 4) != 0 )
      {
        if ( (v29 & 5) == 5 )
        {
          v37 = 1;
        }
        else
        {
          v36 = 1;
          *((_DWORD *)v14 + 22) = v30 | 0x20000;
          *((_DWORD *)v5 + 14) |= 0x20000u;
        }
      }
      if ( *((_DWORD *)v14 + 25) )
      {
        v38 = 0;
        v39 = 0;
        v40 = v46[4];
        do
        {
          if ( v39 >= (unsigned int)v19 )
          {
            ++*((_DWORD *)v14 + 27);
          }
          else
          {
            if ( v36 )
            {
              ++*(_QWORD *)(v33 + 16);
            }
            if ( v37 )
            {
              ++*(_QWORD *)(v33 + 48);
            }
            if ( v39 >= v40 )
            {
              *v13 = DemandZeroPte;
              if ( !((unsigned __int8)v36 | (unsigned __int8)v37) )
              {
                ++*(_QWORD *)(v33 + 16);
              }
            }
            else
            {
              ++v5[15];
              *v13 = v32;
            }
          }
          v39 += 4096;
          ++v13;
          v15 += 4096LL;
          ++v38;
        }
        while ( v38 < *((_DWORD *)v14 + 25) );
      }
      v4 = v46 + 10;
      v14 += 7;
      v7 = v51 - 1;
      v8 = v47;
      v9 = v52;
      v16 = v50;
      v10 = a1;
      --v51;
      v46 += 10;
    }
    if ( v45 <= *(_DWORD *)(v48 + 56) )
    {
      if ( v9 >= *(_DWORD *)(v8 + 12) >> 12 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 25;
        return 3221225595LL;
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 24;
      return 3221225595LL;
    }
  }
}
