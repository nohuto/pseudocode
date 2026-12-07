/*
 * XREFs of ?ReadCommitLimitInformation@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 *     Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline
 */

void VIDMM_GLOBAL::ReadCommitLimitInformation(void)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v1; // r9d
  unsigned int v2; // edx
  int v3; // r8d
  unsigned int v4; // eax
  int v5; // r8d
  bool v6; // zf
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v12; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+5Ch] [rbp-A4h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  const wchar_t *v27; // [rsp+B8h] [rbp-48h]
  unsigned int *v28; // [rsp+C0h] [rbp-40h]
  int v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  const wchar_t *v34; // [rsp+F0h] [rbp-10h]
  unsigned int *v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+100h] [rbp+0h]
  int *v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]
  int v40; // [rsp+120h] [rbp+20h]
  const wchar_t *v41; // [rsp+128h] [rbp+28h]
  unsigned int *v42; // [rsp+130h] [rbp+30h]
  int v43; // [rsp+138h] [rbp+38h]
  int *v44; // [rsp+140h] [rbp+40h]
  int v45; // [rsp+148h] [rbp+48h]
  __int64 v46; // [rsp+150h] [rbp+50h]
  int v47; // [rsp+158h] [rbp+58h]
  const wchar_t *v48; // [rsp+160h] [rbp+60h]
  unsigned int *v49; // [rsp+168h] [rbp+68h]
  int v50; // [rsp+170h] [rbp+70h]
  int *v51; // [rsp+178h] [rbp+78h]
  int v52; // [rsp+180h] [rbp+80h]
  __int128 v53; // [rsp+188h] [rbp+88h]
  __int128 v54; // [rsp+198h] [rbp+98h]
  __int128 v55; // [rsp+1A8h] [rbp+A8h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  __int64 v57; // [rsp+1C0h] [rbp+C0h]
  int v58; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v59; // [rsp+1D0h] [rbp+D0h]
  unsigned int *v60; // [rsp+1D8h] [rbp+D8h]
  int v61; // [rsp+1E0h] [rbp+E0h]
  int *v62; // [rsp+1E8h] [rbp+E8h]
  int v63; // [rsp+1F0h] [rbp+F0h]
  __int128 v64; // [rsp+1F8h] [rbp+F8h]
  __int128 v65; // [rsp+208h] [rbp+108h]
  __int128 v66; // [rsp+218h] [rbp+118h]
  __int64 v67; // [rsp+228h] [rbp+128h]

  IsEnabledDeviceUsageNoInline = Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline();
  v27 = L"SystemPartitionCommitLimitPercentage";
  v19 = 0;
  qword_14008C370 = 0LL;
  QueryTable.QueryRoutine = 0LL;
  v11 = 50;
  v25 = 0LL;
  v28 = &v11;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v23 = 50;
    v30 = &v23;
    v15 = 80;
    v34 = L"SecondaryPartitionCommitLimitPercentage";
    v12 = 80;
    v35 = &v12;
    v17 = 80;
    v37 = &v15;
    v41 = L"SystemPartitionCpuOnlyMemory";
    v42 = &v14;
    v44 = &v16;
    v48 = L"SystemPartitionCommitLimitPercentageMax";
    v49 = &v13;
    v13 = 80;
    v51 = &v17;
    v16 = 0x4000;
    v14 = 0x4000;
    QueryTable.Flags = 288;
    v26 = 288;
    v33 = 288;
    v40 = 288;
    v47 = 288;
    DWORD2(v53) = 288;
    v58 = 288;
    *(_QWORD *)&v54 = L"MinimumSystemMemoryCommitLimit";
    QueryTable.Name = L"PinnedBackingStoreLimit";
    v59 = L"SmallSystemMemorySize";
    *((_QWORD *)&v54 + 1) = &v21;
    QueryTable.EntryContext = &v20;
    QueryTable.DefaultData = &v22;
    v60 = &v10;
    *((_QWORD *)&v55 + 1) = &v18;
    v22 = 0;
    v20 = 0;
    v18 = 0;
    v21 = 0;
    v10 = 0;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultLength = 4;
    v29 = 67108868;
    v31 = 4;
    v32 = 0LL;
    v36 = 67108868;
    v38 = 4;
    v39 = 0LL;
    v43 = 67108868;
    v45 = 4;
    v46 = 0LL;
    v50 = 67108868;
    v52 = 4;
    *(_QWORD *)&v53 = 0LL;
    LODWORD(v55) = 67108868;
    LODWORD(v56) = 4;
    v57 = 0LL;
    v61 = 67108868;
    v62 = &v19;
    v63 = 4;
    v67 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
    v1 = v21 << 20;
    qword_14008C370 = (unsigned int)(v20 << 20);
    if ( (unsigned int)(v21 << 20) <= 0x4000000 )
    {
      v1 = 0x4000000;
    }
    v2 = v11;
    if ( v11 >= 0x64 )
    {
      v2 = 100;
    }
    else if ( v11 <= 5 )
    {
      v2 = 5;
    }
    v3 = v12;
    if ( v12 >= 0x64 )
    {
      v3 = 100;
    }
    else if ( v12 <= 5 )
    {
      v3 = 5;
    }
    dword_14008C694 = v3;
    v4 = 100;
    v5 = v13;
    dword_14008C688 = v1;
    if ( v13 < 0x64 )
    {
      v4 = v13;
    }
    dword_14008C68C = v10 << 20;
    dword_14008C690 = v2;
    if ( v4 <= v2 )
    {
      v5 = v2;
    }
    else if ( v13 >= 0x64 )
    {
      v5 = 100;
    }
    qword_14008C698 = (unsigned __int64)v14 << 20;
    v6 = v20 << 20 == 0LL;
    dword_14008C6A0 = v5;
  }
  else
  {
    v18 = 50;
    QueryTable.DefaultData = &v19;
    v17 = 80;
    v30 = &v18;
    v10 = 80;
    v34 = L"SecondaryPartitionCommitLimitPercentage";
    QueryTable.Flags = 288;
    v26 = 288;
    v35 = &v10;
    v33 = 288;
    v40 = 288;
    v47 = 288;
    v37 = &v17;
    v48 = L"SmallSystemMemorySize";
    v41 = L"MinimumSystemMemoryCommitLimit";
    QueryTable.Name = L"PinnedBackingStoreLimit";
    v49 = &v12;
    v42 = &v13;
    QueryTable.EntryContext = &v14;
    v51 = &v15;
    v44 = &v16;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultLength = 4;
    v29 = 67108868;
    v31 = 4;
    v36 = 67108868;
    v38 = 4;
    v43 = 67108868;
    v45 = 4;
    v50 = 67108868;
    v52 = 4;
    v14 = 0;
    v16 = 0;
    v13 = 0;
    v15 = 0;
    v12 = 0;
    v32 = 0LL;
    v39 = 0LL;
    v46 = 0LL;
    v53 = 0LL;
    v56 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
    v7 = v13 << 20;
    qword_14008C370 = v14 << 20;
    if ( v13 << 20 <= 0x4000000 )
    {
      v7 = 0x4000000;
    }
    v8 = v11;
    if ( v11 >= 0x64 )
    {
      v8 = 100;
    }
    else if ( v11 <= 5 )
    {
      v8 = 5;
    }
    v9 = v10;
    if ( v10 >= 0x64 )
    {
      v9 = 100;
    }
    else if ( v10 <= 5 )
    {
      v9 = 5;
    }
    dword_14008C688 = v7;
    v6 = v14 << 20 == 0LL;
    dword_14008C68C = v12 << 20;
    dword_14008C690 = v8;
    dword_14008C694 = v9;
  }
  if ( v6 )
  {
    qword_14008C370 = (unsigned __int64)qword_14008C358 >> 3;
  }
}
