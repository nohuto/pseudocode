/*
 * XREFs of DrvCollectDriverFailureData
 * Callers:
 *     ?DrvDriverFailure@@YAJXZ
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

unsigned __int64 __fastcall DrvCollectDriverFailureData(unsigned __int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  const wchar_t *v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // r10d
  __int64 v15; // r11
  _OWORD *v16; // rcx
  __int64 v17; // r9
  __int128 v18; // xmm1
  __int16 *v19; // rcx
  __int16 v20; // di
  __int64 v21; // r9
  __int64 v22; // rsi

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  result = Win32AllocPoolImpl(64LL, 0x138uLL, 1936876615LL);
  v7 = result;
  if ( result )
  {
    *(_QWORD *)(result + 304) = a2;
    *(_DWORD *)result = *(_DWORD *)(v4 + 1148);
    *(_QWORD *)(result + 4) = 0LL;
    *(_DWORD *)(result + 12) = *(_DWORD *)(v4 + 1152);
    v8 = *(unsigned __int16 *)(v4 + 1168);
    *(_WORD *)(result + 16) = v8;
    *a1 = result;
    *(_DWORD *)(result + 20) = *(_DWORD *)(v4 + 1172);
    *(_DWORD *)(result + 24) = *(_DWORD *)(v4 + 1176);
    *(_DWORD *)(result + 28) = *(_DWORD *)(v4 + 1180);
    *(_QWORD *)(result + 32) = *(_QWORD *)(v4 + 1184);
    *(_QWORD *)(result + 40) = *(_QWORD *)(v4 + 1192);
    *(_DWORD *)(result + 48) = *(_DWORD *)(v4 + 1252);
    *(_DWORD *)(result + 52) = *(_DWORD *)(v4 + 1264);
    *(_DWORD *)(result + 56) = *(_DWORD *)(v4 + 1268);
    *(_QWORD *)(result + 64) = *(_QWORD *)(v4 + 1272);
    *(_QWORD *)(result + 72) = *(_QWORD *)(v4 + 1280);
    *(_QWORD *)(result + 80) = *(_QWORD *)(v4 + 1288);
    *(_QWORD *)(result + 88) = *(_QWORD *)(v4 + 1296);
    *(_QWORD *)(result + 96) = *(_QWORD *)(v4 + 1304);
    *(_QWORD *)(result + 104) = *(_QWORD *)(v4 + 1312);
    *(_QWORD *)(result + 112) = *(_QWORD *)(v4 + 1320);
    *(_DWORD *)(result + 120) = *(_DWORD *)(v4 + 1328);
    *(_DWORD *)(result + 124) = *(_DWORD *)(v4 + 1332);
    *(_DWORD *)(result + 128) = *(_DWORD *)(v4 + 1336);
    *(_DWORD *)(result + 132) = *(_DWORD *)(v4 + 1340);
    *(_WORD *)(result + 136) = *(_WORD *)(W32GetUserSessionState(v8, v6) + 70120);
    v9 = *(const wchar_t **)(v4 + 2976);
    if ( v9 )
    {
      wcsncpy_s((wchar_t *)(v7 + 138), 0x50uLL, v9, 0xFFFFFFFFFFFFFFFFuLL);
    }
    v10 = Win32AllocPoolImpl(64LL, 0x1000uLL, 1936876615LL);
    v11 = v10;
    if ( v10 )
    {
      a1[1] = v10;
    }
    result = Win32AllocPoolImpl(64LL, 0x1000uLL, 1936876615LL);
    v12 = result;
    if ( result )
    {
      a1[2] = result;
    }
    v13 = *(_QWORD *)(v4 + 1184);
    v14 = 0;
    if ( v13 )
    {
      v15 = 0LL;
      do
      {
        if ( v15 >= 512 )
        {
          break;
        }
        result = v11;
        v16 = (_OWORD *)v13;
        v17 = 2LL;
        do
        {
          *(_OWORD *)result = *v16;
          *(_OWORD *)(result + 16) = v16[1];
          *(_OWORD *)(result + 32) = v16[2];
          *(_OWORD *)(result + 48) = v16[3];
          *(_OWORD *)(result + 64) = v16[4];
          *(_OWORD *)(result + 80) = v16[5];
          *(_OWORD *)(result + 96) = v16[6];
          result += 128LL;
          v18 = v16[7];
          v16 += 8;
          *(_OWORD *)(result - 16) = v18;
          --v17;
        }
        while ( v17 );
        *(_OWORD *)result = *v16;
        *(_OWORD *)(result + 16) = v16[1];
        *(_OWORD *)(result + 32) = v16[2];
        if ( v12 )
        {
          if ( v14 < 4096 )
          {
            v19 = *(__int16 **)(v13 + 200);
            if ( v19 )
            {
              v20 = 32;
              v21 = v14;
              v22 = v14;
              while ( 1 )
              {
                result = v21 + 2;
                if ( (unsigned __int64)(v21 + 2) >= 0x1000 )
                {
                  break;
                }
                v14 += 2;
                *(_WORD *)(v21 + v12) = *v19;
                result = (unsigned __int16)*v19;
                if ( !(_WORD)result && !v20 )
                {
                  break;
                }
                v20 = *v19;
                v21 = v14;
                ++v19;
              }
              if ( v19 != *(__int16 **)(v13 + 200) )
              {
                result = v12 + 2 * v22;
                *(_QWORD *)(v11 + 200) = result;
              }
            }
          }
        }
        v13 = *(_QWORD *)(v13 + 128);
        ++v15;
        v11 += 304LL;
      }
      while ( v13 );
    }
  }
  return result;
}
