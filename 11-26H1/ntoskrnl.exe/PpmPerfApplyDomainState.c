/*
 * XREFs of PpmPerfApplyDomainState
 * Callers:
 *     PpmPerfApplyDomainStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeQueryPerformanceCounter
 *     memset_0
 *     PpmEventDomainPerfStateChange
 *     PpmEventQosClassPerfSelection
 *     PpmGetPerfPolicyClass
 */

char __fastcall PpmPerfApplyDomainState(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  _BYTE *v3; // r15
  unsigned int v4; // r13d
  int v5; // r12d
  unsigned __int16 Count; // r9
  struct _KAFFINITY_EX *v7; // r10
  unsigned __int16 v8; // r11
  __int64 *v9; // r14
  __int64 v10; // r9
  unsigned __int64 v11; // r10
  unsigned __int16 v12; // r11
  struct _KAFFINITY_EX *v13; // rdi
  unsigned __int16 v14; // si
  unsigned __int16 j; // r8
  char v16; // r11
  char v17; // di
  unsigned int v18; // edi
  unsigned int v19; // r14d
  unsigned int v20; // r15d
  __int64 v21; // r8
  unsigned int v22; // r11d
  char v23; // si
  unsigned int v24; // ebx
  __int64 v25; // r9
  unsigned int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r13
  __int64 v34; // r13
  char v35; // r10
  unsigned int v36; // edx
  int v37; // r8d
  unsigned int v38; // edi
  unsigned int v39; // ecx
  char v40; // r9
  unsigned int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // edx
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // r12d
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // r14d
  unsigned int v53; // eax
  unsigned int v54; // eax
  __int64 v55; // rcx
  char *v56; // rdx
  bool *v57; // rax
  unsigned int *v58; // r8
  unsigned int *v59; // r9
  unsigned int *v60; // r10
  _DWORD *v61; // r11
  char *v62; // rsi
  unsigned int *v63; // r14
  unsigned int *v64; // r15
  unsigned int v65; // edx
  unsigned int v66; // r15d
  unsigned int v67; // ecx
  unsigned int v68; // esi
  __int64 v69; // rdx
  __int64 v70; // r14
  unsigned int v71; // eax
  int v72; // eax
  unsigned int v73; // r8d
  char v74; // di
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  unsigned int v79; // eax
  char v80; // al
  unsigned __int16 i; // r8
  __int64 v82; // [rsp+20h] [rbp-B9h]
  char v83; // [rsp+40h] [rbp-99h]
  char v84; // [rsp+41h] [rbp-98h]
  unsigned int v85; // [rsp+44h] [rbp-95h]
  char v86; // [rsp+48h] [rbp-91h]
  unsigned __int8 PerfPolicyClass; // [rsp+49h] [rbp-90h]
  char v88; // [rsp+4Ah] [rbp-8Fh]
  unsigned int v89; // [rsp+4Ch] [rbp-8Dh]
  unsigned int v90; // [rsp+50h] [rbp-89h]
  int v91; // [rsp+54h] [rbp-85h]
  unsigned int v92; // [rsp+58h] [rbp-81h]
  unsigned int v93; // [rsp+5Ch] [rbp-7Dh]
  __int64 v95; // [rsp+60h] [rbp-79h]
  __int64 *v96; // [rsp+68h] [rbp-71h]
  __int64 v97; // [rsp+70h] [rbp-69h] BYREF
  __int64 v98; // [rsp+78h] [rbp-61h]
  __int64 v99; // [rsp+80h] [rbp-59h]
  char v100[8]; // [rsp+90h] [rbp-49h] BYREF
  char v101; // [rsp+98h] [rbp-41h] BYREF
  unsigned int v102; // [rsp+A0h] [rbp-39h] BYREF
  unsigned int v103; // [rsp+A8h] [rbp-31h] BYREF
  unsigned int v104; // [rsp+ACh] [rbp-2Dh] BYREF
  unsigned int v105; // [rsp+B0h] [rbp-29h] BYREF
  unsigned int v106; // [rsp+B4h] [rbp-25h] BYREF
  _DWORD v107[8]; // [rsp+B8h] [rbp-21h] BYREF
  bool v108; // [rsp+D8h] [rbp-1h] BYREF
  char v109; // [rsp+D9h] [rbp+0h]
  char v110; // [rsp+DAh] [rbp+1h]

  v1 = a1;
  memset_0(v100, 0, 0x50uLL);
  v2 = *(_QWORD *)(v1 + 312);
  v3 = *(_BYTE **)(v1 + 16);
  v97 = 0LL;
  v84 = 0;
  v98 = *(_QWORD *)(v2 + 8);
  v96 = &PpmCurrentProfile[89 * dword_140F11E2C];
  v4 = 0;
  PerfPolicyClass = PpmGetPerfPolicyClass(v3);
  v90 = *(_DWORD *)(v1 + 460);
  v5 = 1;
  v92 = *(_DWORD *)(v1 + 468);
  v85 = 100;
  v89 = 0;
  v83 = 0;
  v93 = 0;
  if ( !PpmPerfArtificialDomainEnabled )
  {
    goto LABEL_6;
  }
  Count = PpmPerfNewCoreParkingMask.Count;
  v7 = (struct _KAFFINITY_EX *)(v1 + 24);
  if ( *(_WORD *)(v1 + 24) < PpmPerfNewCoreParkingMask.Count )
  {
    v8 = *(_WORD *)(v1 + 24);
    v7 = &PpmPerfNewCoreParkingMask;
  }
  else
  {
    v8 = PpmPerfNewCoreParkingMask.Count;
    Count = *(_WORD *)(v1 + 24);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v8 )
    {
      if ( v7 != &PpmPerfNewCoreParkingMask )
      {
        while ( i < Count )
        {
          if ( *(_QWORD *)(v1 + 8LL * i + 32) )
          {
            goto LABEL_174;
          }
          ++i;
        }
      }
LABEL_6:
      v9 = *(__int64 **)v1;
      v10 = v1;
      goto LABEL_9;
    }
    if ( (PpmPerfNewCoreParkingMask.Bitmap[i] & *(_QWORD *)(v1 + 8LL * i + 32)) != *(_QWORD *)(v1 + 8LL * i + 32) )
    {
      break;
    }
  }
