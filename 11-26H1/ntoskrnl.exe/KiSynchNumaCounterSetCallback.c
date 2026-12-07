/*
 * XREFs of KiSynchNumaCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwDereferenceSpinLockCounters
 *     EtwReferenceSpinLockCounters
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KiQuerySubNodeActiveAffinity
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

__int64 __fastcall KiSynchNumaCounterSetCallback(int a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // r14d
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // ebx
  unsigned __int16 v12; // di
  unsigned __int64 v13; // r12
  unsigned int v14; // ecx
  unsigned __int64 v15; // rdx
  __int64 v16; // r13
  _DWORD *v17; // rcx
  _DWORD *v18; // rbx
  unsigned int v19; // ebx
  __int64 v20; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h]
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v27; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+94h] [rbp-6Ch]
  int v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+9Ch] [rbp-64h]
  int v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A4h] [rbp-5Ch]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  int v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B4h] [rbp-4Ch]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  int v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C4h] [rbp-3Ch]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  int v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D4h] [rbp-2Ch]
  int v47; // [rsp+D8h] [rbp-28h]
  int v48; // [rsp+DCh] [rbp-24h]
  int v49; // [rsp+E0h] [rbp-20h]
  int v50; // [rsp+E4h] [rbp-1Ch]
  int v51; // [rsp+E8h] [rbp-18h]
  int v52; // [rsp+ECh] [rbp-14h]
  int v53; // [rsp+F0h] [rbp-10h]
  int v54; // [rsp+F4h] [rbp-Ch]
  int v55; // [rsp+F8h] [rbp-8h]
  int v56; // [rsp+FCh] [rbp-4h]
  int v57; // [rsp+100h] [rbp+0h]
  int v58; // [rsp+104h] [rbp+4h]
  int v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+10Ch] [rbp+Ch]
  int v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+114h] [rbp+14h]
  int v63; // [rsp+118h] [rbp+18h]
  int v64; // [rsp+11Ch] [rbp+1Ch]
  int v65; // [rsp+120h] [rbp+20h]
  int v66; // [rsp+124h] [rbp+24h]
  int v67; // [rsp+128h] [rbp+28h]
  int v68; // [rsp+12Ch] [rbp+2Ch]
  int v69; // [rsp+138h] [rbp+38h]
  int v70; // [rsp+13Ch] [rbp+3Ch]
  int v71; // [rsp+150h] [rbp+50h] BYREF
  int v72; // [rsp+154h] [rbp+54h]
  int v73; // [rsp+158h] [rbp+58h]
  int v74; // [rsp+15Ch] [rbp+5Ch]
  int v75; // [rsp+160h] [rbp+60h]
  int v76; // [rsp+164h] [rbp+64h]
  int v77; // [rsp+168h] [rbp+68h]
  int v78; // [rsp+16Ch] [rbp+6Ch]
  int v79; // [rsp+170h] [rbp+70h]
  int v80; // [rsp+174h] [rbp+74h]
  int v81; // [rsp+178h] [rbp+78h]
  int v82; // [rsp+17Ch] [rbp+7Ch]
  int v83; // [rsp+180h] [rbp+80h]
  int v84; // [rsp+184h] [rbp+84h]
  int v85; // [rsp+188h] [rbp+88h]
  int v86; // [rsp+18Ch] [rbp+8Ch]
  int v87; // [rsp+190h] [rbp+90h]
  int v88; // [rsp+194h] [rbp+94h]
  int v89; // [rsp+198h] [rbp+98h]
  int v90; // [rsp+19Ch] [rbp+9Ch]
  int v91; // [rsp+1A0h] [rbp+A0h]
  int v92; // [rsp+1A4h] [rbp+A4h]
  int v93; // [rsp+1A8h] [rbp+A8h]
  int v94; // [rsp+1ACh] [rbp+ACh]
  int v95; // [rsp+1B0h] [rbp+B0h]
  int v96; // [rsp+1B4h] [rbp+B4h]
  int v97; // [rsp+1B8h] [rbp+B8h]
  int v98; // [rsp+1BCh] [rbp+BCh]
  int v99; // [rsp+1C0h] [rbp+C0h]
  int v100; // [rsp+1C4h] [rbp+C4h]
  int v101; // [rsp+1C8h] [rbp+C8h]
  int v102; // [rsp+1CCh] [rbp+CCh]
  int v103; // [rsp+1D0h] [rbp+D0h]
  int v104; // [rsp+1D4h] [rbp+D4h]
  int v105; // [rsp+1D8h] [rbp+D8h]
  int v106; // [rsp+1DCh] [rbp+DCh]
  int v107; // [rsp+1E0h] [rbp+E0h]
  int v108; // [rsp+1E4h] [rbp+E4h]
  int v109; // [rsp+1E8h] [rbp+E8h]
  int v110; // [rsp+1ECh] [rbp+ECh]
  int v111; // [rsp+1F8h] [rbp+F8h]
  int v112; // [rsp+1FCh] [rbp+FCh]
  wchar_t pszDest[12]; // [rsp+210h] [rbp+110h] BYREF

  v26 = 0LL;
  memset_0(&v29, 0, 0xB8uLL);
  memset_0(&v71, 0, 0xB8uLL);
  v22 = 0LL;
  DestinationString = 0LL;
  if ( !a1 )
  {
    EtwReferenceSpinLockCounters();
    return 0LL;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    EtwDereferenceSpinLockCounters();
    return 0LL;
  }
  if ( (unsigned int)(v4 - 1) >= 2 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a2 + 24);
  v7 = 0LL;
  v25 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v7 >= (unsigned __int16)KeNumberNodes )
    {
      RtlStringCbPrintfW(pszDest, 0x16uLL, L"_Total");
      RtlInitUnicodeString(&DestinationString, pszDest);
      v10 = KeMaximumProcessors + (unsigned __int16)KeNumberNodes;
      v23 = &v71;
      v24 = 184;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v11 = guard_dispatch_icall_no_overrides(v6, &DestinationString, v10, 1LL, &v23);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        return (unsigned int)ExpPcwDisabledStatus();
      }
      return (unsigned int)v11;
    }
    memset_0(&v29, 0, 0xB8uLL);
    v8 = 0;
    KeInitializeSchedulerSubNodeEnumerationContext(&v26, KeNodeBlock[v7], v9);
LABEL_8:
    if ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)&v26, &v22) )
    {
      break;
    }
    if ( v8 )
    {
      RtlStringCbPrintfW(pszDest, 0x16uLL, L"%u,_Total", (unsigned int)v7);
      RtlInitUnicodeString(&DestinationString, pszDest);
      v19 = v7 + KeMaximumProcessors;
      v23 = &v29;
      v24 = 184;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v11 = guard_dispatch_icall_no_overrides(v6, &DestinationString, v19, 1LL, &v23);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        v11 = ExpPcwDisabledStatus();
      }
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
    }
    v7 = (unsigned int)(v7 + 1);
  }
  KiQuerySubNodeActiveAffinity(v22, (__int64)&v25, 0LL);
  v12 = WORD4(v25);
  v13 = v25;
  while ( 1 )
  {
    v14 = v12 + 1;
    while ( !v13 )
    {
      if ( ++v12 >= v14 )
      {
        goto LABEL_8;
      }
      v13 = *(_QWORD *)(8LL * v12 + 8);
    }
    _BitScanForward64(&v15, v13);
    v13 &= ~(1LL << v15);
    v16 = *((unsigned int *)qword_140F27D28 + 64 * v12 + (unsigned __int8)v15);
    v17 = (_DWORD *)KiProcessorBlock[v16];
    v18 = v17 + 9184;
    v29 += v17[9184];
    v30 += v17[9185];
    v31 += v17[9186];
    v32 += v17[9187];
    v33 += v17[9188];
    v34 += v17[9189];
    v35 += v17[9190];
    v36 += v17[9191];
    v37 += v17[9192];
    v38 += v17[9193];
    v39 += v17[9194];
    v40 += v17[9195];
    v41 += v17[9196];
    v42 += v17[9197];
    v43 += v17[9198];
    v44 += v17[9199];
    v45 += v17[9200];
    v46 += v17[9201];
    v47 += v17[9202];
    v48 += v17[9203];
    v49 += v17[9204];
    v50 += v17[9205];
    v51 += v17[9206];
    v52 += v17[9207];
    v53 += v17[9208];
    v54 += v17[9209];
    v55 += v17[9210];
    v56 += v17[9211];
    v57 += v17[9212];
    v58 += v17[9213];
    v59 += v17[9214];
    v60 += v17[9215];
    v61 += v17[9216];
    v62 += v17[9217];
    v63 += v17[9218];
    v64 += v17[9219];
    v65 += v17[9220];
    v66 += v17[9221];
    v67 += v17[9222];
    v68 += v17[9223];
    v69 += v17[9226];
    v70 += v17[9227];
    v71 += v17[9184];
    v72 += v17[9185];
    v73 += v17[9186];
    v74 += v17[9187];
    v75 += v17[9188];
    v76 += v17[9189];
    v77 += v17[9190];
    v78 += v17[9191];
    v79 += v17[9192];
    v80 += v17[9193];
    v81 += v17[9194];
    v82 += v17[9195];
    v83 += v17[9196];
    v84 += v17[9197];
    v85 += v17[9198];
    v86 += v17[9199];
    v87 += v17[9200];
    v88 += v17[9201];
    v89 += v17[9202];
    v90 += v17[9203];
    v91 += v17[9204];
    v92 += v17[9205];
    v93 += v17[9206];
    v94 += v17[9207];
    v95 += v17[9208];
    v96 += v17[9209];
    v97 += v17[9210];
    v98 += v17[9211];
    v99 += v17[9212];
    v100 += v17[9213];
    v101 += v17[9214];
    v102 += v17[9215];
    v103 += v17[9216];
    v104 += v17[9217];
    v105 += v17[9218];
    v106 += v17[9219];
    v107 += v17[9220];
    v108 += v17[9221];
    v109 += v17[9222];
    v110 += v17[9223];
    v111 += v17[9226];
    v112 += v17[9227];
    LODWORD(v20) = v8;
    RtlStringCbPrintfW(pszDest, 0x16uLL, L"%u,%u", (unsigned int)v7, v20);
    RtlInitUnicodeString(&DestinationString, pszDest);
    v27 = v18;
    v28 = 184;
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
    {
      v11 = guard_dispatch_icall_no_overrides(v6, &DestinationString, (unsigned int)v16, 1LL, &v27);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
    }
    else
    {
      v11 = ExpPcwDisabledStatus();
    }
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    ++v8;
  }
}
