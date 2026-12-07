/*
 * XREFs of ?AllocateSessionGlobalsArea@Base@Gre@@YA_NXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     PALLOCMEM
 */

bool __fastcall Gre::Base::AllocateSessionGlobalsArea(Gre::Base *this)
{
  __int64 SessionState; // rbx
  _OWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  const char *v10; // r8
  __int128 v11; // xmm0
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  __int128 v15; // xmm1
  _OWORD *v16; // rcx
  __int128 v17; // xmm1
  __int128 v18; // xmm1

  SessionState = W32GetSessionState(this);
  v2 = (_OWORD *)PALLOCMEM(0x16A0uLL, 0x31474747u);
  *(_QWORD *)(SessionState + 88) = v2;
  if ( v2 )
  {
    v4 = W32GetSessionState(v3);
    v5 = &unk_140273720;
    v6 = 3LL;
    v7 = *(_QWORD *)(v4 + 88);
    v8 = (_OWORD *)(v7 + 672);
    do
    {
      *v8 = *v5;
      v8[1] = v5[1];
      v8[2] = v5[2];
      v8[3] = v5[3];
      v8[4] = v5[4];
      v8[5] = v5[5];
      v8[6] = v5[6];
      v8 += 8;
      v9 = v5[7];
      v5 += 8;
      *(v8 - 1) = v9;
      --v6;
    }
    while ( v6 );
    v10 = "COSP";
    *v8 = *v5;
    v8[1] = v5[1];
    v8[2] = v5[2];
    v8[3] = v5[3];
    v11 = v5[4];
    *(_DWORD *)(v7 + 3776) = 3;
    v12 = v7 + 2336;
    *(_DWORD *)(v7 + 1328) = 1;
    v13 = 4LL;
    v8[4] = v11;
    *(_DWORD *)(v7 + 1332) = 1;
    *(_DWORD *)(v7 + 1336) = 1;
    *(_DWORD *)(v7 + 1340) = 1;
    *(_DWORD *)(v7 + 1360) = -1;
    *(_OWORD *)(v7 + 3780) = xmmword_140273680;
    *(_OWORD *)(v7 + 3796) = xmmword_140273690;
    *(_OWORD *)(v7 + 3812) = xmmword_1402736A0;
    *(_OWORD *)(v7 + 3828) = xmmword_1402736B0;
    *(_OWORD *)(v7 + 3844) = xmmword_1402736C0;
    *(_DWORD *)(v7 + 3860) = 0xFFFFFF;
    v14 = 4LL;
    do
    {
      *(_OWORD *)v12 = *(_OWORD *)v10;
      *(_OWORD *)(v12 + 16) = *((_OWORD *)v10 + 1);
      *(_OWORD *)(v12 + 32) = *((_OWORD *)v10 + 2);
      *(_OWORD *)(v12 + 48) = *((_OWORD *)v10 + 3);
      *(_OWORD *)(v12 + 64) = *((_OWORD *)v10 + 4);
      *(_OWORD *)(v12 + 80) = *((_OWORD *)v10 + 5);
      *(_OWORD *)(v12 + 96) = *((_OWORD *)v10 + 6);
      v12 += 128LL;
      v15 = *((_OWORD *)v10 + 7);
      v10 += 128;
      *(_OWORD *)(v12 - 16) = v15;
      --v14;
    }
    while ( v14 );
    *(_OWORD *)v12 = *(_OWORD *)v10;
    *(_OWORD *)(v12 + 16) = *((_OWORD *)v10 + 1);
    *(_OWORD *)(v12 + 32) = *((_OWORD *)v10 + 2);
    *(_OWORD *)(v12 + 48) = *((_OWORD *)v10 + 3);
    *(_QWORD *)(v12 + 64) = *((_QWORD *)v10 + 8);
    *(_DWORD *)(v12 + 72) = *((_DWORD *)v10 + 18);
    v2 = (_OWORD *)(v7 + 3160);
    v16 = &gxsadrvfnMulti;
    *(_DWORD *)(v7 + 2924) = 1;
    do
    {
      *v2 = *v16;
      v2[1] = v16[1];
      v2[2] = v16[2];
      v2[3] = v16[3];
      v2[4] = v16[4];
      v2[5] = v16[5];
      v2[6] = v16[6];
      v2 += 8;
      v17 = v16[7];
      v16 += 8;
      *(v2 - 1) = v17;
      --v13;
    }
    while ( v13 );
    *v2 = *v16;
    v18 = v16[1];
    *(_DWORD *)(v7 + 3704) = 6;
    *(_QWORD *)(v7 + 3712) = 0LL;
    v2[1] = v18;
    *(_DWORD *)(v7 + 4232) = 1;
    LOBYTE(v2) = 1;
    *(_OWORD *)(v7 + 32) = *(_OWORD *)&gxsReferenceTrackerCountedTypes;
    *(_OWORD *)(v7 + 48) = xmmword_1402736F0;
    *(_OWORD *)(v7 + 64) = xmmword_140273700;
    *(_OWORD *)(v7 + 80) = xmmword_140273710;
    *(_QWORD *)(v7 + 4344) = v7 + 4272;
    *(_DWORD *)(v7 + 4356) = 4096;
    *(_DWORD *)(v7 + 4368) = 0;
    *(_QWORD *)(v7 + 5780) = 0LL;
  }
  return (char)v2;
}
