/*
 * XREFs of ?ReadGpuVaConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadGpuVaConfiguration(void)
{
  LONG v0; // eax
  unsigned int v1; // [rsp+30h] [rbp-D0h] BYREF
  int v2; // [rsp+34h] [rbp-CCh] BYREF
  int v3; // [rsp+38h] [rbp-C8h] BYREF
  int v4; // [rsp+3Ch] [rbp-C4h] BYREF
  int v5; // [rsp+40h] [rbp-C0h] BYREF
  int v6; // [rsp+44h] [rbp-BCh] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  int v8; // [rsp+4Ch] [rbp-B4h] BYREF
  int v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+54h] [rbp-ACh] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+5Ch] [rbp-A4h] BYREF
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+64h] [rbp-9Ch] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  int v16; // [rsp+6Ch] [rbp-94h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-58h]
  int v19; // [rsp+B0h] [rbp-50h]
  const wchar_t *v20; // [rsp+B8h] [rbp-48h]
  int *v21; // [rsp+C0h] [rbp-40h]
  int v22; // [rsp+C8h] [rbp-38h]
  int *v23; // [rsp+D0h] [rbp-30h]
  int v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h]
  int v26; // [rsp+E8h] [rbp-18h]
  const wchar_t *v27; // [rsp+F0h] [rbp-10h]
  int *v28; // [rsp+F8h] [rbp-8h]
  int v29; // [rsp+100h] [rbp+0h]
  int *v30; // [rsp+108h] [rbp+8h]
  int v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  int v33; // [rsp+120h] [rbp+20h]
  const wchar_t *v34; // [rsp+128h] [rbp+28h]
  int *v35; // [rsp+130h] [rbp+30h]
  int v36; // [rsp+138h] [rbp+38h]
  int *v37; // [rsp+140h] [rbp+40h]
  int v38; // [rsp+148h] [rbp+48h]
  __int64 v39; // [rsp+150h] [rbp+50h]
  int v40; // [rsp+158h] [rbp+58h]
  const wchar_t *v41; // [rsp+160h] [rbp+60h]
  int *v42; // [rsp+168h] [rbp+68h]
  int v43; // [rsp+170h] [rbp+70h]
  int *v44; // [rsp+178h] [rbp+78h]
  int v45; // [rsp+180h] [rbp+80h]
  __int64 v46; // [rsp+188h] [rbp+88h]
  int v47; // [rsp+190h] [rbp+90h]
  const wchar_t *v48; // [rsp+198h] [rbp+98h]
  int *v49; // [rsp+1A0h] [rbp+A0h]
  int v50; // [rsp+1A8h] [rbp+A8h]
  int *v51; // [rsp+1B0h] [rbp+B0h]
  int v52; // [rsp+1B8h] [rbp+B8h]
  __int64 v53; // [rsp+1C0h] [rbp+C0h]
  int v54; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v55; // [rsp+1D0h] [rbp+D0h]
  int *v56; // [rsp+1D8h] [rbp+D8h]
  int v57; // [rsp+1E0h] [rbp+E0h]
  int *v58; // [rsp+1E8h] [rbp+E8h]
  int v59; // [rsp+1F0h] [rbp+F0h]
  __int64 v60; // [rsp+1F8h] [rbp+F8h]
  int v61; // [rsp+200h] [rbp+100h]
  const wchar_t *v62; // [rsp+208h] [rbp+108h]
  unsigned int *v63; // [rsp+210h] [rbp+110h]
  int v64; // [rsp+218h] [rbp+118h]
  int *v65; // [rsp+220h] [rbp+120h]
  int v66; // [rsp+228h] [rbp+128h]
  __int128 v67; // [rsp+230h] [rbp+130h]
  __int128 v68; // [rsp+240h] [rbp+140h]
  __int128 v69; // [rsp+250h] [rbp+150h]
  __int64 v70; // [rsp+260h] [rbp+160h]

  v9 = 0;
  v2 = 0;
  v10 = 0;
  v3 = 0;
  v12 = 30;
  v5 = 30;
  v13 = 0x10000;
  v6 = 0x10000;
  v16 = 0x8000;
  v1 = 0x8000;
  QueryTable.Name = L"DisableUncommitGpuVaInPagingProcess";
  QueryTable.EntryContext = &v2;
  QueryTable.DefaultData = &v9;
  v20 = L"EnableZeroFlagInPde";
  v21 = &v3;
  v23 = &v10;
  v27 = L"DisableMakeIoMmuAddressValid";
  v28 = &v4;
  v30 = &v11;
  v34 = L"PagingProcessVaSpaceBitCount";
  v35 = &v5;
  v37 = &v12;
  v41 = L"GpuVaFirstValidAddress";
  v42 = &v6;
  v44 = &v13;
  v48 = L"EnableGpuVaGuardPages";
  v49 = &v7;
  v11 = 0;
  v4 = 0;
  v14 = 0;
  v7 = 0;
  v15 = 0;
  v8 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v18 = 0LL;
  v19 = 288;
  v22 = 67108868;
  v24 = 4;
  v25 = 0LL;
  v26 = 288;
  v29 = 67108868;
  v31 = 4;
  v32 = 0LL;
  v33 = 288;
  v36 = 67108868;
  v38 = 4;
  v39 = 0LL;
  v40 = 288;
  v43 = 67108868;
  v45 = 4;
  v46 = 0LL;
  v47 = 288;
  v50 = 67108868;
  v51 = &v14;
  v52 = 4;
  v55 = L"AllocateGpuVaFromHighAddresses";
  v56 = &v8;
  v58 = &v15;
  v62 = L"CompanionContextMaxPendingOperations";
  v63 = &v1;
  v65 = &v16;
  v54 = 288;
  v57 = 67108868;
  v59 = 4;
  v61 = 288;
  v64 = 67108868;
  v66 = 4;
  v53 = 0LL;
  v60 = 0LL;
  v67 = 0LL;
  v70 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  dword_14008C528 = v5;
  dword_14008C538 = v6 & 0xFFFFF000;
  dword_14008C61C = v7;
  dword_14008C620 = v8;
  v0 = 0x7FFFFFFF;
  VIDMM_GLOBAL::_Config = (v4 != 0 ? 0x20 : 0) | (v3 != 0 ? 0x100 : 0) | (v2 != 0 ? 0x80 : 0) | VIDMM_GLOBAL::_Config & 0xFFFFFE5F;
  if ( v1 < 0x7FFFFFFF )
  {
    v0 = v1;
  }
  Count = v0;
}
