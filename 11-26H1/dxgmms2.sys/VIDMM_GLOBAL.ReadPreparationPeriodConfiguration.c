/*
 * XREFs of ?ReadPreparationPeriodConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadPreparationPeriodConfiguration(void)
{
  unsigned int v0; // [rsp+30h] [rbp-D0h] BYREF
  int v1; // [rsp+34h] [rbp-CCh] BYREF
  int v2; // [rsp+38h] [rbp-C8h] BYREF
  int v3; // [rsp+3Ch] [rbp-C4h] BYREF
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+44h] [rbp-BCh] BYREF
  int v6; // [rsp+48h] [rbp-B8h] BYREF
  int v7; // [rsp+4Ch] [rbp-B4h] BYREF
  int v8; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+54h] [rbp-ACh] BYREF
  int v10; // [rsp+58h] [rbp-A8h] BYREF
  int v11; // [rsp+5Ch] [rbp-A4h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+98h] [rbp-68h]
  int v14; // [rsp+A0h] [rbp-60h]
  const wchar_t *v15; // [rsp+A8h] [rbp-58h]
  int *v16; // [rsp+B0h] [rbp-50h]
  int v17; // [rsp+B8h] [rbp-48h]
  int *v18; // [rsp+C0h] [rbp-40h]
  int v19; // [rsp+C8h] [rbp-38h]
  __int64 v20; // [rsp+D0h] [rbp-30h]
  int v21; // [rsp+D8h] [rbp-28h]
  const wchar_t *v22; // [rsp+E0h] [rbp-20h]
  int *v23; // [rsp+E8h] [rbp-18h]
  int v24; // [rsp+F0h] [rbp-10h]
  int *v25; // [rsp+F8h] [rbp-8h]
  int v26; // [rsp+100h] [rbp+0h]
  __int64 v27; // [rsp+108h] [rbp+8h]
  int v28; // [rsp+110h] [rbp+10h]
  const wchar_t *v29; // [rsp+118h] [rbp+18h]
  int *v30; // [rsp+120h] [rbp+20h]
  int v31; // [rsp+128h] [rbp+28h]
  int *v32; // [rsp+130h] [rbp+30h]
  int v33; // [rsp+138h] [rbp+38h]
  __int64 v34; // [rsp+140h] [rbp+40h]
  int v35; // [rsp+148h] [rbp+48h]
  const wchar_t *v36; // [rsp+150h] [rbp+50h]
  int *v37; // [rsp+158h] [rbp+58h]
  int v38; // [rsp+160h] [rbp+60h]
  int *v39; // [rsp+168h] [rbp+68h]
  int v40; // [rsp+170h] [rbp+70h]
  __int64 v41; // [rsp+178h] [rbp+78h]
  int v42; // [rsp+180h] [rbp+80h]
  const wchar_t *v43; // [rsp+188h] [rbp+88h]
  int *v44; // [rsp+190h] [rbp+90h]
  int v45; // [rsp+198h] [rbp+98h]
  int *v46; // [rsp+1A0h] [rbp+A0h]
  int v47; // [rsp+1A8h] [rbp+A8h]
  __int128 v48; // [rsp+1B0h] [rbp+B0h]
  __int128 v49; // [rsp+1C0h] [rbp+C0h]
  __int128 v50; // [rsp+1D0h] [rbp+D0h]
  __int64 v51; // [rsp+1E0h] [rbp+E0h]

  v6 = 1;
  v0 = 1;
  v3 = 1;
  v9 = 1;
  v1 = 4;
  v2 = 64;
  v8 = 64;
  v4 = 32;
  v10 = 32;
  v5 = 0x7FFFFFFF;
  v11 = 0x7FFFFFFF;
  QueryTable.Name = L"PreparationPeriod";
  QueryTable.EntryContext = &v0;
  QueryTable.DefaultData = &v6;
  v15 = L"Period.MinimumPolicyHeldPeriod";
  v16 = &v7;
  v18 = &v1;
  v22 = L"Period.MaximumPolicyHeldPeriod";
  v23 = &v8;
  v25 = &v2;
  v29 = L"Period.AlwaysForceMemReset";
  v30 = &v9;
  v32 = &v3;
  v36 = L"Period.EvictionThresholdForMemReset";
  v37 = &v10;
  v39 = &v4;
  v43 = L"Period.NbOfAllocationsThresholdToMRU";
  v44 = &v11;
  v46 = &v5;
  v7 = 4;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v13 = 0LL;
  v14 = 288;
  v17 = 67108868;
  v19 = 4;
  v20 = 0LL;
  v21 = 288;
  v24 = 67108868;
  v26 = 4;
  v27 = 0LL;
  v28 = 288;
  v31 = 67108868;
  v33 = 4;
  v34 = 0LL;
  v35 = 288;
  v38 = 67108868;
  v40 = 4;
  v41 = 0LL;
  v42 = 288;
  v45 = 67108868;
  v47 = 4;
  v51 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  dword_14008C410 = v1;
  dword_14008C414 = v2;
  dword_14008C418 = v3;
  dword_14008C41C = v4 << 20;
  qword_14008C408 = 10000000LL * v0;
  dword_14008C420 = v5;
}
