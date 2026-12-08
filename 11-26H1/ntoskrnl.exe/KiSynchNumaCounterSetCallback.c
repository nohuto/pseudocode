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
  unsigned int v9; // ebx
  int v10; // ebx
  unsigned __int16 v11; // di
  unsigned __int64 v12; // r12
  unsigned int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // r13
  _DWORD *v16; // rcx
  _DWORD *v17; // rbx
  unsigned int v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  int *v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v26; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+90h] [rbp-70h] BYREF
  int v29; // [rsp+94h] [rbp-6Ch]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  int v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A4h] [rbp-5Ch]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  int v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B4h] [rbp-4Ch]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  int v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C4h] [rbp-3Ch]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  int v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D4h] [rbp-2Ch]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  int v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E4h] [rbp-1Ch]
  int v50; // [rsp+E8h] [rbp-18h]
  int v51; // [rsp+ECh] [rbp-14h]
  int v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F4h] [rbp-Ch]
  int v54; // [rsp+F8h] [rbp-8h]
  int v55; // [rsp+FCh] [rbp-4h]
  int v56; // [rsp+100h] [rbp+0h]
  int v57; // [rsp+104h] [rbp+4h]
  int v58; // [rsp+108h] [rbp+8h]
  int v59; // [rsp+10Ch] [rbp+Ch]
  int v60; // [rsp+110h] [rbp+10h]
  int v61; // [rsp+114h] [rbp+14h]
  int v62; // [rsp+118h] [rbp+18h]
  int v63; // [rsp+11Ch] [rbp+1Ch]
  int v64; // [rsp+120h] [rbp+20h]
  int v65; // [rsp+124h] [rbp+24h]
  int v66; // [rsp+128h] [rbp+28h]
  int v67; // [rsp+12Ch] [rbp+2Ch]
  int v68; // [rsp+138h] [rbp+38h]
  int v69; // [rsp+13Ch] [rbp+3Ch]
  int v70; // [rsp+150h] [rbp+50h] BYREF
  int v71; // [rsp+154h] [rbp+54h]
  int v72; // [rsp+158h] [rbp+58h]
  int v73; // [rsp+15Ch] [rbp+5Ch]
  int v74; // [rsp+160h] [rbp+60h]
  int v75; // [rsp+164h] [rbp+64h]
  int v76; // [rsp+168h] [rbp+68h]
  int v77; // [rsp+16Ch] [rbp+6Ch]
  int v78; // [rsp+170h] [rbp+70h]
  int v79; // [rsp+174h] [rbp+74h]
  int v80; // [rsp+178h] [rbp+78h]
  int v81; // [rsp+17Ch] [rbp+7Ch]
  int v82; // [rsp+180h] [rbp+80h]
  int v83; // [rsp+184h] [rbp+84h]
  int v84; // [rsp+188h] [rbp+88h]
  int v85; // [rsp+18Ch] [rbp+8Ch]
  int v86; // [rsp+190h] [rbp+90h]
  int v87; // [rsp+194h] [rbp+94h]
  int v88; // [rsp+198h] [rbp+98h]
  int v89; // [rsp+19Ch] [rbp+9Ch]
  int v90; // [rsp+1A0h] [rbp+A0h]
  int v91; // [rsp+1A4h] [rbp+A4h]
  int v92; // [rsp+1A8h] [rbp+A8h]
  int v93; // [rsp+1ACh] [rbp+ACh]
  int v94; // [rsp+1B0h] [rbp+B0h]
  int v95; // [rsp+1B4h] [rbp+B4h]
  int v96; // [rsp+1B8h] [rbp+B8h]
  int v97; // [rsp+1BCh] [rbp+BCh]
  int v98; // [rsp+1C0h] [rbp+C0h]
  int v99; // [rsp+1C4h] [rbp+C4h]
  int v100; // [rsp+1C8h] [rbp+C8h]
  int v101; // [rsp+1CCh] [rbp+CCh]
  int v102; // [rsp+1D0h] [rbp+D0h]
  int v103; // [rsp+1D4h] [rbp+D4h]
  int v104; // [rsp+1D8h] [rbp+D8h]
  int v105; // [rsp+1DCh] [rbp+DCh]
  int v106; // [rsp+1E0h] [rbp+E0h]
  int v107; // [rsp+1E4h] [rbp+E4h]
  int v108; // [rsp+1E8h] [rbp+E8h]
  int v109; // [rsp+1ECh] [rbp+ECh]
  int v110; // [rsp+1F8h] [rbp+F8h]
  int v111; // [rsp+1FCh] [rbp+FCh]
  wchar_t pszDest[12]; // [rsp+210h] [rbp+110h] BYREF

  v25 = 0LL;
  memset_0(&v28, 0, 0xB8uLL);
  memset_0(&v70, 0, 0xB8uLL);
  v21 = 0LL;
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
  v24 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v7 >= (unsigned __int16)KeNumberNodes )
    {
      RtlStringCbPrintfW(pszDest, 0x16uLL, L"_Total");
      RtlInitUnicodeString(&DestinationString, pszDest);
      v9 = KeMaximumProcessors + (unsigned __int16)KeNumberNodes;
      v22 = &v70;
      v23 = 184;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v10 = guard_dispatch_icall_no_overrides(v6, &DestinationString, v9, 1LL, &v22);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        return (unsigned int)ExpPcwDisabledStatus();
      }
      return (unsigned int)v10;
    }
    memset_0(&v28, 0, 0xB8uLL);
    v8 = 0;
    KeInitializeSchedulerSubNodeEnumerationContext(&v25, KeNodeBlock[v7]);
