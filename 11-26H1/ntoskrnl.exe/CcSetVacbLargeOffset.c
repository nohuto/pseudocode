/*
 * XREFs of CcSetVacbLargeOffset
 * Callers:
 *     CcAdjustVacbLevelLockCount
 *     CcAllocateInitializeBcb
 *     CcDereferenceFileOffset
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 *     SetVacb
 * Callees:
 *     __security_check_cookie
 *     CcAllocateVacbLevel
 *     CcAllocateVacbLevels
 *     CcDeallocateVacbLevel
 *     CcGetBcbListHeadLargeOffset
 *     ExFreeToNPagedLookasideList
 *     VacbLevelReference
 */

char __fastcall CcSetVacbLargeOffset(__int64 a1, __int64 a2, unsigned __int64 a3, __int128 *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rbp
  __int128 *v8; // r14
  _QWORD *v9; // r15
  unsigned int v10; // edi
  __int64 v11; // r8
  int v12; // ecx
  char v13; // si
  unsigned int v14; // r9d
  __int64 v15; // rcx
  _QWORD *VacbLevel; // r12
  __int64 v17; // rax
  int v18; // r8d
  __int64 v19; // rsi
  __int64 v20; // rbx
  _QWORD *v21; // rdx
  void *v22; // rdx
  __int64 v24; // rax
  int v25; // r14d
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // r8d
  __int64 v32; // rcx
  _QWORD *v33; // rax
  int v34; // eax
  BOOL v35; // r12d
  _DWORD *v36; // rax
  __int64 BcbListHeadLargeOffset; // rcx
  _QWORD *i; // rdx
  int v39; // [rsp+20h] [rbp-E8h]
  BOOL v40; // [rsp+20h] [rbp-E8h]
  int v42; // [rsp+30h] [rbp-D8h]
  __int128 *v43; // [rsp+38h] [rbp-D0h]
  __int128 v44; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v45; // [rsp+50h] [rbp-B8h]
  __int64 v46; // [rsp+60h] [rbp-A8h]
  _QWORD *v47; // [rsp+68h] [rbp-A0h]
  _OWORD v48[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-68h]
  _DWORD v50[8]; // [rsp+A8h] [rbp-60h]

  v43 = a4;
  v5 = a1;
  v46 = a2;
  v6 = 0LL;
  memset(v48, 0, sizeof(v48));
  v8 = a4;
  v9 = *(_QWORD **)(a1 + 88);
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 32);
  v12 = 25;
  v49 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  do
  {
    v13 = v12;
    v12 += 7;
    ++v10;
  }
  while ( v11 > 1LL << v12 );
  do
  {
    if ( (unsigned int)v6 >= 7 )
    {
      return 0;
    }
    v42 = v10;
    *((_QWORD *)v48 + v6) = v9;
    v14 = v10;
    v15 = (unsigned int)(a2 >> v13);
    --v10;
    VacbLevel = (_QWORD *)v9[v15];
    v50[v6] = v15;
    v47 = &v9[v15];
    if ( !VacbLevel )
    {
      v34 = *(_DWORD *)(v5 + 152) & 0x200;
      v35 = v34 && !v10;
      v40 = v35;
      if ( !v8 )
      {
        *(_QWORD *)&v45 = 0LL;
        *((_QWORD *)&v44 + 1) = &v44;
        DWORD2(v45) = 0;
        *(_QWORD *)&v44 = &v44;
        if ( !CcAllocateVacbLevels(v14, v34 != 0, (__int64)&v44) )
        {
          return 0;
        }
        v8 = &v44;
        v43 = &v44;
      }
      VacbLevel = CcAllocateVacbLevel((__int64)v8, v35);
      if ( v40 )
      {
        BcbListHeadLargeOffset = CcGetBcbListHeadLargeOffset(a1, v46, 0);
        for ( i = *(_QWORD **)(BcbListHeadLargeOffset + 8);
              *((_WORD *)i - 8) == 765;
              i = *(_QWORD **)(BcbListHeadLargeOffset + 8) )
        {
          BcbListHeadLargeOffset = *(_QWORD *)(BcbListHeadLargeOffset + 8);
        }
        *(_QWORD *)(BcbListHeadLargeOffset + 8) = VacbLevel + 128;
        VacbLevel[128] = BcbListHeadLargeOffset;
        VacbLevel[130] = VacbLevel + 128;
        VacbLevel[129] = VacbLevel + 130;
        VacbLevel[131] = VacbLevel + 132;
        VacbLevel[132] = VacbLevel + 130;
        VacbLevel[133] = VacbLevel + 134;
        VacbLevel[134] = VacbLevel + 132;
        VacbLevel[135] = VacbLevel + 136;
        VacbLevel[136] = VacbLevel + 134;
        VacbLevel[137] = VacbLevel + 138;
        VacbLevel[138] = VacbLevel + 136;
        VacbLevel[139] = VacbLevel + 140;
        VacbLevel[140] = VacbLevel + 138;
        VacbLevel[141] = VacbLevel + 142;
        VacbLevel[142] = VacbLevel + 140;
        VacbLevel[143] = VacbLevel + 144;
        VacbLevel[144] = VacbLevel + 142;
        VacbLevel[145] = VacbLevel + 146;
        VacbLevel[146] = VacbLevel + 144;
        VacbLevel[147] = VacbLevel + 148;
        VacbLevel[148] = VacbLevel + 146;
        VacbLevel[149] = VacbLevel + 150;
        VacbLevel[150] = VacbLevel + 148;
        VacbLevel[151] = VacbLevel + 152;
        VacbLevel[152] = VacbLevel + 150;
        VacbLevel[153] = VacbLevel + 154;
        VacbLevel[154] = VacbLevel + 152;
        VacbLevel[155] = VacbLevel + 156;
        VacbLevel[156] = VacbLevel + 154;
        VacbLevel[157] = VacbLevel + 158;
        VacbLevel[158] = VacbLevel + 156;
        VacbLevel[159] = VacbLevel + 160;
        VacbLevel[160] = VacbLevel + 158;
        VacbLevel[161] = VacbLevel + 162;
        VacbLevel[162] = VacbLevel + 160;
        VacbLevel[163] = VacbLevel + 164;
        VacbLevel[164] = VacbLevel + 162;
        VacbLevel[165] = VacbLevel + 166;
        VacbLevel[166] = VacbLevel + 164;
        VacbLevel[167] = VacbLevel + 168;
        VacbLevel[168] = VacbLevel + 166;
        VacbLevel[169] = VacbLevel + 170;
        VacbLevel[170] = VacbLevel + 168;
        VacbLevel[171] = VacbLevel + 172;
        VacbLevel[172] = VacbLevel + 170;
        VacbLevel[173] = VacbLevel + 174;
        VacbLevel[174] = VacbLevel + 172;
        VacbLevel[175] = VacbLevel + 176;
        VacbLevel[176] = VacbLevel + 174;
        VacbLevel[177] = VacbLevel + 178;
        VacbLevel[178] = VacbLevel + 176;
        VacbLevel[179] = VacbLevel + 180;
        VacbLevel[180] = VacbLevel + 178;
        VacbLevel[181] = VacbLevel + 182;
        VacbLevel[182] = VacbLevel + 180;
        VacbLevel[183] = VacbLevel + 184;
        VacbLevel[184] = VacbLevel + 182;
        VacbLevel[185] = VacbLevel + 186;
        VacbLevel[186] = VacbLevel + 184;
        VacbLevel[187] = VacbLevel + 188;
        VacbLevel[188] = VacbLevel + 186;
        VacbLevel[189] = VacbLevel + 190;
        VacbLevel[190] = VacbLevel + 188;
        VacbLevel[191] = VacbLevel + 192;
        VacbLevel[192] = VacbLevel + 190;
        VacbLevel[193] = VacbLevel + 194;
        VacbLevel[194] = VacbLevel + 192;
        VacbLevel[195] = VacbLevel + 196;
        VacbLevel[196] = VacbLevel + 194;
        VacbLevel[197] = VacbLevel + 198;
        VacbLevel[198] = VacbLevel + 196;
        VacbLevel[199] = VacbLevel + 200;
        VacbLevel[200] = VacbLevel + 198;
        VacbLevel[201] = VacbLevel + 202;
        VacbLevel[202] = VacbLevel + 200;
        VacbLevel[203] = VacbLevel + 204;
        VacbLevel[204] = VacbLevel + 202;
        VacbLevel[205] = VacbLevel + 206;
        VacbLevel[206] = VacbLevel + 204;
        VacbLevel[207] = VacbLevel + 208;
        VacbLevel[208] = VacbLevel + 206;
        VacbLevel[209] = VacbLevel + 210;
        VacbLevel[210] = VacbLevel + 208;
        VacbLevel[211] = VacbLevel + 212;
        VacbLevel[212] = VacbLevel + 210;
        VacbLevel[213] = VacbLevel + 214;
        VacbLevel[214] = VacbLevel + 212;
        VacbLevel[215] = VacbLevel + 216;
        VacbLevel[216] = VacbLevel + 214;
        VacbLevel[217] = VacbLevel + 218;
        VacbLevel[218] = VacbLevel + 216;
        VacbLevel[219] = VacbLevel + 220;
        VacbLevel[220] = VacbLevel + 218;
        VacbLevel[221] = VacbLevel + 222;
        VacbLevel[222] = VacbLevel + 220;
        VacbLevel[223] = VacbLevel + 224;
        VacbLevel[224] = VacbLevel + 222;
        VacbLevel[225] = VacbLevel + 226;
        VacbLevel[226] = VacbLevel + 224;
        VacbLevel[227] = VacbLevel + 228;
        VacbLevel[228] = VacbLevel + 226;
        VacbLevel[229] = VacbLevel + 230;
        VacbLevel[230] = VacbLevel + 228;
        VacbLevel[231] = VacbLevel + 232;
        VacbLevel[232] = VacbLevel + 230;
        VacbLevel[233] = VacbLevel + 234;
        VacbLevel[234] = VacbLevel + 232;
        VacbLevel[235] = VacbLevel + 236;
        VacbLevel[236] = VacbLevel + 234;
        VacbLevel[237] = VacbLevel + 238;
        VacbLevel[238] = VacbLevel + 236;
        VacbLevel[239] = VacbLevel + 240;
        VacbLevel[240] = VacbLevel + 238;
        VacbLevel[241] = VacbLevel + 242;
        VacbLevel[242] = VacbLevel + 240;
        VacbLevel[243] = VacbLevel + 244;
        VacbLevel[244] = VacbLevel + 242;
        VacbLevel[245] = VacbLevel + 246;
        VacbLevel[246] = VacbLevel + 244;
        VacbLevel[247] = VacbLevel + 248;
        VacbLevel[248] = VacbLevel + 246;
        VacbLevel[249] = VacbLevel + 250;
        VacbLevel[250] = VacbLevel + 248;
        VacbLevel[251] = VacbLevel + 252;
        VacbLevel[252] = VacbLevel + 250;
        VacbLevel[253] = VacbLevel + 254;
        VacbLevel[254] = VacbLevel + 252;
        VacbLevel[255] = i;
        *i = VacbLevel + 254;
      }
      *v47 = VacbLevel;
      v36 = (_DWORD *)VacbLevelReference(a1, (__int64)v9, v42);
      v5 = a1;
      ++*v36;
    }
    v6 = (unsigned int)(v6 + 1);
    v17 = (1LL << v13) - 1;
    v13 -= 7;
    a2 &= v17;
    v9 = VacbLevel;
  }
  while ( v10 );
  if ( a3 >= 0xFFFFFFFFFFFFFFFEuLL )
  {
    v18 = 1;
    v39 = 1;
    if ( a3 == -2LL )
    {
LABEL_22:
      v25 = v39;
      while ( 1 )
      {
        if ( !v10 && (*(_DWORD *)(v5 + 152) & 0x200) != 0 )
        {
          v27 = 256LL;
          v26 = 2052LL;
        }
        else
        {
          v26 = 1028LL;
          v27 = 128LL;
        }
        if ( v25 )
        {
          --*(_DWORD *)((char *)v9 + v26);
        }
        else
        {
          --LODWORD(v9[v27]);
        }
        if ( !v10 && (*(_DWORD *)(v5 + 152) & 0x200) != 0 )
        {
          v29 = 2052LL;
          v28 = 256LL;
        }
        else
        {
          v28 = 128LL;
          v29 = 1028LL;
        }
        if ( LODWORD(v9[v28]) | *(_DWORD *)((char *)v9 + v29) || !(_DWORD)v6 )
        {
          break;
        }
        v30 = v10;
        v25 = 0;
        ++v10;
        v6 = (unsigned int)(v6 - 1);
        v31 = 0;
        if ( !v30 && (*(_DWORD *)(v5 + 152) & 0x200) != 0 )
        {
          v32 = v9[128];
          v31 = 1;
          v33 = (_QWORD *)v9[255];
          *(_QWORD *)(v32 + 8) = v33;
          *v33 = v32;
        }
        CcDeallocateVacbLevel(v9, v31);
        v9 = (_QWORD *)*((_QWORD *)v48 + v6);
        v5 = a1;
        v9[v50[v6]] = 0LL;
      }
      v8 = v43;
      goto LABEL_13;
    }
  }
  else
  {
    v18 = 0;
    v39 = 0;
    VacbLevel[(unsigned int)(a2 >> v13)] = a3;
  }
  if ( !a3 )
  {
    goto LABEL_22;
  }
  v19 = 2052LL;
  v20 = 256LL;
  if ( (*(_DWORD *)(v5 + 152) & 0x200) == 0 )
  {
    v19 = 1028LL;
    v20 = 128LL;
  }
  if ( v18 )
  {
    ++*(_DWORD *)((char *)VacbLevel + v19);
  }
  else
  {
    ++LODWORD(VacbLevel[v20]);
  }
LABEL_13:
  if ( v8 == &v44 )
  {
    while ( 1 )
    {
      v21 = *(_QWORD **)v8;
      if ( *(__int128 **)v8 == v8 )
      {
        break;
      }
      if ( (__int128 *)v21[1] != v8 || (v24 = *v21, *(_QWORD **)(*v21 + 8LL) != v21) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v24;
      *(_QWORD *)(v24 + 8) = v8;
      ExFreeToNPagedLookasideList(&CcVacbLevelLookasideList, v21);
      --*((_DWORD *)v8 + 6);
    }
    v22 = (void *)*((_QWORD *)v8 + 2);
    if ( v22 )
    {
      ExFreeToNPagedLookasideList(&CcVacbLevelLookasideList, v22);
      *((_QWORD *)v8 + 2) = 0LL;
    }
  }
  return 1;
}
