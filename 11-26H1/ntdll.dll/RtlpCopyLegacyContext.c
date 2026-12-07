/*
 * XREFs of RtlpCopyLegacyContext
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 * Callees:
 *     Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline
 */

void __fastcall RtlpCopyLegacyContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int128 *v7; // rbx
  __int64 v8; // rdx
  __int128 *v9; // rdi
  __int128 v10; // xmm0
  __int128 *v11; // rcx
  __int128 *v12; // rax
  __int64 v13; // rdx
  __int128 v14; // xmm0
  __int128 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int128 v18; // xmm0
  int IsEnabledNoReportingNoInline; // r8d
  int v20; // r8d
  __int64 v21; // rdx
  __int128 *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int128 *v27; // rcx
  __int128 v28; // xmm0

  if ( (a3 & 0x10000) != 0 )
  {
    *(_DWORD *)a2 = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      *(_DWORD *)a2 = *(_DWORD *)a4 ^ (a3 ^ *(_DWORD *)a4) & 0x67FFFFFF;
    }
    if ( (a3 & 0x10001) == 0x10001 )
    {
      *(_DWORD *)(a2 + 180) = *(_DWORD *)(a4 + 180);
      *(_DWORD *)(a2 + 184) = *(_DWORD *)(a4 + 184);
      *(_DWORD *)(a2 + 188) = *(_DWORD *)(a4 + 188);
      *(_DWORD *)(a2 + 192) = *(_DWORD *)(a4 + 192);
      *(_DWORD *)(a2 + 196) = *(_DWORD *)(a4 + 196);
      *(_DWORD *)(a2 + 200) = *(_DWORD *)(a4 + 200);
    }
    if ( (a3 & 0x10002) == 0x10002 )
    {
      *(_DWORD *)(a2 + 156) = *(_DWORD *)(a4 + 156);
      *(_DWORD *)(a2 + 160) = *(_DWORD *)(a4 + 160);
      *(_DWORD *)(a2 + 164) = *(_DWORD *)(a4 + 164);
      *(_DWORD *)(a2 + 172) = *(_DWORD *)(a4 + 172);
      *(_DWORD *)(a2 + 168) = *(_DWORD *)(a4 + 168);
      *(_DWORD *)(a2 + 176) = *(_DWORD *)(a4 + 176);
    }
    if ( (a3 & 0x10004) == 0x10004 )
    {
      *(_DWORD *)(a2 + 140) = *(_DWORD *)(a4 + 140);
      *(_DWORD *)(a2 + 144) = *(_DWORD *)(a4 + 144);
      *(_DWORD *)(a2 + 148) = *(_DWORD *)(a4 + 148);
      *(_DWORD *)(a2 + 152) = *(_DWORD *)(a4 + 152);
    }
    if ( (a3 & 0x10008) == 0x10008 )
    {
      *(_OWORD *)(a2 + 28) = *(_OWORD *)(a4 + 28);
      *(_OWORD *)(a2 + 44) = *(_OWORD *)(a4 + 44);
      *(_OWORD *)(a2 + 60) = *(_OWORD *)(a4 + 60);
      *(_OWORD *)(a2 + 76) = *(_OWORD *)(a4 + 76);
      *(_OWORD *)(a2 + 92) = *(_OWORD *)(a4 + 92);
      *(_OWORD *)(a2 + 108) = *(_OWORD *)(a4 + 108);
      *(_OWORD *)(a2 + 124) = *(_OWORD *)(a4 + 124);
    }
    if ( (a3 & 0x10010) == 0x10010 )
    {
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(a4 + 4);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a4 + 8);
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(a4 + 12);
      *(_DWORD *)(a2 + 16) = *(_DWORD *)(a4 + 16);
      *(_DWORD *)(a2 + 20) = *(_DWORD *)(a4 + 20);
      *(_DWORD *)(a2 + 24) = *(_DWORD *)(a4 + 24);
    }
    if ( (a3 & 0x10020) == 0x10020 )
    {
      v7 = (__int128 *)(a2 + 204);
      v8 = 2LL;
      v9 = (__int128 *)(a4 + 204);
      do
      {
        v7 += 8;
        v10 = *v9;
        v9 += 8;
        *(v7 - 8) = v10;
        *(v7 - 7) = *(v9 - 7);
        *(v7 - 6) = *(v9 - 6);
        *(v7 - 5) = *(v9 - 5);
        *(v7 - 4) = *(v9 - 4);
        *(v7 - 3) = *(v9 - 3);
        *(v7 - 2) = *(v9 - 2);
        *(v7 - 1) = *(v9 - 1);
        --v8;
      }
      while ( v8 );
      *v7 = *v9;
      v7[1] = v9[1];
    }
  }
  else if ( (a3 & 0x100000) != 0 )
  {
    *(_DWORD *)(a2 + 48) = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      *(_DWORD *)(a2 + 48) = *(_DWORD *)(a4 + 48) ^ (a3 ^ *(_DWORD *)(a4 + 48)) & 0x67FFFFFF;
    }
    if ( (a3 & 0x100001) == 0x100001 )
    {
      *(_QWORD *)(a2 + 248) = *(_QWORD *)(a4 + 248);
      *(_WORD *)(a2 + 56) = *(_WORD *)(a4 + 56);
      *(_WORD *)(a2 + 66) = *(_WORD *)(a4 + 66);
      *(_QWORD *)(a2 + 152) = *(_QWORD *)(a4 + 152);
      *(_DWORD *)(a2 + 68) = *(_DWORD *)(a4 + 68);
    }
    if ( (a3 & 0x100002) == 0x100002 )
    {
      *(_OWORD *)(a2 + 120) = *(_OWORD *)(a4 + 120);
      *(_OWORD *)(a2 + 136) = *(_OWORD *)(a4 + 136);
      *(_OWORD *)(a2 + 160) = *(_OWORD *)(a4 + 160);
      *(_OWORD *)(a2 + 176) = *(_OWORD *)(a4 + 176);
      *(_OWORD *)(a2 + 192) = *(_OWORD *)(a4 + 192);
      *(_OWORD *)(a2 + 208) = *(_OWORD *)(a4 + 208);
      *(_OWORD *)(a2 + 224) = *(_OWORD *)(a4 + 224);
      *(_QWORD *)(a2 + 240) = *(_QWORD *)(a4 + 240);
    }
    if ( (a3 & 0x100004) == 0x100004 )
    {
      *(_WORD *)(a2 + 64) = *(_WORD *)(a4 + 64);
      *(_WORD *)(a2 + 62) = *(_WORD *)(a4 + 62);
      *(_WORD *)(a2 + 60) = *(_WORD *)(a4 + 60);
      *(_WORD *)(a2 + 58) = *(_WORD *)(a4 + 58);
    }
    if ( (a3 & 0x100008) == 0x100008 )
    {
      v11 = (__int128 *)(a4 + 256);
      *(_DWORD *)(a2 + 52) = *(_DWORD *)(a4 + 52);
      v12 = (__int128 *)(a2 + 256);
      v13 = 3LL;
      do
      {
        v12 += 8;
        v14 = *v11;
        v11 += 8;
        *(v12 - 8) = v14;
        *(v12 - 7) = *(v11 - 7);
        *(v12 - 6) = *(v11 - 6);
        *(v12 - 5) = *(v11 - 5);
        *(v12 - 4) = *(v11 - 4);
        *(v12 - 3) = *(v11 - 3);
        *(v12 - 2) = *(v11 - 2);
        *(v12 - 1) = *(v11 - 1);
        --v13;
      }
      while ( v13 );
      *v12 = *v11;
      v12[1] = v11[1];
    }
    if ( (a3 & 0x100010) == 0x100010 )
    {
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(a4 + 72);
      *(_OWORD *)(a2 + 88) = *(_OWORD *)(a4 + 88);
      *(_OWORD *)(a2 + 104) = *(_OWORD *)(a4 + 104);
      *(_OWORD *)(a2 + 1200) = *(_OWORD *)(a4 + 1200);
      *(_OWORD *)(a2 + 1216) = *(_OWORD *)(a4 + 1216);
    }
  }
  else if ( (a3 & 0x200000) != 0 )
  {
    *(_DWORD *)a2 = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      *(_DWORD *)a2 = *(_DWORD *)a4 ^ (a3 ^ *(_DWORD *)a4) & 0x67FFFFFF;
    }
    if ( (a3 & 0x200001) == 0x200001 )
    {
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(a4 + 64);
      *(_DWORD *)(a2 + 56) = *(_DWORD *)(a4 + 56);
      *(_DWORD *)(a2 + 60) = *(_DWORD *)(a4 + 60);
      *(_DWORD *)(a2 + 68) = *(_DWORD *)(a4 + 68);
    }
    if ( (a3 & 0x200002) == 0x200002 )
    {
      *(_OWORD *)(a2 + 4) = *(_OWORD *)(a4 + 4);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)(a4 + 20);
      *(_OWORD *)(a2 + 36) = *(_OWORD *)(a4 + 36);
      *(_DWORD *)(a2 + 52) = *(_DWORD *)(a4 + 52);
    }
    if ( (a3 & 0x200004) == 0x200004 )
    {
      v15 = (__int128 *)(a4 + 80);
      *(_DWORD *)(a2 + 72) = *(_DWORD *)(a4 + 72);
      v16 = a2 + 80;
      v17 = 2LL;
      do
      {
        v16 += 128LL;
        v18 = *v15;
        v15 += 8;
        *(_OWORD *)(v16 - 128) = v18;
        *(_OWORD *)(v16 - 112) = *(v15 - 7);
        *(_OWORD *)(v16 - 96) = *(v15 - 6);
        *(_OWORD *)(v16 - 80) = *(v15 - 5);
        *(_OWORD *)(v16 - 64) = *(v15 - 4);
        *(_OWORD *)(v16 - 48) = *(v15 - 3);
        *(_OWORD *)(v16 - 32) = *(v15 - 2);
        *(_OWORD *)(v16 - 16) = *(v15 - 1);
        --v17;
      }
      while ( v17 );
    }
    if ( (a3 & 0x200008) == 0x200008 )
    {
      *(_OWORD *)(a2 + 336) = *(_OWORD *)(a4 + 336);
      *(_OWORD *)(a2 + 352) = *(_OWORD *)(a4 + 352);
      *(_OWORD *)(a2 + 368) = *(_OWORD *)(a4 + 368);
      *(_OWORD *)(a2 + 384) = *(_OWORD *)(a4 + 384);
      *(_DWORD *)(a2 + 400) = *(_DWORD *)(a4 + 400);
      *(_DWORD *)(a2 + 404) = *(_DWORD *)(a4 + 404);
    }
  }
  else if ( (a3 & 0x400000) != 0 )
  {
    IsEnabledNoReportingNoInline = Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline();
    *(_DWORD *)a2 = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      *(_DWORD *)a2 = *(_DWORD *)a4 ^ (a3 ^ *(_DWORD *)a4) & 0x67FFFFFF;
    }
    if ( (a3 & 0x400001) == 0x400001 )
    {
      *(_QWORD *)(a2 + 264) = *(_QWORD *)(a4 + 264);
      *(_QWORD *)(a2 + 256) = *(_QWORD *)(a4 + 256);
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(a4 + 4);
      if ( IsEnabledNoReportingNoInline )
      {
        *(_QWORD *)(a2 + 240) = *(_QWORD *)(a4 + 240);
        *(_QWORD *)(a2 + 248) = *(_QWORD *)(a4 + 248);
      }
    }
    if ( (a3 & 0x400002) == 0x400002 )
    {
      *(_OWORD *)(a2 + 8) = *(_OWORD *)(a4 + 8);
      *(_OWORD *)(a2 + 24) = *(_OWORD *)(a4 + 24);
      *(_OWORD *)(a2 + 40) = *(_OWORD *)(a4 + 40);
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(a4 + 56);
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(a4 + 72);
      *(_OWORD *)(a2 + 88) = *(_OWORD *)(a4 + 88);
      *(_OWORD *)(a2 + 104) = *(_OWORD *)(a4 + 104);
      *(_OWORD *)(a2 + 120) = *(_OWORD *)(a4 + 120);
      *(_OWORD *)(a2 + 136) = *(_OWORD *)(a4 + 136);
      *(_OWORD *)(a2 + 160) = *(_OWORD *)(a4 + 160);
      *(_OWORD *)(a2 + 176) = *(_OWORD *)(a4 + 176);
      *(_OWORD *)(a2 + 192) = *(_OWORD *)(a4 + 192);
      *(_OWORD *)(a2 + 208) = *(_OWORD *)(a4 + 208);
      *(_OWORD *)(a2 + 224) = *(_OWORD *)(a4 + 224);
      if ( !IsEnabledNoReportingNoInline )
      {
        *(_QWORD *)(a2 + 240) = *(_QWORD *)(a4 + 240);
        *(_QWORD *)(a2 + 248) = *(_QWORD *)(a4 + 248);
      }
    }
    if ( (a3 & 0x400010) == 0x400010 )
    {
      *(_QWORD *)(a2 + 152) = *(_QWORD *)(a4 + 152);
    }
    v20 = a3 | 0x4000C0;
    v21 = 2LL;
    if ( (a3 & 0x400004) != 0x400004 )
    {
      v20 = a3;
    }
    if ( (v20 & 0x400040) == 0x400040 )
    {
      v22 = (__int128 *)(a4 + 272);
      *(_DWORD *)(a2 + 784) = *(_DWORD *)(a4 + 784);
      v23 = 2LL;
      *(_DWORD *)(a2 + 788) = *(_DWORD *)(a4 + 788);
      v24 = a2 + 272;
      do
      {
        v24 += 128LL;
        v25 = *v22;
        v22 += 8;
        *(_OWORD *)(v24 - 128) = v25;
        *(_OWORD *)(v24 - 112) = *(v22 - 7);
        *(_OWORD *)(v24 - 96) = *(v22 - 6);
        *(_OWORD *)(v24 - 80) = *(v22 - 5);
        *(_OWORD *)(v24 - 64) = *(v22 - 4);
        *(_OWORD *)(v24 - 48) = *(v22 - 3);
        *(_OWORD *)(v24 - 32) = *(v22 - 2);
        *(_OWORD *)(v24 - 16) = *(v22 - 1);
        --v23;
      }
      while ( v23 );
    }
    if ( (v20 & 0x400080) == 0x400080 )
    {
      v26 = a2 + 528;
      v27 = (__int128 *)(a4 + 528);
      do
      {
        v26 += 128LL;
        v28 = *v27;
        v27 += 8;
        *(_OWORD *)(v26 - 128) = v28;
        *(_OWORD *)(v26 - 112) = *(v27 - 7);
        *(_OWORD *)(v26 - 96) = *(v27 - 6);
        *(_OWORD *)(v26 - 80) = *(v27 - 5);
        *(_OWORD *)(v26 - 64) = *(v27 - 4);
        *(_OWORD *)(v26 - 48) = *(v27 - 3);
        *(_OWORD *)(v26 - 32) = *(v27 - 2);
        *(_OWORD *)(v26 - 16) = *(v27 - 1);
        --v21;
      }
      while ( v21 );
    }
    if ( (v20 & 0x400008) == 0x400008 )
    {
      *(_OWORD *)(a2 + 824) = *(_OWORD *)(a4 + 824);
      *(_OWORD *)(a2 + 840) = *(_OWORD *)(a4 + 840);
      *(_OWORD *)(a2 + 856) = *(_OWORD *)(a4 + 856);
      *(_OWORD *)(a2 + 872) = *(_OWORD *)(a4 + 872);
      *(_OWORD *)(a2 + 792) = *(_OWORD *)(a4 + 792);
      *(_OWORD *)(a2 + 808) = *(_OWORD *)(a4 + 808);
      *(_OWORD *)(a2 + 896) = *(_OWORD *)(a4 + 896);
      *(_QWORD *)(a2 + 888) = *(_QWORD *)(a4 + 888);
    }
  }
}
