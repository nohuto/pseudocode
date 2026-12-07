/*
 * XREFs of PfSnParametersRead
 * Callers:
 *     PfpParametersInitialize
 *     PfpParametersWatcher
 * Callees:
 *     __security_check_cookie
 *     _wcsupr
 *     PfpGetParameter
 *     PfSnParametersVerify
 *     RtlStringCbCatW
 *     RtlStringCbCopyW
 */

__int64 __fastcall PfSnParametersRead(__int64 a1)
{
  __int64 v1; // rdi
  _OWORD *v2; // rbx
  _OWORD *v4; // rdx
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rax
  void *v16; // r15
  int *v17; // rsi
  __int64 v18; // r12
  const wchar_t *v19; // rdx
  int v20; // eax
  __int64 v21; // r13
  size_t v22; // rdx
  size_t v23; // rdx
  size_t v24; // rdx
  __int64 result; // rax
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 v35; // rax
  unsigned int v36; // [rsp+30h] [rbp-D0h] BYREF
  int v37; // [rsp+34h] [rbp-CCh] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+38h] [rbp-C8h]
  _DWORD v39[10]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v40[4]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v41[4]; // [rsp+6Ch] [rbp-94h] BYREF
  _BYTE v42[96]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t String[128]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v44[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v45[12]; // [rsp+1D4h] [rbp+D4h] BYREF
  wchar_t pszDest[80]; // [rsp+1E0h] [rbp+E0h] BYREF

  v1 = 3LL;
  v2 = (_OWORD *)(a1 + 96);
  v4 = v39;
  v5 = (_OWORD *)(a1 + 96);
  v6 = 3LL;
  do
  {
    v7 = v5[1];
    *v4 = *v5;
    v8 = v5[2];
    v4[1] = v7;
    v9 = v5[3];
    v4[2] = v8;
    v10 = v5[4];
    v4[3] = v9;
    v11 = v5[5];
    v4[4] = v10;
    v12 = v5[6];
    v4[5] = v11;
    v13 = v5[7];
    v5 += 8;
    v4[6] = v12;
    v4[7] = v13;
    v4 += 8;
    --v6;
  }
  while ( v6 );
  v14 = *v5;
  v15 = *((_QWORD *)v5 + 2);
  v16 = *(void **)(a1 + 8);
  v37 = 0;
  *v4 = v14;
  *((_QWORD *)v4 + 2) = v15;
  v36 = 4;
  v17 = &v37;
  if ( PfpGetParameter(v16, L"EnablePrefetcher", 4, &v37, &v36) < 0 )
  {
    v17 = 0LL;
  }
  v18 = 0LL;
  do
  {
    v19 = *(const wchar_t **)(a1 + 8 * v18 + 520);
    pszSrc = v19;
    if ( v17 )
    {
      v20 = 2 - ((*v17 & (1 << v18)) != 0);
    }
    else
    {
      v20 = 0;
    }
    v39[v18] = v20;
    v21 = 4LL * (unsigned int)v18;
    RtlStringCbCopyW(pszDest, 0xA0uLL, v19);
    RtlStringCbCatW(pszDest, v22, L"MaxNumPages");
    v36 = 4;
    PfpGetParameter(v16, pszDest, 4, &v39[v21 + 2], &v36);
    RtlStringCbCopyW(pszDest, 0xA0uLL, pszSrc);
    RtlStringCbCatW(pszDest, v23, L"MaxNumSections");
    v36 = 4;
    PfpGetParameter(v16, pszDest, 4, &v39[v21 + 3], &v36);
    RtlStringCbCopyW(pszDest, 0xA0uLL, pszSrc);
    RtlStringCbCatW(pszDest, v24, L"TimerPeriod");
    v36 = 8;
    PfpGetParameter(v16, pszDest, 3, &v39[v21 + 4], &v36);
    v18 = (unsigned int)(v18 + 1);
  }
  while ( (int)v18 < 2 );
  v36 = 96;
  PfpGetParameter(v16, L"PrefetchRoot", 1, v42, &v36);
  v36 = 4;
  PfpGetParameter(v16, L"PrefetchFlags", 4, v44, &v36);
  v36 = 4;
  PfpGetParameter(v16, L"MaxNumActiveTraces", 4, v40, &v36);
  v36 = 4;
  PfpGetParameter(v16, L"MaxNumSavedTraces", 4, v41, &v36);
  v36 = 256;
  PfpGetParameter(v16, L"HostingAppList", 1, String, &v36);
  String[127] = 0;
  wcsupr(String);
  v36 = 4;
  PfpGetParameter(v16, L"NumTracePeriods", 4, v45, &v36);
  result = PfSnParametersVerify(v39);
  if ( (int)result >= 0 )
  {
    v26 = v39;
    do
    {
      v27 = v26[1];
      *v2 = *v26;
      v28 = v26[2];
      v2[1] = v27;
      v29 = v26[3];
      v2[2] = v28;
      v30 = v26[4];
      v2[3] = v29;
      v31 = v26[5];
      v2[4] = v30;
      v32 = v26[6];
      v2[5] = v31;
      v33 = v26[7];
      v26 += 8;
      v2[6] = v32;
      v2[7] = v33;
      v2 += 8;
      --v1;
    }
    while ( v1 );
    v34 = *v26;
    v35 = *((_QWORD *)v26 + 2);
    *v2 = v34;
    *((_QWORD *)v2 + 2) = v35;
    return 0LL;
  }
  return result;
}
