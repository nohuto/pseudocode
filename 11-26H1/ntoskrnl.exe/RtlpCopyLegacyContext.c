/*
 * XREFs of RtlpCopyLegacyContext
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 * Callees:
 *     Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline
 */

void __fastcall RtlpCopyLegacyContext(char a1, __int64 a2, int a3, __int64 a4)
{
  __int128 *v8; // rbx
  __int64 v9; // rdx
  __int128 *v10; // rdi
  __int128 v11; // xmm0
  __int128 *v12; // rcx
  __int128 *v13; // rax
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int128 *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int128 v19; // xmm0
  int IsEnabledNoReportingNoInline; // edx
  int v21; // r8d
  __int64 v22; // rdx
  __int128 *v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rax
  __int128 v26; // xmm0
  __int64 v27; // rax
  __int128 *v28; // rcx
  __int128 v29; // xmm0

  if ( (a3 & 0x10000) != 0 )
  {
    *(_DWORD *)a2 = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
        v8 = (__int128 *)(a2 + 204);
        v9 = 2LL;
        v10 = (__int128 *)(a4 + 204);
        do
        {
          v8 += 8;
          v11 = *v10;
          v10 += 8;
          *(v8 - 8) = v11;
          *(v8 - 7) = *(v10 - 7);
          *(v8 - 6) = *(v10 - 6);
          *(v8 - 5) = *(v10 - 5);
          *(v8 - 4) = *(v10 - 4);
          *(v8 - 3) = *(v10 - 3);
          *(v8 - 2) = *(v10 - 2);
          *(v8 - 1) = *(v10 - 1);
          --v9;
        }
        while ( v9 );
        *v8 = *v10;
        v8[1] = v10[1];
      }
    }
  }
  else if ( (a3 & 0x100000) != 0 )
  {
    *(_DWORD *)(a2 + 48) = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
        v12 = (__int128 *)(a4 + 256);
        *(_DWORD *)(a2 + 52) = *(_DWORD *)(a4 + 52);
        v13 = (__int128 *)(a2 + 256);
        v14 = 3LL;
        do
        {
          v13 += 8;
          v15 = *v12;
          v12 += 8;
          *(v13 - 8) = v15;
          *(v13 - 7) = *(v12 - 7);
          *(v13 - 6) = *(v12 - 6);
          *(v13 - 5) = *(v12 - 5);
          *(v13 - 4) = *(v12 - 4);
          *(v13 - 3) = *(v12 - 3);
          *(v13 - 2) = *(v12 - 2);
          *(v13 - 1) = *(v12 - 1);
          --v14;
        }
        while ( v14 );
        *v13 = *v12;
        v13[1] = v12[1];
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
  }
  else if ( (a3 & 0x200000) != 0 )
  {
    *(_DWORD *)a2 = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
        v16 = (__int128 *)(a4 + 80);
        *(_DWORD *)(a2 + 72) = *(_DWORD *)(a4 + 72);
        v17 = a2 + 80;
        v18 = 2LL;
        do
        {
          v17 += 128LL;
          v19 = *v16;
          v16 += 8;
          *(_OWORD *)(v17 - 128) = v19;
          *(_OWORD *)(v17 - 112) = *(v16 - 7);
          *(_OWORD *)(v17 - 96) = *(v16 - 6);
          *(_OWORD *)(v17 - 80) = *(v16 - 5);
          *(_OWORD *)(v17 - 64) = *(v16 - 4);
          *(_OWORD *)(v17 - 48) = *(v16 - 3);
          *(_OWORD *)(v17 - 32) = *(v16 - 2);
          *(_OWORD *)(v17 - 16) = *(v16 - 1);
          --v18;
        }
        while ( v18 );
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
  }
  else if ( (a3 & 0x400000) != 0 )
  {
    IsEnabledNoReportingNoInline = Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline();
    *(_DWORD *)a2 = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
      v21 = a3 | 0x4000C0;
      v22 = 2LL;
      if ( (a3 & 0x400004) != 0x400004 )
      {
        v21 = a3;
      }
      if ( (v21 & 0x400040) == 0x400040 )
      {
        v23 = (__int128 *)(a4 + 272);
        *(_DWORD *)(a2 + 784) = *(_DWORD *)(a4 + 784);
        v24 = 2LL;
        *(_DWORD *)(a2 + 788) = *(_DWORD *)(a4 + 788);
        v25 = a2 + 272;
        do
        {
          v25 += 128LL;
          v26 = *v23;
          v23 += 8;
          *(_OWORD *)(v25 - 128) = v26;
          *(_OWORD *)(v25 - 112) = *(v23 - 7);
          *(_OWORD *)(v25 - 96) = *(v23 - 6);
          *(_OWORD *)(v25 - 80) = *(v23 - 5);
          *(_OWORD *)(v25 - 64) = *(v23 - 4);
          *(_OWORD *)(v25 - 48) = *(v23 - 3);
          *(_OWORD *)(v25 - 32) = *(v23 - 2);
          *(_OWORD *)(v25 - 16) = *(v23 - 1);
          --v24;
        }
        while ( v24 );
      }
      if ( (v21 & 0x400080) == 0x400080 )
      {
        v27 = a2 + 528;
        v28 = (__int128 *)(a4 + 528);
        do
        {
          v27 += 128LL;
          v29 = *v28;
          v28 += 8;
          *(_OWORD *)(v27 - 128) = v29;
          *(_OWORD *)(v27 - 112) = *(v28 - 7);
          *(_OWORD *)(v27 - 96) = *(v28 - 6);
          *(_OWORD *)(v27 - 80) = *(v28 - 5);
          *(_OWORD *)(v27 - 64) = *(v28 - 4);
          *(_OWORD *)(v27 - 48) = *(v28 - 3);
          *(_OWORD *)(v27 - 32) = *(v28 - 2);
          *(_OWORD *)(v27 - 16) = *(v28 - 1);
          --v22;
        }
        while ( v22 );
      }
      if ( (v21 & 0x400008) == 0x400008 )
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
}
