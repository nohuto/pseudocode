/*
 * XREFs of ?SetGlobalWallpaperSettings@@YAHPEBUtagWALLPAPERSETTINGS@@@Z
 * Callers:
 *     xxxSetDeskWallpaper
 * Callees:
 *     ReleaseWallpaperSettings
 */

__int64 __fastcall SetGlobalWallpaperSettings(const struct tagWALLPAPERSETTINGS *a1, int a2, __int64 a3)
{
  const struct tagWALLPAPERSETTINGS *v3; // rdi
  unsigned int v4; // esi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  _DWORD *v8; // rdx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  _OWORD *v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 UserSessionState; // rax
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rbx
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  int v41; // edx
  __int64 v42; // r8
  __int64 v43; // rbx
  _OWORD *v44; // rcx
  __int64 v45; // rax
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  _BYTE v61[528]; // [rsp+20h] [rbp-218h] BYREF

  v3 = a1;
  v4 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 63920) )
  {
    v8 = *(_DWORD **)(W32GetUserSessionState(v6, v5, v7) + 63920);
    if ( *v8 == 1 )
    {
      v11 = 4LL;
      v12 = 4LL;
      v13 = v61;
      do
      {
        v14 = *((_OWORD *)v3 + 1);
        *v13 = *(_OWORD *)v3;
        v15 = *((_OWORD *)v3 + 2);
        v13[1] = v14;
        v16 = *((_OWORD *)v3 + 3);
        v13[2] = v15;
        v17 = *((_OWORD *)v3 + 4);
        v13[3] = v16;
        v18 = *((_OWORD *)v3 + 5);
        v13[4] = v17;
        v19 = *((_OWORD *)v3 + 6);
        v13[5] = v18;
        v20 = *((_OWORD *)v3 + 7);
        v3 = (const struct tagWALLPAPERSETTINGS *)((char *)v3 + 128);
        v13[6] = v19;
        v13 += 8;
        *(v13 - 1) = v20;
        --v12;
      }
      while ( v12 );
      *(_DWORD *)v13 = *(_DWORD *)v3;
      v21 = *(_OWORD **)(W32GetUserSessionState((_DWORD)v13, (_DWORD)v8, v10) + 63920);
      v22 = v61;
      do
      {
        v23 = v22[1];
        *v21 = *v22;
        v24 = v22[2];
        v21[1] = v23;
        v25 = v22[3];
        v21[2] = v24;
        v26 = v22[4];
        v21[3] = v25;
        v27 = v22[5];
        v21[4] = v26;
        v28 = v22[6];
        v21[5] = v27;
        v29 = v22[7];
        v22 += 8;
        v21[6] = v28;
        v21 += 8;
        *(v21 - 1) = v29;
        --v11;
      }
      while ( v11 );
LABEL_14:
      v4 = 1;
      *(_DWORD *)v21 = *(_DWORD *)v22;
      return v4;
    }
    UserSessionState = W32GetUserSessionState(v9, (_DWORD)v8, v10);
    ReleaseWallpaperSettings(*(_DWORD **)(UserSessionState + 63920));
    *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 63920) = 0LL;
  }
  v34 = Win32AllocPoolZInit(516LL, 1347908437LL);
  *(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 63920) = v34;
  if ( *(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 63920) )
  {
    v43 = 4LL;
    v44 = v61;
    v45 = 4LL;
    do
    {
      v46 = *((_OWORD *)v3 + 1);
      *v44 = *(_OWORD *)v3;
      v47 = *((_OWORD *)v3 + 2);
      v44[1] = v46;
      v48 = *((_OWORD *)v3 + 3);
      v44[2] = v47;
      v49 = *((_OWORD *)v3 + 4);
      v44[3] = v48;
      v50 = *((_OWORD *)v3 + 5);
      v44[4] = v49;
      v51 = *((_OWORD *)v3 + 6);
      v44[5] = v50;
      v52 = *((_OWORD *)v3 + 7);
      v3 = (const struct tagWALLPAPERSETTINGS *)((char *)v3 + 128);
      v44[6] = v51;
      v44 += 8;
      *(v44 - 1) = v52;
      --v45;
    }
    while ( v45 );
    *(_DWORD *)v44 = *(_DWORD *)v3;
    v21 = *(_OWORD **)(W32GetUserSessionState((_DWORD)v44, v41, v42) + 63920);
    v22 = v61;
    do
    {
      v53 = v22[1];
      *v21 = *v22;
      v54 = v22[2];
      v21[1] = v53;
      v55 = v22[3];
      v21[2] = v54;
      v56 = v22[4];
      v21[3] = v55;
      v57 = v22[5];
      v21[4] = v56;
      v58 = v22[6];
      v21[5] = v57;
      v59 = v22[7];
      v22 += 8;
      v21[6] = v58;
      v21 += 8;
      *(v21 - 1) = v59;
      --v43;
    }
    while ( v43 );
    goto LABEL_14;
  }
  return v4;
}
