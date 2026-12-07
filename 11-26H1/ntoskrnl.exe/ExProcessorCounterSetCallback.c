/*
 * XREFs of ExProcessorCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExpQueryProcessorInformationCounters
 *     ExReleaseExtensionTable
 *     KeQueryActiveProcessorCountEx
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     swscanf_s
 */

__int64 __fastcall ExProcessorCounterSetCallback(int a1, __int64 *a2)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r15
  char v7; // r12
  char v8; // si
  char v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // ebx
  __int64 result; // rax
  ULONG ActiveProcessorCount; // eax
  unsigned int v15; // edi
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // cx
  unsigned __int64 v18; // rdx
  __int64 v19; // rdi
  int v20; // ebx
  unsigned int v21; // edi
  unsigned int v22; // edi
  int v23; // edi
  __int64 v24; // [rsp+20h] [rbp-E0h]
  char v25; // [rsp+30h] [rbp-D0h]
  char v26; // [rsp+31h] [rbp-CFh]
  char v27; // [rsp+32h] [rbp-CEh]
  unsigned __int16 v28; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h]
  unsigned int v32; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v33; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v35; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v36; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int64 *v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+88h] [rbp-78h]
  unsigned __int64 *v41; // [rsp+90h] [rbp-70h] BYREF
  int v42; // [rsp+98h] [rbp-68h]
  __int64 *v43; // [rsp+A0h] [rbp-60h] BYREF
  int v44; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v45; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v46; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v47; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v48; // [rsp+C8h] [rbp-38h]
  int v49; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v50; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v51; // [rsp+E0h] [rbp-20h]
  int v52; // [rsp+E8h] [rbp-18h]
  int v53; // [rsp+ECh] [rbp-14h]
  int v54; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v55; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v56; // [rsp+100h] [rbp+0h]
  unsigned __int64 v57; // [rsp+108h] [rbp+8h]
  __int64 v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int64 v60; // [rsp+120h] [rbp+20h]
  unsigned __int64 v61; // [rsp+128h] [rbp+28h]
  unsigned int v62; // [rsp+134h] [rbp+34h]
  unsigned int v63; // [rsp+138h] [rbp+38h]
  int v64; // [rsp+140h] [rbp+40h]
  int v65; // [rsp+144h] [rbp+44h]
  unsigned __int64 v66; // [rsp+148h] [rbp+48h]
  unsigned __int64 v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  __int64 v69; // [rsp+160h] [rbp+60h]
  unsigned int v70; // [rsp+168h] [rbp+68h]
  int v71; // [rsp+16Ch] [rbp+6Ch]
  unsigned __int64 v72; // [rsp+170h] [rbp+70h]
  unsigned __int64 v73; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int64 v74; // [rsp+188h] [rbp+88h]
  unsigned __int64 v75; // [rsp+190h] [rbp+90h]
  unsigned __int64 v76; // [rsp+198h] [rbp+98h]
  int v77; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v78; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v79; // [rsp+1B0h] [rbp+B0h]
  int v80; // [rsp+1B8h] [rbp+B8h]
  int v81; // [rsp+1BCh] [rbp+BCh]
  int v82; // [rsp+1C0h] [rbp+C0h]
  unsigned __int64 v83; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v84; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v85; // [rsp+1D8h] [rbp+D8h]
  __int64 v86; // [rsp+1E0h] [rbp+E0h]
  __int64 v87; // [rsp+1E8h] [rbp+E8h]
  __int64 v88; // [rsp+1F0h] [rbp+F0h]
  unsigned __int64 v89; // [rsp+1F8h] [rbp+F8h]
  unsigned int v90; // [rsp+204h] [rbp+104h]
  unsigned int v91; // [rsp+208h] [rbp+108h]
  int v92; // [rsp+210h] [rbp+110h]
  int v93; // [rsp+214h] [rbp+114h]
  unsigned __int64 v94; // [rsp+218h] [rbp+118h]
  unsigned __int64 v95; // [rsp+220h] [rbp+120h]
  __int64 v96; // [rsp+228h] [rbp+128h]
  __int64 v97; // [rsp+230h] [rbp+130h]
  unsigned int v98; // [rsp+238h] [rbp+138h]
  int v99; // [rsp+23Ch] [rbp+13Ch]
  unsigned __int64 v100; // [rsp+240h] [rbp+140h]
  __int64 v101; // [rsp+250h] [rbp+150h] BYREF
  __int64 v102; // [rsp+258h] [rbp+158h]
  __int64 v103; // [rsp+260h] [rbp+160h]
  __int64 v104; // [rsp+268h] [rbp+168h]
  int v105; // [rsp+270h] [rbp+170h]
  __int64 v106; // [rsp+278h] [rbp+178h]
  __int64 v107; // [rsp+280h] [rbp+180h]
  int v108; // [rsp+288h] [rbp+188h]
  int v109; // [rsp+28Ch] [rbp+18Ch]
  int v110; // [rsp+290h] [rbp+190h]
  __int64 v111; // [rsp+298h] [rbp+198h]
  __int64 v112; // [rsp+2A0h] [rbp+1A0h]
  __int64 v113; // [rsp+2A8h] [rbp+1A8h]
  __int64 v114; // [rsp+2B0h] [rbp+1B0h]
  __int64 v115; // [rsp+2B8h] [rbp+1B8h]
  __int64 v116; // [rsp+2C0h] [rbp+1C0h]
  __int64 v117; // [rsp+2C8h] [rbp+1C8h]
  int v118; // [rsp+2D4h] [rbp+1D4h]
  int v119; // [rsp+2D8h] [rbp+1D8h]
  unsigned int v120; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v121; // [rsp+2E4h] [rbp+1E4h]
  __int64 v122; // [rsp+2E8h] [rbp+1E8h]
  __int64 v123; // [rsp+2F0h] [rbp+1F0h]
  __int64 v124; // [rsp+2F8h] [rbp+1F8h]
  __int64 v125; // [rsp+300h] [rbp+200h]
  int v126; // [rsp+308h] [rbp+208h]
  int v127; // [rsp+30Ch] [rbp+20Ch]
  __int64 v128; // [rsp+310h] [rbp+210h]
  __int64 v129; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v130[33]; // [rsp+328h] [rbp+228h] BYREF
  wchar_t pszDest[16]; // [rsp+430h] [rbp+330h] BYREF

  memset_0(&v45, 0, 0xC8uLL);
  memset_0(&v73, 0, 0xC8uLL);
  v30 = 0;
  v29 = 0;
  v28 = 0;
  DestinationString = 0LL;
  memset_0(&v101, 0, 0xC8uLL);
  memset_0(&v129, 0, 0x108uLL);
  v4 = a1 - 2;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 0LL;
    }
    v5 = *a2;
    v6 = a2[3];
    v39 = (__int64 *)v6;
    v7 = (v5 & 0x100E0FF05LL) != 0;
    v27 = v7;
    v8 = (v5 & 0xC00F0000) != 0;
    v9 = (v5 & 0x63F000000LL) != 0;
    v25 = v8;
    v26 = v9;
    if ( swscanf_s(*(const wchar_t **)(a2[1] + 8), L"%u,%u", &v29, &v30) == 2 )
    {
      v10 = *((unsigned int *)a2 + 4);
      if ( (unsigned int)v10 >= (unsigned int)KeNumberProcessors_0 )
      {
        return 3221226021LL;
      }
      ExpQueryProcessorInformationCounters(KiProcessorBlock[v10], v7, v8, v9, (__int64)&v101);
      v11 = a2[1];
      v39 = &v101;
      v40 = 200;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v12 = guard_dispatch_icall_no_overrides(v6, v11, (unsigned int)v10, 1LL, &v39);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        v12 = ExpPcwDisabledStatus();
      }
      result = 0LL;
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
      return result;
    }
  }
  else
  {
    v6 = a2[3];
    v7 = 0;
    v39 = (__int64 *)v6;
    v8 = 0;
    v27 = 0;
    v9 = 0;
    v25 = 0;
    v26 = 0;
  }
  memset_0(&v73, 0, 0xC8uLL);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v36 = 0LL;
  v15 = 0;
  v35 = 0LL;
  v29 = 0;
  v32 = ActiveProcessorCount;
  while ( v15 < (unsigned __int16)KeNumberNodes )
  {
    v129 = 2097153LL;
    memset_0(v130, 0, 0x100uLL);
    KeQueryNodeActiveAffinityEx(v15, (unsigned __int16 *)&v129, &v28);
    if ( v28 )
    {
      memset_0(&v45, 0, 0xC8uLL);
      v16 = v130[0];
      v17 = 0;
      v34 = 0LL;
      v31 = 0;
      v33 = 0LL;
      v30 = 0;
LABEL_15:
      LODWORD(v38) = 0;
      while ( 1 )
      {
        if ( v16 )
        {
          _BitScanForward64(&v18, v16);
          v38 = v16 & ~(1LL << v18);
          v19 = *((unsigned int *)qword_140F27D28 + 64 * v17 + (unsigned __int8)v18);
          ExpQueryProcessorInformationCounters(KiProcessorBlock[v19], v7, v8, v9, (__int64)&v101);
          LODWORD(v24) = v30;
          RtlStringCbPrintfW(pszDest, 0x1AuLL, L"%u,%u", v29, v24);
          ++v30;
          RtlInitUnicodeString(&DestinationString, pszDest);
          v43 = &v101;
          v44 = 200;
          if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
          {
            v20 = guard_dispatch_icall_no_overrides(v6, &DestinationString, (unsigned int)v19, 1LL, &v43);
            ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
          }
          else
          {
            v20 = ExpPcwDisabledStatus();
          }
          if ( v20 >= 0 )
          {
            v45 += v101;
            v46 += v102;
            v47 += v103;
            v48 += v104;
            v57 += v113;
            v73 += v101;
            v49 += v105;
            v51 += v107;
            v53 += v109;
            v74 += v102;
            v75 += v103;
            v76 += v104;
            v54 += v110;
            v50 += v106;
            v77 += v105;
            v79 += v107;
            v81 += v109;
            v52 += v108;
            v55 += v111;
            v58 += v114;
            v82 += v110;
            v78 += v106;
            v56 += v112;
            v80 += v108;
            v83 += v111;
            v59 += v115;
            v71 |= v127;
            v60 += v116;
            v68 += v124;
            v69 += v125;
            v61 += v117;
            v62 += v118;
            v63 += v119;
            v33 += v120;
            v34 += v121;
            v66 += v122;
            v67 += v123;
            v72 += v128;
            v70 += v126;
            v86 += v114;
            v84 += v112;
            v87 += v115;
            v85 += v113;
            v88 += v116;
            v96 += v124;
            v97 += v125;
            v89 += v117;
            v91 += v119;
            v95 += v123;
            v98 += v126;
            v90 += v118;
            v35 += v120;
            v36 += v121;
            v94 += v122;
            v100 += v128;
            v99 |= v127;
            v17 = v31;
            v16 = v38;
            v8 = v25;
            v9 = v26;
            v6 = (__int64)v39;
            v7 = v27;
            goto LABEL_15;
          }
          return (unsigned int)v20;
        }
        if ( ++v17 >= (unsigned int)(unsigned __int16)v129 )
        {
          break;
        }
        v16 = v130[v17];
        v31 = v17;
      }
      if ( v28 > 1u )
      {
        v45 /= v28;
        v46 /= v28;
        v47 /= v28;
        v48 /= v28;
        v51 /= v28;
        v50 /= v28;
        v55 /= v28;
        v56 /= v28;
        v57 /= v28;
        v61 /= v28;
        v62 /= v28;
        v63 /= v28;
      }
      if ( v9 )
      {
        v64 = v33 / v28;
        v65 = v34 / v28;
        v66 /= v28;
        v67 /= v28;
        v72 /= v28;
      }
      if ( v8 )
      {
        v70 /= v28;
      }
      RtlStringCbPrintfW(pszDest, 0x1AuLL, L"%u,_Total", v29);
      RtlInitUnicodeString(&DestinationString, pszDest);
      v22 = v29 + KeMaximumProcessors;
      v41 = &v45;
      v42 = 200;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v23 = guard_dispatch_icall_no_overrides(v6, &DestinationString, v22, 1LL, &v41);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        v23 = ExpPcwDisabledStatus();
      }
      if ( v23 < 0 )
      {
        return (unsigned int)v23;
      }
    }
    v15 = ++v29;
  }
  if ( v32 > 1 )
  {
    v73 /= v32;
    v74 /= v32;
    v75 /= v32;
    v76 /= v32;
    v79 /= v32;
    v78 /= v32;
    v83 /= v32;
    v84 /= v32;
    v85 /= v32;
    v89 /= v32;
    v90 /= v32;
    v91 /= v32;
  }
  if ( v9 )
  {
    v92 = v35 / v32;
    v93 = v36 / v32;
    v94 /= v32;
    v95 /= v32;
    v100 /= v32;
  }
  if ( v8 )
  {
    v98 /= v32;
  }
  RtlStringCbPrintfW(pszDest, 0x1AuLL, L"_Total");
  RtlInitUnicodeString(&DestinationString, pszDest);
  v21 = KeMaximumProcessors + (unsigned __int16)KeNumberNodes;
  v41 = &v73;
  v42 = 200;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    v20 = guard_dispatch_icall_no_overrides(v6, &DestinationString, v21, 1LL, &v41);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
  else
  {
    return (unsigned int)ExpPcwDisabledStatus();
  }
  return (unsigned int)v20;
}
