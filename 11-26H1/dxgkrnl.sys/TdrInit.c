/*
 * XREFs of ?TdrInit@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?TdrHistoryInit@@YAXPEAU_TDR_HISTORY@@@Z
 *     __security_check_cookie
 */

void TdrInit(void)
{
  NTSTATUS v0; // eax
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v10; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+6Ch] [rbp-94h] BYREF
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
  __int64 v53; // [rsp+188h] [rbp+88h]
  int v54; // [rsp+190h] [rbp+90h]
  const wchar_t *v55; // [rsp+198h] [rbp+98h]
  unsigned int *v56; // [rsp+1A0h] [rbp+A0h]
  int v57; // [rsp+1A8h] [rbp+A8h]
  int *v58; // [rsp+1B0h] [rbp+B0h]
  int v59; // [rsp+1B8h] [rbp+B8h]
  __int64 v60; // [rsp+1C0h] [rbp+C0h]
  int v61; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v62; // [rsp+1D0h] [rbp+D0h]
  unsigned int *v63; // [rsp+1D8h] [rbp+D8h]
  int v64; // [rsp+1E0h] [rbp+E0h]
  int *v65; // [rsp+1E8h] [rbp+E8h]
  int v66; // [rsp+1F0h] [rbp+F0h]
  __int64 v67; // [rsp+1F8h] [rbp+F8h]
  int v68; // [rsp+200h] [rbp+100h]
  const wchar_t *v69; // [rsp+208h] [rbp+108h]
  unsigned int *v70; // [rsp+210h] [rbp+110h]
  int v71; // [rsp+218h] [rbp+118h]
  int *v72; // [rsp+220h] [rbp+120h]
  int v73; // [rsp+228h] [rbp+128h]
  __int64 v74; // [rsp+230h] [rbp+130h]
  int v75; // [rsp+238h] [rbp+138h]
  __int64 v76; // [rsp+240h] [rbp+140h]
  __int128 v77; // [rsp+248h] [rbp+148h]
  __int128 v78; // [rsp+258h] [rbp+158h]

  v22 = 60;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v16 = 3;
  QueryTable.Name = L"TdrLevel";
  QueryTable.EntryContext = &v13;
  QueryTable.DefaultData = &v16;
  v10 = 0;
  v17 = 2;
  v27 = L"TdrDelay";
  v18 = 2;
  v28 = &v8;
  v30 = &v17;
  v34 = L"TdrDodPresentDelay";
  v35 = &v9;
  v37 = &v18;
  v41 = L"TdrDodVSyncDelay";
  v42 = &v10;
  v44 = &v19;
  v48 = L"TdrDdiDelay";
  v49 = &v11;
  v51 = &v20;
  v55 = L"TdrLimitCount";
  v56 = &v14;
  v19 = 2;
  v20 = 5;
  v11 = 0;
  v23 = 2;
  v12 = 0;
  v21 = 5;
  v14 = 0;
  v15 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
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
  v52 = 4;
  v53 = 0LL;
  v54 = 288;
  v57 = 67108868;
  v58 = &v21;
  v59 = 4;
  v62 = L"TdrLimitTime";
  v61 = 288;
  v63 = &v15;
  v65 = &v22;
  v69 = L"TdrDebugMode";
  v70 = &v12;
  v64 = 67108868;
  v66 = 4;
  v68 = 288;
  v71 = 67108868;
  v73 = 4;
  v72 = &v23;
  v60 = 0LL;
  v67 = 0LL;
  v74 = 0LL;
  v75 = 0;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v0 = RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
         &QueryTable,
         0LL,
         0LL);
  if ( v0 < 0 )
  {
    v13 = 3;
    v8 = 2;
    v9 = 2;
    v10 = 2;
    v11 = 5;
    v12 = 2;
    WdLogSingleEntry1(3LL, v0);
    WdLogGlobalForLineNumber = 2273;
  }
  if ( v13 < 2 || v13 == 3 )
  {
    g_TdrConfig = v13;
  }
  else
  {
    g_TdrConfig = 3;
    WdLogSingleEntry2(3LL, v13, 3LL);
    WdLogGlobalForLineNumber = 2300;
  }
  v1 = v8;
  if ( v8 )
  {
    if ( v8 > 0x384 )
    {
      v1 = 900;
    }
    dword_14016ABC4 = v1;
  }
  else
  {
    dword_14016ABC4 = 1;
  }
  if ( dword_14016ABC4 != v8 )
  {
    WdLogSingleEntry2(3LL, v8, (unsigned int)dword_14016ABC4);
    WdLogGlobalForLineNumber = 2324;
  }
  v2 = v9;
  if ( v9 )
  {
    if ( v9 > 0x384 )
    {
      v2 = 900;
    }
    dword_14016ABC8 = v2;
  }
  else
  {
    dword_14016ABC8 = 1;
  }
  if ( dword_14016ABC8 != v9 )
  {
    WdLogSingleEntry2(3LL, v9, (unsigned int)dword_14016ABC8);
    WdLogGlobalForLineNumber = 2349;
  }
  v3 = v10;
  if ( v10 )
  {
    if ( v10 > 0x384 )
    {
      v3 = 900;
    }
    dword_14016ABCC = v3;
  }
  else
  {
    dword_14016ABCC = 1;
  }
  if ( dword_14016ABCC != v10 )
  {
    WdLogSingleEntry2(3LL, v10, (unsigned int)dword_14016ABCC);
    WdLogGlobalForLineNumber = 2374;
  }
  v4 = v11;
  if ( v11 )
  {
    if ( v11 > 0x384 )
    {
      v4 = 900;
    }
    dword_14016ABD0 = v4;
  }
  else
  {
    dword_14016ABD0 = 1;
  }
  if ( dword_14016ABD0 != v11 )
  {
    WdLogSingleEntry2(3LL, v11, (unsigned int)dword_14016ABD0);
    WdLogGlobalForLineNumber = 2399;
  }
  v5 = v14;
  if ( v14 <= 0x20 )
  {
    if ( !v14 )
    {
      v5 = 1;
    }
    dword_14016ABD8 = v5;
  }
  else
  {
    dword_14016ABD8 = 32;
  }
  if ( dword_14016ABD8 != v14 )
  {
    WdLogSingleEntry2(3LL, v14, (unsigned int)dword_14016ABD8);
    WdLogGlobalForLineNumber = 2424;
  }
  v6 = v15;
  v7 = 3600LL;
  if ( v15 <= 0xE10 )
  {
    if ( v15 < 5 )
    {
      v6 = 5;
    }
    dword_14016ABDC = v6;
  }
  else
  {
    dword_14016ABDC = 3600;
  }
  if ( dword_14016ABDC != v15 )
  {
    WdLogSingleEntry2(3LL, v15, (unsigned int)dword_14016ABDC);
    WdLogGlobalForLineNumber = 2449;
  }
  LOBYTE(v7) = 1;
  byte_14016ABD4 = (unsigned __int8)WdIsDebuggerPresent(v7) != 0;
  if ( v12 < 2 || v12 - 2 < 2 )
  {
    g_TdrDebugMode = v12;
  }
  else
  {
    g_TdrDebugMode = 2;
  }
  if ( g_TdrDebugMode != v12 )
  {
    WdLogSingleEntry2(3LL, v12, g_TdrDebugMode);
    WdLogGlobalForLineNumber = 2480;
  }
  TdrHistoryInit(&g_TdrHistory);
}
