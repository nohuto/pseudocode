/*
 * XREFs of PiDevCfgFindDeviceDriver
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgProcessDevice
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDevCfgClearDeviceDrivers
 *     PiDevCfgCompareDrivers
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgMatchDriverConfigurationId
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryDriverPolicy
 *     PnpIsNullGuid
 *     PnpMultiSzContainsString
 *     wcschr
 */

__int64 __fastcall PiDevCfgFindDeviceDriver(__int64 a1, wchar_t *a2, __int64 *a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  int v7; // eax
  SIZE_T v8; // rbx
  _WORD *Pool2; // rax
  __int64 v10; // r11
  _WORD *v11; // rsi
  int v12; // edi
  unsigned int v13; // ecx
  int v14; // r12d
  const WCHAR *v15; // r15
  int ObjectProperty; // eax
  _WORD *v17; // rax
  int v18; // eax
  const wchar_t *v19; // rcx
  wchar_t *v20; // rax
  STRSAFE_PCNZWCH v21; // rcx
  wchar_t *v22; // r15
  int v23; // eax
  bool v24; // zf
  const WCHAR *v25; // r10
  char v26; // bl
  char v27; // dl
  unsigned int v28; // eax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  wchar_t *v32; // rsi
  unsigned int v33; // r15d
  wchar_t *v34; // rcx
  wchar_t *v35; // rax
  __int64 v36; // rax
  __int64 *v37; // rax
  __int64 *v38; // rax
  wchar_t *v39; // rdx
  bool matched; // al
  bool v41; // al
  __int64 *v42; // rcx
  __int64 v43; // rax
  __int64 *v44; // rax
  bool v45; // sf
  __int64 v46; // rax
  __int64 v47; // rax
  wchar_t *v48; // r15
  wchar_t *v49; // rax
  const WCHAR *v50; // rbx
  wchar_t *v51; // rax
  int v52; // eax
  __int64 *v53; // rcx
  __int64 *v54; // rax
  __int64 v55; // rdx
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 **v58; // rcx
  __int64 v59; // rbx
  __int64 *v60; // rax
  __int64 v61; // rcx
  __int64 **v62; // rcx
  __int64 v63; // rcx
  int v64; // r10d
  __int64 v65; // rcx
  _QWORD **v66; // rax
  bool IsNullGuid; // al
  __int64 v68; // rcx
  __int64 v69; // r12
  unsigned int v70; // r15d
  unsigned int v71; // r8d
  unsigned int v72; // r11d
  unsigned int v73; // r9d
  _QWORD *v74; // rdx
  _QWORD *v75; // r10
  const wchar_t *v76; // r15
  bool v77; // al
  __int64 v78; // rax
  __int64 *v79; // rcx
  __int64 v80; // rax
  __int64 *v81; // rax
  __int64 v82; // r8
  __int64 i; // rdx
  __int64 v84; // rcx
  __int64 *v85; // rax
  __int64 v86; // rcx
  __int64 *v87; // rax
  __int64 *v88; // rax
  __int64 *v89; // rax
  bool v90; // al
  __int64 *v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  _QWORD **v96; // rax
  __int64 v98; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v99; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v100; // [rsp+70h] [rbp-90h]
  STRSAFE_PCNZWCH pszSrc; // [rsp+78h] [rbp-88h]
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v103; // [rsp+88h] [rbp-78h]
  int v104; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v105; // [rsp+90h] [rbp-70h]
  wchar_t *Str; // [rsp+98h] [rbp-68h]
  _QWORD **v107; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v108; // [rsp+A8h] [rbp-58h]
  int v109; // [rsp+B0h] [rbp-50h]
  PCWSTR v110; // [rsp+B8h] [rbp-48h]
  int v111; // [rsp+C0h] [rbp-40h]
  unsigned int v112; // [rsp+C4h] [rbp-3Ch]
  int v113; // [rsp+C8h] [rbp-38h]
  const wchar_t *v114; // [rsp+D0h] [rbp-30h]
  _WORD *v115; // [rsp+D8h] [rbp-28h]
  _WORD *v116; // [rsp+E0h] [rbp-20h]
  __int64 *v117; // [rsp+E8h] [rbp-18h]
  __int64 v118[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v119; // [rsp+100h] [rbp+0h]

  v117 = a3;
  v119 = 0;
  Str = a2;
  v100 = &v99;
  v99 = (__int64)&v99;
  v104 = 1;
  v108 = (__int64 *)&v107;
  NumberOfBytes = 0LL;
  v107 = &v107;
  v98 = 0LL;
  v5 = 0LL;
  *(_OWORD *)v118 = 0LL;
  PiDevCfgClearDeviceDrivers(a1);
  if ( a2 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    v114 = (const wchar_t *)((unsigned __int64)&a2[v6 + 1] & -(__int64)(a2[v6 + 1] != 0));
  }
  else
  {
    Str = 0LL;
    v114 = 0LL;
  }
  v7 = 1;
  if ( PnpSetupInProgress )
  {
    v7 = 3;
  }
  v109 = v7;
  PiDevCfgQueryDriverPolicy((unsigned int *)v118);
  LODWORD(v8) = 520;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'cdpP');
  v10 = 0LL;
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_9:
    v12 = -1073741670;
    goto LABEL_190;
  }
  v13 = 0;
  v105 = 0;
  v12 = 0;
  v14 = 0;
  do
  {
    v15 = *(const WCHAR **)(a1 + 16LL * v13 + 48);
    v110 = v15;
    if ( v15 )
    {
      if ( *v15 != (_WORD)v10 )
      {
        v103 = v10;
        v112 = v13 << 13;
        do
        {
          v104 = 1;
          LODWORD(NumberOfBytes) = v10;
          ObjectProperty = PnpGetObjectProperty(
                             *(__int64 *)&PiPnpRtlCtx,
                             (__int64)v15,
                             0xBu,
                             (void *)0xFFFFFFFFFFFFFFFFLL,
                             v10,
                             (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                             &v104,
                             v11,
                             v8,
                             (__int64)&NumberOfBytes,
                             v10);
          v10 = 0LL;
          v12 = ObjectProperty;
          if ( ObjectProperty < 0 )
          {
            while ( v12 == -1073741789 )
            {
              if ( (unsigned int)NumberOfBytes <= (unsigned int)v8 )
              {
                goto LABEL_36;
              }
              v8 = (unsigned int)NumberOfBytes;
              if ( v11 )
              {
                ExFreePoolWithTag(v11, 0);
              }
              v17 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'cdpP');
              v11 = v17;
              if ( !v17 )
              {
                goto LABEL_9;
              }
              v18 = PnpGetObjectProperty(
                      *(__int64 *)&PiPnpRtlCtx,
                      (__int64)v15,
                      0xBu,
                      (void *)0xFFFFFFFFFFFFFFFFLL,
                      0LL,
                      (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                      &v104,
                      v17,
                      v8,
                      (__int64)&NumberOfBytes,
                      0);
              v10 = 0LL;
              v12 = v18;
              if ( v18 >= 0 )
              {
                goto LABEL_21;
              }
            }
          }
          if ( v12 == -1073741670 )
          {
            break;
          }
          if ( v12 < 0 )
          {
            if ( v12 == -1073741790 || v12 == -1073740697 )
            {
              if ( v14 != -1073741772 )
              {
                v14 = v12;
              }
            }
            else if ( v12 == -1073741772 )
            {
              v14 = -1073741772;
            }
LABEL_36:
            v12 = 0;
            goto LABEL_91;
          }
LABEL_21:
          if ( v104 == 8210 )
          {
            v19 = v11;
            v116 = v11;
            pszSrc = v11;
            v113 = v8;
            v115 = v11;
            v111 = v8;
            if ( *v11 )
            {
              while ( 1 )
              {
                v20 = wcschr(v19, 0x5Cu);
                v21 = pszSrc;
                v10 = 0LL;
                v22 = v20;
                if ( !v20 )
                {
                  goto LABEL_87;
                }
                v23 = DrvDbSplitDeviceIdDriverInfMatch(pszSrc, 0LL, 0, (__int64)&NumberOfBytes + 4);
                LODWORD(v8) = v111;
                v10 = 0LL;
                v11 = v115;
                v12 = v23;
                if ( v23 < 0 )
                {
                  goto LABEL_90;
                }
                v24 = v105 == 2;
                v21 = v22 + 1;
                v25 = pszSrc;
                v26 = BYTE4(NumberOfBytes);
                pszSrc = v22 + 1;
                *v22 = 0;
                if ( v24 )
                {
                  if ( v26 != 3 )
                  {
                    goto LABEL_87;
                  }
                  v27 = v109 | 8;
                }
                else
                {
                  v27 = v109;
                }
                switch ( v26 )
                {
                  case 1:
                    v28 = v103;
                    break;
                  case 2:
                    v29 = 4096;
                    v28 = v103 + (HIWORD(NumberOfBytes) << 8);
                    goto LABEL_45;
                  case 3:
                    v28 = v103 + (HIWORD(NumberOfBytes) << 8);
                    break;
                  default:
                    goto LABEL_87;
                }
                v29 = 0;
LABEL_45:
                if ( v28 >= 0x1000 )
                {
                  v28 = 4095;
                }
                v30 = PiDevCfgQueryDriverNode(
                        v25,
                        v110,
                        v28 + (v29 | v112),
                        BYTE5(NumberOfBytes) << 16,
                        v27,
                        v118,
                        &v98);
                v10 = 0LL;
                v12 = v30;
                if ( v30 >= 0 )
                {
                  v31 = v98;
                  v32 = *(wchar_t **)(v98 + 168);
                  if ( v32 )
                  {
                    while ( *v32 )
                    {
                      v33 = 0;
                      while ( 1 )
                      {
                        v34 = *(wchar_t **)(a1 + 16LL * v33 + 48);
                        if ( v34 )
                        {
                          v35 = PnpMultiSzContainsString(v34, v32);
                          v10 = 0LL;
                          if ( v35 )
                          {
                            break;
                          }
                        }
                        if ( ++v33 >= 3 )
                        {
                          goto LABEL_57;
                        }
                      }
                      *(_QWORD *)(v98 + 176) = v32;
LABEL_57:
                      v31 = v98;
                      if ( *(_QWORD *)(v98 + 176) )
                      {
                        goto LABEL_63;
                      }
                      v36 = -1LL;
                      do
                      {
                        ++v36;
                      }
                      while ( v32[v36] );
                      v32 += v36 + 1;
                    }
                    if ( !*(_QWORD *)(v31 + 176) )
                    {
                      goto LABEL_64;
                    }
LABEL_63:
                    *(_DWORD *)(v31 + 108) |= 0xFFFFu;
                    v31 = v98;
                  }
LABEL_64:
                  if ( v26 == 3 )
                  {
                    v37 = v108;
                    if ( (_QWORD ***)*v108 != &v107 )
                    {
                      goto LABEL_198;
                    }
                    *(_QWORD *)(v31 + 8) = v108;
                    *(_QWORD *)v31 = &v107;
                    *v37 = v31;
                    v108 = (__int64 *)v31;
                  }
                  else
                  {
                    if ( (*(_DWORD *)(v31 + 184) & 0x200) != 0 )
                    {
                      v38 = v100;
                      if ( (__int64 *)*v100 != &v99 )
                      {
                        goto LABEL_198;
                      }
                      *(_QWORD *)(v31 + 8) = v100;
                      *(_QWORD *)v31 = &v99;
                      v39 = Str;
                      *v38 = v31;
                      v100 = (__int64 *)v31;
                      if ( v39 )
                      {
                        matched = PiDevCfgMatchDriverConfigurationId(v98, v39);
                        v21 = pszSrc;
                        v10 = 0LL;
                        if ( matched )
                        {
                          v14 = -1073740949;
                        }
                        goto LABEL_87;
                      }
                      goto LABEL_86;
                    }
                    if ( Str )
                    {
                      v41 = PiDevCfgMatchDriverConfigurationId(v31, Str);
                      v10 = 0LL;
                      if ( !v41 )
                      {
                        v42 = v100;
                        if ( (__int64 *)*v100 != &v99 )
                        {
                          goto LABEL_198;
                        }
                        v43 = v98;
                        *(_QWORD *)v98 = &v99;
                        *(_QWORD *)(v43 + 8) = v42;
                        *v42 = v43;
                        v100 = (__int64 *)v43;
                        goto LABEL_86;
                      }
                      v31 = v98;
                    }
                    if ( *(_QWORD *)(v31 + 176) )
                    {
                      v44 = v100;
LABEL_79:
                      if ( (__int64 *)*v44 != &v99 )
                      {
                        goto LABEL_198;
                      }
                      *(_QWORD *)v31 = &v99;
                      *(_QWORD *)(v31 + 8) = v44;
                      *v44 = v31;
                      v100 = (__int64 *)v31;
                      goto LABEL_86;
                    }
                    if ( v5 )
                    {
                      v45 = (int)PiDevCfgCompareDrivers(v31, v5, 0) < 0;
                      v44 = v100;
                      if ( v45 )
                      {
                        if ( (__int64 *)*v100 != &v99 )
                        {
                          goto LABEL_198;
                        }
                        *(_QWORD *)(v5 + 8) = v100;
                        *(_QWORD *)v5 = &v99;
                        *v44 = v5;
                        v100 = (__int64 *)v5;
                        v5 = v98;
                        goto LABEL_86;
                      }
                      goto LABEL_79;
                    }
                    v5 = v31;
                  }
                }
                else
                {
                  v12 = 0;
                }
LABEL_86:
                v21 = pszSrc;
LABEL_87:
                v46 = -1LL;
                do
                {
                  ++v46;
                }
                while ( v21[v46] != (_WORD)v10 );
                LODWORD(v8) = v113;
                v11 = v116;
                v19 = &v21[v46 + 1];
                pszSrc = v19;
                if ( *v19 == (_WORD)v10 )
                {
LABEL_90:
                  v15 = v110;
                  break;
                }
              }
            }
          }
LABEL_91:
          v47 = -1LL;
          do
          {
            ++v47;
          }
          while ( v15[v47] != (_WORD)v10 );
          ++v103;
          v15 += v47 + 1;
          v110 = v15;
        }
        while ( *v15 != (_WORD)v10 );
        v13 = v105;
      }
      if ( v12 < 0 )
      {
        goto LABEL_190;
      }
    }
    v105 = ++v13;
  }
  while ( v13 < 3 );
  v48 = Str;
  if ( Str )
  {
    if ( v5 )
    {
      goto LABEL_119;
    }
    if ( v14 != -1073740949 )
    {
      v49 = wcschr(Str, 0x3Au);
      if ( !v49 || (v50 = v49 + 1, *v49 = 0, (v51 = wcschr(v49 + 1, 0x2Cu)) == 0LL) )
      {
        v12 = -1073741773;
        goto LABEL_190;
      }
      *v51 = 0;
      v52 = PiDevCfgQueryDriverNode(v48, v50, 0, 0, 4, v118, &v98);
      v10 = 0LL;
      if ( v52 >= 0 )
      {
        v53 = (__int64 *)v98;
        if ( (*(_DWORD *)(v98 + 184) & 0x200) != 0 )
        {
          v54 = v100;
          if ( (__int64 *)*v100 != &v99 )
          {
            goto LABEL_198;
          }
          *(_QWORD *)(v98 + 8) = v100;
          *v53 = (__int64)&v99;
          v14 = -1073740949;
          *v54 = (__int64)v53;
          v100 = v53;
          v53 = 0LL;
          v98 = 0LL;
        }
        if ( v53 )
        {
          v5 = (__int64)v53;
        }
      }
    }
  }
  if ( !v5 )
  {
    if ( !v14 || (v12 = v14, v14 == -1073741772) )
    {
      v12 = -1073740656;
    }
    v55 = a1 + 24;
    while ( 1 )
    {
      v56 = (__int64 *)v99;
      if ( (__int64 *)v99 == &v99 )
      {
        goto LABEL_190;
      }
      if ( *(__int64 **)(v99 + 8) != &v99 )
      {
        break;
      }
      v57 = *(_QWORD *)v99;
      if ( *(_QWORD *)(*(_QWORD *)v99 + 8LL) != v99 )
      {
        break;
      }
      v99 = *(_QWORD *)v99;
      *(_QWORD *)(v57 + 8) = &v99;
      v58 = *(__int64 ***)(a1 + 32);
      v98 = (__int64)v56;
      if ( *v58 != (__int64 *)v55 )
      {
        break;
      }
      *v56 = v55;
      v56[1] = (__int64)v58;
      *v58 = v56;
      *(_QWORD *)(a1 + 32) = v56;
    }
LABEL_198:
    __fastfail(3u);
  }
LABEL_119:
  v59 = a1 + 24;
  while ( 1 )
  {
    v60 = (__int64 *)v99;
    if ( (__int64 *)v99 == &v99 )
    {
      break;
    }
    if ( *(__int64 **)(v99 + 8) != &v99 )
    {
      goto LABEL_198;
    }
    v61 = *(_QWORD *)v99;
    if ( *(_QWORD *)(*(_QWORD *)v99 + 8LL) != v99 )
    {
      goto LABEL_198;
    }
    v99 = *(_QWORD *)v99;
    *(_QWORD *)(v61 + 8) = &v99;
    v62 = *(__int64 ***)(a1 + 32);
    v98 = (__int64)v60;
    if ( *v62 != (__int64 *)v59 )
    {
      goto LABEL_198;
    }
    *v60 = v59;
    v60[1] = (__int64)v62;
    *v62 = v60;
    v63 = v98;
    *(_QWORD *)(a1 + 32) = v60;
    if ( (*(_DWORD *)(v63 + 184) & 4) != 0
      && (*(_DWORD *)(v5 + 184) & 8) == 0
      && (int)PiDevCfgCompareDrivers(v63, v5, 4) < 0 )
    {
      *(_DWORD *)(v5 + 184) = v64 | 8;
    }
  }
LABEL_128:
  while ( 2 )
  {
    v65 = (__int64)v107;
    if ( v107 != &v107 )
    {
      if ( v107[1] != &v107 )
      {
        goto LABEL_198;
      }
      v66 = (_QWORD **)*v107;
      if ( (_QWORD **)(*v107)[1] != v107 )
      {
        goto LABEL_198;
      }
      v107 = (_QWORD **)*v107;
      v66[1] = &v107;
      v98 = v65;
      IsNullGuid = PnpIsNullGuid((void *)(v65 + 188));
      v68 = v98;
      v10 = 0LL;
      if ( IsNullGuid || *(_QWORD *)(v98 + 176) )
      {
        v90 = PnpIsNullGuid((void *)(v98 + 188));
        *(_DWORD *)(v98 + 432) = v90 ? -1073741811 : -1073741637;
        v91 = *(__int64 **)(a1 + 32);
        if ( *v91 != v59 )
        {
          goto LABEL_198;
        }
        v92 = v98;
        v10 = 0LL;
        *(_QWORD *)v98 = v59;
        *(_QWORD *)(v92 + 8) = v91;
        *v91 = v92;
        *(_QWORD *)(a1 + 32) = v92;
        continue;
      }
      v69 = *(_QWORD *)(v98 + 144);
      if ( !v69 )
      {
        goto LABEL_145;
      }
      v70 = *(_DWORD *)(v5 + 152);
      v71 = 0;
      if ( !v70 )
      {
LABEL_142:
        *(_DWORD *)(v98 + 432) = -1073741127;
        goto LABEL_158;
      }
      while ( 1 )
      {
        v72 = *(_DWORD *)(v98 + 152);
        if ( v72 )
        {
          v73 = 0;
          v74 = (_QWORD *)(*(_QWORD *)(v5 + 144) + 16LL * v71);
          while ( 1 )
          {
            v75 = (_QWORD *)(v69 + 16LL * v73);
            if ( *v74 == *v75 && v74[1] == v75[1] )
            {
              break;
            }
            if ( ++v73 >= v72 )
            {
              goto LABEL_140;
            }
          }
          v10 = 0LL;
          if ( v75 )
          {
            v48 = Str;
LABEL_145:
            if ( v48 )
            {
              if ( !v114 )
              {
                goto LABEL_157;
              }
              if ( *v114 == 42 && !v114[1] )
              {
                goto LABEL_156;
              }
              v76 = v114;
              if ( !*v114 )
              {
                goto LABEL_157;
              }
              while ( 1 )
              {
                v77 = PiDevCfgMatchDriverConfigurationId(v68, v76);
                v10 = 0LL;
                if ( v77 )
                {
                  break;
                }
                v78 = -1LL;
                do
                {
                  ++v78;
                }
                while ( v76[v78] );
                v68 = v98;
                v76 += v78 + 1;
                if ( !*v76 )
                {
                  goto LABEL_157;
                }
              }
              v68 = v98;
              v48 = Str;
LABEL_156:
              if ( !v68 )
              {
LABEL_157:
                *(_DWORD *)(v68 + 432) = -1073740007;
LABEL_158:
                v79 = *(__int64 **)(a1 + 32);
                if ( *v79 != v59 )
                {
                  goto LABEL_198;
                }
                v80 = v98;
                v48 = Str;
                *(_QWORD *)v98 = v59;
                *(_QWORD *)(v80 + 8) = v79;
                *v79 = v80;
                *(_QWORD *)(a1 + 32) = v80;
                goto LABEL_128;
              }
            }
            if ( (*(_DWORD *)(v68 + 184) & 0x200) != 0 )
            {
              v81 = *(__int64 **)(a1 + 32);
              if ( *v81 != v59 )
              {
                goto LABEL_198;
              }
              *(_QWORD *)v68 = v59;
              *(_QWORD *)(v68 + 8) = v81;
              *v81 = v68;
              *(_QWORD *)(a1 + 32) = v68;
              goto LABEL_128;
            }
            v82 = v5 + 208;
            for ( i = *(_QWORD *)(v5 + 208); ; i = *(_QWORD *)i )
            {
              if ( i == v82 )
              {
                goto LABEL_184;
              }
              if ( *(_QWORD *)(i + 188) == *(_QWORD *)(v68 + 188) && *(_QWORD *)(i + 196) == *(_QWORD *)(v68 + 196) )
              {
                break;
              }
            }
            if ( *(_QWORD *)(i + 144) )
            {
              if ( *(_QWORD *)(v68 + 144) )
              {
                goto LABEL_171;
              }
LABEL_180:
              i = v68;
              v68 = v10;
              v98 = v10;
            }
            else if ( *(_QWORD *)(v68 + 144) )
            {
              v86 = *(_QWORD *)i;
              if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i )
              {
                goto LABEL_198;
              }
              v87 = *(__int64 **)(i + 8);
              if ( *v87 != i )
              {
                goto LABEL_198;
              }
              *v87 = v86;
              *(_QWORD *)(v86 + 8) = v87;
              v68 = v98;
            }
            else
            {
LABEL_171:
              if ( (int)PiDevCfgCompareDrivers(v68, i, 0) >= 0 )
              {
                v82 = v5 + 208;
                goto LABEL_180;
              }
              v84 = *(_QWORD *)i;
              if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i )
              {
                goto LABEL_198;
              }
              v85 = *(__int64 **)(i + 8);
              if ( *v85 != i )
              {
                goto LABEL_198;
              }
              *v85 = v84;
              v82 = v5 + 208;
              *(_QWORD *)(v84 + 8) = v85;
              v68 = v98;
            }
            if ( i )
            {
              *(_DWORD *)(i + 432) = -1073741198;
              v88 = *(__int64 **)(a1 + 32);
              if ( *v88 != v59 )
              {
                goto LABEL_198;
              }
              *(_QWORD *)i = v59;
              *(_QWORD *)(i + 8) = v88;
              *v88 = i;
              v68 = v98;
              *(_QWORD *)(a1 + 32) = i;
            }
LABEL_184:
            if ( v68 )
            {
              v89 = *(__int64 **)(v5 + 216);
              if ( *v89 != v82 )
              {
                goto LABEL_198;
              }
              *(_QWORD *)v68 = v82;
              *(_QWORD *)(v68 + 8) = v89;
              *v89 = v68;
              *(_QWORD *)(v5 + 216) = v68;
            }
            goto LABEL_128;
          }
        }
        else
        {
LABEL_140:
          v10 = 0LL;
        }
        if ( ++v71 >= v70 )
        {
          goto LABEL_142;
        }
      }
    }
    break;
  }
  *v117 = v5;
  v5 = v10;
LABEL_190:
  while ( 1 )
  {
    v93 = v99;
    if ( (__int64 *)v99 == &v99 )
    {
      break;
    }
    if ( *(__int64 **)(v99 + 8) != &v99 )
    {
      goto LABEL_198;
    }
    v94 = *(_QWORD *)v99;
    if ( *(_QWORD *)(*(_QWORD *)v99 + 8LL) != v99 )
    {
      goto LABEL_198;
    }
    v99 = *(_QWORD *)v99;
    *(_QWORD *)(v94 + 8) = &v99;
    v98 = v93;
    PiDevCfgFreeDriverNode(v93);
  }
  while ( 1 )
  {
    v95 = (__int64)v107;
    if ( v107 == &v107 )
    {
      break;
    }
    if ( v107[1] != &v107 )
    {
      goto LABEL_198;
    }
    v96 = (_QWORD **)*v107;
    if ( (_QWORD **)(*v107)[1] != v107 )
    {
      goto LABEL_198;
    }
    v107 = (_QWORD **)*v107;
    v96[1] = &v107;
    v98 = v95;
    PiDevCfgFreeDriverNode(v95);
  }
  if ( v5 )
  {
    PiDevCfgFreeDriverNode(v5);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)v12;
}
