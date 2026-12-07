/*
 * XREFs of IopSaveRestoreConfiguration
 * Callers:
 *     PnpFindBestConfigurationWorker
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IopSaveRestoreConfiguration(__int64 a1, unsigned int a2, _QWORD **a3, char a4)
{
  unsigned int i; // r10d
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // eax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v21; // rcx
  int v22; // eax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  _QWORD *result; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm1

  for ( i = 0; i < a2; ++i )
  {
    v8 = *(_QWORD *)(a1 + ((unsigned __int64)i << 6) + 32);
    if ( a4 )
    {
      *(_QWORD *)(v8 + 24) = *(_QWORD *)(v8 + 16);
      v9 = 16LL;
    }
    else
    {
      *(_QWORD *)(v8 + 16) = *(_QWORD *)(v8 + 24);
      v9 = 24LL;
    }
    v10 = *(_QWORD *)(v9 + v8);
    v11 = *(_QWORD *)v10 + 24LL;
    v12 = *(_QWORD *)v10 + 8 * (*(unsigned int *)(*(_QWORD *)v10 + 20LL) + 3LL);
    if ( v11 < v12 )
    {
      if ( a4 )
      {
        do
        {
          if ( *(_BYTE *)(*(_QWORD *)v11 + 8LL) )
          {
            v13 = *(_QWORD *)(*(_QWORD *)v11 + 32LL);
            v14 = *(_DWORD *)(v13 + 152);
            v15 = *(_OWORD *)(v13 + 56);
            *(_OWORD *)(v13 + 160) = *(_OWORD *)(v13 + 40);
            v16 = *(_OWORD *)(v13 + 72);
            *(_OWORD *)(v13 + 176) = v15;
            v17 = *(_OWORD *)(v13 + 88);
            *(_OWORD *)(v13 + 192) = v16;
            v18 = *(_OWORD *)(v13 + 104);
            *(_OWORD *)(v13 + 208) = v17;
            v19 = *(_OWORD *)(v13 + 120);
            *(_OWORD *)(v13 + 224) = v18;
            v20 = *(_OWORD *)(v13 + 136);
            *(_OWORD *)(v13 + 240) = v19;
            *(_OWORD *)(v13 + 256) = v20;
            *(_DWORD *)(v13 + 272) = v14;
          }
          v11 += 8LL;
        }
        while ( v11 < v12 );
      }
      else
      {
        do
        {
          if ( *(_BYTE *)(*(_QWORD *)v11 + 8LL) )
          {
            v21 = *(_QWORD *)(*(_QWORD *)v11 + 32LL);
            v22 = *(_DWORD *)(v21 + 272);
            v23 = *(_OWORD *)(v21 + 176);
            *(_OWORD *)(v21 + 40) = *(_OWORD *)(v21 + 160);
            v24 = *(_OWORD *)(v21 + 192);
            *(_OWORD *)(v21 + 56) = v23;
            v25 = *(_OWORD *)(v21 + 208);
            *(_OWORD *)(v21 + 72) = v24;
            v26 = *(_OWORD *)(v21 + 224);
            *(_OWORD *)(v21 + 88) = v25;
            v27 = *(_OWORD *)(v21 + 240);
            *(_OWORD *)(v21 + 104) = v26;
            v28 = *(_OWORD *)(v21 + 256);
            *(_OWORD *)(v21 + 120) = v27;
            *(_OWORD *)(v21 + 136) = v28;
            *(_DWORD *)(v21 + 152) = v22;
          }
          v11 += 8LL;
        }
        while ( v11 < v12 );
      }
    }
  }
  for ( result = *a3; result != a3; result = (_QWORD *)*result )
  {
    if ( a4 )
    {
      v30 = *(_OWORD *)result;
      *((_OWORD *)result - 2) = *((_OWORD *)result - 3);
      *((_OWORD *)result - 1) = v30;
    }
    else
    {
      v31 = *((_OWORD *)result - 1);
      *((_OWORD *)result - 3) = *((_OWORD *)result - 2);
      *(_OWORD *)result = v31;
    }
  }
  return result;
}