LABEL_8:
    if ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)&v25, &v21) )
    {
      break;
    }
    if ( v8 )
    {
      RtlStringCbPrintfW(pszDest, 0x16uLL, L"%u,_Total", (unsigned int)v7);
      RtlInitUnicodeString(&DestinationString, pszDest);
      v18 = v7 + KeMaximumProcessors;
      v22 = &v28;
      v23 = 184;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v10 = guard_dispatch_icall_no_overrides(v6, &DestinationString, v18, 1LL, &v22);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        v10 = ExpPcwDisabledStatus();
      }
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
    }
    v7 = (unsigned int)(v7 + 1);
  }
  KiQuerySubNodeActiveAffinity(v21, (__int64)&v24, 0LL);
  v11 = WORD4(v24);
  v12 = v24;
  while ( 1 )
  {
    v13 = v11 + 1;
    while ( !v12 )
    {
      if ( ++v11 >= v13 )
      {
        goto LABEL_8;
      }
      v12 = *(_QWORD *)(8LL * v11 + 8);
    }
    _BitScanForward64(&v14, v12);
    v12 &= ~(1LL << v14);
    v15 = *((unsigned int *)qword_140F27D28 + 64 * v11 + (unsigned __int8)v14);
    v16 = (_DWORD *)KiProcessorBlock[v15];
    v17 = v16 + 9184;
    v28 += v16[9184];
    v29 += v16[9185];
    v30 += v16[9186];
    v31 += v16[9187];
    v32 += v16[9188];
    v33 += v16[9189];
    v34 += v16[9190];
    v35 += v16[9191];
    v36 += v16[9192];
    v37 += v16[9193];
    v38 += v16[9194];
    v39 += v16[9195];
    v40 += v16[9196];
    v41 += v16[9197];
    v42 += v16[9198];
    v43 += v16[9199];
    v44 += v16[9200];
    v45 += v16[9201];
    v46 += v16[9202];
    v47 += v16[9203];
    v48 += v16[9204];
    v49 += v16[9205];
    v50 += v16[9206];
    v51 += v16[9207];
    v52 += v16[9208];
    v53 += v16[9209];
    v54 += v16[9210];
    v55 += v16[9211];
    v56 += v16[9212];
    v57 += v16[9213];
    v58 += v16[9214];
    v59 += v16[9215];
    v60 += v16[9216];
    v61 += v16[9217];
    v62 += v16[9218];
    v63 += v16[9219];
    v64 += v16[9220];
    v65 += v16[9221];
    v66 += v16[9222];
    v67 += v16[9223];
    v68 += v16[9226];
    v69 += v16[9227];
    v70 += v16[9184];
    v71 += v16[9185];
    v72 += v16[9186];
    v73 += v16[9187];
    v74 += v16[9188];
    v75 += v16[9189];
    v76 += v16[9190];
    v77 += v16[9191];
    v78 += v16[9192];
    v79 += v16[9193];
    v80 += v16[9194];
    v81 += v16[9195];
    v82 += v16[9196];
    v83 += v16[9197];
    v84 += v16[9198];
    v85 += v16[9199];
    v86 += v16[9200];
    v87 += v16[9201];
    v88 += v16[9202];
    v89 += v16[9203];
    v90 += v16[9204];
    v91 += v16[9205];
    v92 += v16[9206];
    v93 += v16[9207];
    v94 += v16[9208];
    v95 += v16[9209];
    v96 += v16[9210];
    v97 += v16[9211];
    v98 += v16[9212];
    v99 += v16[9213];
    v100 += v16[9214];
    v101 += v16[9215];
    v102 += v16[9216];
    v103 += v16[9217];
    v104 += v16[9218];
    v105 += v16[9219];
    v106 += v16[9220];
    v107 += v16[9221];
    v108 += v16[9222];
    v109 += v16[9223];
    v110 += v16[9226];
    v111 += v16[9227];
    LODWORD(v19) = v8;
    RtlStringCbPrintfW(pszDest, 0x16uLL, L"%u,%u", (unsigned int)v7, v19);
    RtlInitUnicodeString(&DestinationString, pszDest);
    v26 = v17;
    v27 = 184;
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
    {
      v10 = guard_dispatch_icall_no_overrides(v6, &DestinationString, (unsigned int)v15, 1LL, &v26);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
    }
    else
    {
      v10 = ExpPcwDisabledStatus();
    }
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    ++v8;
  }
}