LABEL_174:
  if ( *(_DWORD *)(v1 + 304) )
  {
    goto LABEL_6;
  }
  v10 = PpmPerfDomainHead;
  v9 = &PpmPerfDomainHead;
LABEL_9:
  while ( 2 )
  {
    if ( (__int64 *)v10 != v9 )
    {
      v11 = *(unsigned int *)(v10 + 532);
      if ( v10 == v1 )
      {
        goto LABEL_25;
      }
      if ( !*(_DWORD *)(v10 + 304) )
      {
        v12 = PpmPerfNewCoreParkingMask.Count;
        v13 = (struct _KAFFINITY_EX *)(v10 + 24);
        if ( *(_WORD *)(v10 + 24) >= PpmPerfNewCoreParkingMask.Count )
        {
          v14 = PpmPerfNewCoreParkingMask.Count;
          v12 = *(_WORD *)(v10 + 24);
        }
        else
        {
          v14 = *(_WORD *)(v10 + 24);
          v13 = &PpmPerfNewCoreParkingMask;
        }
        for ( j = 0; ; ++j )
        {
          if ( j >= v14 )
          {
            if ( v13 != &PpmPerfNewCoreParkingMask )
            {
              while ( j < v12 )
              {
                if ( *(_QWORD *)(v10 + 8LL * j + 32) )
                {
                  goto LABEL_7;
                }
                ++j;
              }
            }
            goto LABEL_8;
          }
          v4 = v89;
          if ( (PpmPerfNewCoreParkingMask.Bitmap[j] & *(_QWORD *)(v10 + 8LL * j + 32)) != *(_QWORD *)(v10 + 8LL * j + 32) )
          {
            break;
          }
        }
LABEL_7:
        if ( *((_QWORD *)v3 - 4400) != *(_QWORD *)(*(_QWORD *)(v10 + 16) - 35200LL) )
        {
          goto LABEL_8;
        }
        v16 = *(_BYTE *)(v10 + 300);
        v17 = *(_BYTE *)(v1 + 300);
        if ( v17 != v16 && !PpmPerfQosEnabled )
        {
          goto LABEL_8;
        }
        if ( *(_BYTE *)(v1 + 301) != *(_BYTE *)(v10 + 301) )
        {
          v11 = (*(_QWORD *)(v10 + 488) * v11 + (*(_QWORD *)(v1 + 488) >> 1)) / *(_QWORD *)(v1 + 488);
          if ( (unsigned int)v11 > v90 )
          {
            LODWORD(v11) = *(_DWORD *)(v1 + 460);
          }
        }
        if ( v17 != v16 )
        {
          if ( (unsigned int)v11 <= v93 )
          {
            LODWORD(v11) = v93;
          }
          v93 = v11;
          goto LABEL_8;
        }
LABEL_25:
        if ( (unsigned int)v11 <= v4 )
        {
          LODWORD(v11) = v4;
        }
        v4 = v11;
        v89 = v11;
        if ( *(_BYTE *)(v10 + 540) )
        {
          v83 = 1;
        }
        else
        {
          v89 = v11;
        }
      }
LABEL_8:
      v10 = *(_QWORD *)v10;
      continue;
    }
    break;
  }
  v18 = *(_DWORD *)(v1 + 296);
  v19 = *(_DWORD *)(v1 + 468);
  v20 = 100;
  v86 = 0;
  if ( v18 )
  {
    v21 = *(_QWORD *)(v1 + 312);
    v22 = 0;
    v23 = *(_BYTE *)(v1 + 498);
    v24 = *(_DWORD *)(v1 + 460);
    do
    {
      v25 = 1224LL * v22;
      v26 = v92;
      v27 = *(_DWORD *)(v21 + v25 + 28);
      v28 = *(_DWORD *)(v21 + v25 + 48);
      if ( v27 > v92 )
      {
        v26 = *(_DWORD *)(v21 + v25 + 28);
      }
      if ( v26 < v28 )
      {
        v28 = v92;
        if ( v27 > v92 )
        {
          v28 = *(_DWORD *)(v21 + v25 + 28);
        }
      }
      if ( v23 && v28 >= *(_DWORD *)(v21 + v25 + 24) )
      {
        v28 = *(_DWORD *)(v21 + v25 + 24);
      }
      if ( v28 < 0x64 && v24 > v28 )
      {
        v86 = 1;
        v24 = v28;
      }
      v29 = *(_DWORD *)(v21 + v25 + 24);
      if ( v28 < v29 )
      {
        v29 = v28;
      }
      if ( v20 > v29 )
      {
        v20 = v29;
      }
      v30 = *(_DWORD *)(v21 + v25 + 52);
      if ( v19 >= v30 )
      {
        v30 = v19;
      }
      ++v22;
      v19 = v30;
    }
    while ( v22 < v18 );
    v90 = v24;
    v1 = a1;
    v85 = v20;
    v92 = v30;
  }
  v31 = 0LL;
  v32 = 0LL;
  v95 = 0LL;
  while ( 2 )
  {
    v33 = (unsigned int)PpmQosClassesOrdered[2 * v32];
    v99 = v33;
    if ( *(_DWORD *)(v1 + 4 * v33 + 824) )
    {
      if ( LOBYTE(PpmQosClassesOrdered[2 * v32 + 1]) )
      {
        v55 = v1 + 80 * v31;
      }
      else
      {
        v55 = v1;
      }
      v56 = (char *)(v55 + 872);
      v57 = (bool *)(v55 + 944);
      v58 = (unsigned int *)(v55 + 896);
      v59 = (unsigned int *)(v55 + 900);
      v60 = (unsigned int *)(v55 + 908);
      v61 = (_DWORD *)(v55 + 912);
      v62 = (char *)(v55 + 880);
      v63 = (unsigned int *)(v55 + 904);
      v64 = (unsigned int *)(v55 + 888);
    }
    else
    {
      v34 = v1 + 40 * v33;
      v35 = *(_BYTE *)(v34 + 569);
      v36 = *(_DWORD *)(v34 + 552);
      v37 = v35 != 0;
      v91 = v37;
      v38 = *(_DWORD *)((-v37 & 4) + v1 + 464);
      v39 = *(_DWORD *)(v34 + 556);
      if ( v38 <= *(_DWORD *)((-(__int64)(v39 < v36) & 0xFFFFFFFFFFFFFFFCuLL) + v34 + 556) )
      {
        v38 = *(_DWORD *)(v34 + 556);
        if ( v36 > v39 )
        {
          v38 = *(_DWORD *)(v34 + 552);
        }
      }
      v40 = *(_BYTE *)(v34 + 570);
      if ( v40 )
      {
        v41 = *(_DWORD *)(v1 + 460);
        v88 = 0;
      }
      else
      {
        v41 = v20;
        v88 = 1;
        if ( !PpmPerfBoostAtGuaranteed )
        {
          v41 = 100;
        }
      }
      v42 = *(_DWORD *)(v34 + 544);
      if ( v42 < 0x64 && v41 >= v42 )
      {
        v41 = *(_DWORD *)(v34 + 544);
      }
      v43 = *(_DWORD *)(v34 + 548);
      if ( v41 < v43 )
      {
        v43 = v41;
      }
      if ( PpmPerfMaxOverrideEnabled )
      {
        v44 = 100;
      }
      else if ( PpmCheckLatencyBoostActive )
      {
        v44 = *(_DWORD *)(v34 + 572);
        if ( *(unsigned __int8 *)(v34 + 571) > v44 )
        {
          v44 = *(unsigned __int8 *)(v34 + 571);
        }
      }
      else if ( v83 )
      {
        v44 = *((_DWORD *)v96 + PerfPolicyClass + 61);
      }
      else
      {
        v44 = 0;
      }
      v45 = v43;
      if ( v44 < v43 )
      {
        v45 = v44;
      }
      if ( v45 > v38 )
      {
        v46 = v43;
        if ( v44 < v43 )
        {
          v46 = v44;
        }
      }
      else
      {
        v46 = v38;
      }
      if ( v46 < v20 )
      {
        v79 = v43;
        if ( v44 < v43 )
        {
          v79 = v44;
        }
        if ( v79 > v38 )
        {
          v47 = v43;
          if ( v44 < v43 )
          {
            v47 = v44;
          }
        }
        else
        {
          v47 = v38;
        }
      }
      else
      {
        v47 = v20;
      }
      if ( v47 > v19 )
      {
        v76 = v43;
        if ( v44 < v43 )
        {
          v76 = v44;
        }
        if ( v76 > v38 )
        {
          v77 = v43;
          if ( v44 < v43 )
          {
            v77 = v44;
          }
        }
        else
        {
          v77 = v38;
        }
        if ( v77 >= v20 )
        {
          v48 = v20;
        }
        else
        {
          v78 = v43;
          if ( v44 < v43 )
          {
            v78 = v44;
          }
          if ( v78 > v38 )
          {
            v48 = v43;
            if ( v44 < v43 )
            {
              v48 = v44;
            }
          }
          else
          {
            v48 = v38;
          }
        }
      }
      else
      {
        v48 = v19;
      }
      v49 = v38;
      if ( v43 > v38 )
      {
        v49 = v43;
      }
      if ( v49 < v90 )
      {
        v50 = v38;
        if ( v43 > v38 )
        {
          v50 = v43;
        }
      }
      else
      {
        v50 = v90;
      }
      if ( v50 > v19 )
      {
        v54 = v38;
        if ( v43 > v38 )
        {
          v54 = v43;
        }
        if ( v54 < v90 )
        {
          if ( v43 > v38 )
          {
            v38 = v43;
          }
        }
        else
        {
          v38 = v90;
        }
      }
      else
      {
        v38 = v19;
      }
      if ( PpmPerfMaxOverrideEnabled )
      {
        v51 = v38;
        goto LABEL_75;
      }
      if ( *(_BYTE *)(v34 + 577) )
      {
        v51 = v93;
        if ( v89 > v93 )
        {
          v51 = v89;
        }
      }
      else
      {
        v51 = v89;
      }
      if ( v51 <= v38 )
      {
LABEL_75:
        v52 = v48;
        if ( v51 >= v48 )
        {
          v52 = v51;
        }
LABEL_77:
        v91 = v37;
      }
      else
      {
        v52 = v38;
        if ( v86 )
        {
          v37 = (v35 != 0) + 2;
          goto LABEL_77;
        }
      }
      if ( ((v40 - 2) & 0xFD) == 0 )
      {
        v53 = 100;
        if ( !PpmPerfBoostAtGuaranteed )
        {
          goto LABEL_217;
        }
        goto LABEL_216;
      }
      if ( (unsigned __int8)(v40 - 5) <= 1u )
      {
LABEL_216:
        v53 = v20;
LABEL_217:
        if ( v52 >= v53 )
        {
          v52 = v38;
        }
      }
      if ( PpmPerfMaxOverrideEnabled )
      {
        v65 = 0;
      }
      else
      {
        v65 = *((_DWORD *)v96 + 39);
      }
      v66 = v48;
      v67 = v65 < v51 ? v51 - v65 : 0;
      if ( v67 >= v48 )
      {
        v66 = v67;
      }
      if ( v66 > v85 )
      {
        v66 = v85;
      }
      if ( PpmPerfMaxOverrideEnabled || PpmCheckDeadlineBoostActive )
      {
        v68 = 0;
      }
      else
      {
        v68 = *(_DWORD *)(v34 + 564);
      }
      if ( PpmCheckLatencyBoostActive && v68 >= *(unsigned __int8 *)(v34 + 576) )
      {
        v68 = *(unsigned __int8 *)(v34 + 576);
      }
      if ( v83 && v68 >= *((_DWORD *)v96 + PerfPolicyClass + 58) )
      {
        v68 = *((_DWORD *)v96 + PerfPolicyClass + 58);
      }
      memset_0(v100, 0, 0x50uLL);
      v69 = v52;
      v70 = v98;
      LODWORD(v82) = v91;
      v71 = guard_dispatch_icall_no_overrides(v98, v69, v48, v38, v82, &v97);
      v102 = v71;
      if ( v66 > v71 )
      {
        v66 = v71;
      }
      v108 = *(_BYTE *)(v34 + 568) == 0;
      v103 = v48;
      v110 = v88;
      v5 = 1;
      v104 = v38;
      v105 = v66;
      v106 = v68;
      v107[0] = *(_DWORD *)(v34 + 560);
      v72 = *(_DWORD *)(v34 + 580);
      v33 = v99;
      v107[1] = v72;
      if ( !(_DWORD)v99 )
      {
        v80 = v109;
        if ( *(_QWORD *)(v1 + 416) )
        {
          v80 = 1;
        }
        v109 = v80;
      }
      guard_dispatch_icall_no_overrides(v70, v97, v100);
      v56 = v100;
      v57 = &v108;
      v58 = &v103;
      v59 = &v104;
      v60 = &v106;
      v61 = v107;
      v62 = &v101;
      v63 = &v105;
      v64 = &v102;
    }
    if ( *(_BYTE *)(v1 + 1444)
      || *(_BYTE *)(v1 + 80 * v33 + 944) != *v57
      || *(_DWORD *)(v1 + 80 * v33 + 896) != *v58
      || *(_DWORD *)(v1 + 80 * v33 + 900) != *v59
      || *(_DWORD *)(v1 + 80 * v33 + 908) != *v60
      || *(_DWORD *)(v1 + 80 * v33 + 912) != *v61 )
    {
      v73 = v85;
LABEL_112:
      v74 = 1;
      v84 = 1;
      *(_OWORD *)(v1 + 80 * v33 + 872) = *(_OWORD *)v56;
      *(_OWORD *)(v1 + 80 * v33 + 888) = *((_OWORD *)v56 + 1);
      *(_OWORD *)(v1 + 80 * v33 + 904) = *((_OWORD *)v56 + 2);
      *(_OWORD *)(v1 + 80 * v33 + 920) = *((_OWORD *)v56 + 3);
      *(_OWORD *)(v1 + 80 * v33 + 936) = *((_OWORD *)v56 + 4);
      goto LABEL_113;
    }
    v73 = v85;
    if ( *(_QWORD *)(v1 + 80 * v33 + 872) != *(_QWORD *)v56
      || *(_QWORD *)(v1 + 80 * v33 + 880) != *(_QWORD *)v62
      || v85 != *(_DWORD *)(v1 + 536)
      || !*v57 && (*(_DWORD *)(v1 + 80 * v33 + 904) != *v63 || *(_DWORD *)(v1 + 80 * v33 + 888) != *v64) )
    {
      goto LABEL_112;
    }
    v74 = v84;
LABEL_113:
    v19 = v92;
    v32 = v95 + 1;
    v31 = (unsigned int)v33;
    v95 = v32;
    if ( v32 != 7 )
    {
      v20 = v85;
      continue;
    }
    break;
  }
  if ( v74 )
  {
    if ( *(_DWORD *)(v1 + 868) != -1 )
    {
      v5 = *(_DWORD *)(v1 + 868) + 1;
    }
    *(_DWORD *)(v1 + 868) = v5;
    *(_BYTE *)(v1 + 1444) = 0;
    *(_DWORD *)(v1 + 536) = v73;
    *(LARGE_INTEGER *)(v1 + 1432) = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)(v1 + 1440) = 0;
    PpmEventDomainPerfStateChange(v1);
    PpmEventQosClassPerfSelection(v1, 0);
  }
  return v74;
}
