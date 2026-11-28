/*
 * XREFs of NotifyLoadConfiguration @ 0x14000AB70
 * Callers:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000C380 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     NotifyUnloadConfiguration @ 0x14000C5A0 (NotifyUnloadConfiguration.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000C744 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WPP_SF_Sl @ 0x140023FB0 (WPP_SF_Sl.c)
 *     NotifyReportEvent @ 0x140024034 (NotifyReportEvent.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     _o_wcstok_s_0 @ 0x140056970 (_o_wcstok_s_0.c)
 *     WPP_SF_SS @ 0x1400654A4 (WPP_SF_SS_ea_1400654A4.c)
 *     WPP_SF_Ss @ 0x140099ED0 (WPP_SF_Ss_ea_140099ED0.c)
 *     WPP_SF_Sls @ 0x14009FA18 (WPP_SF_Sls_ea_14009FA18.c)
 *     WPP_SF_lSs @ 0x14009FADC (WPP_SF_lSs.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall NotifyLoadConfiguration(const wchar_t *a1, DWORD **a2)
{
  DWORD **v2; // r15
  const wchar_t *v3; // r14
  WCHAR *v4; // rdi
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  DWORD *v8; // rsi
  NTSTATUS v9; // eax
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // eax
  int v12; // eax
  CMachine *v13; // rcx
  unsigned __int32 InfoKeyW; // eax
  _DWORD *v15; // rdi
  unsigned int v16; // ebx
  HANDLE v17; // rax
  LPVOID v18; // rax
  int v19; // ebx
  DWORD v20; // r15d
  __int64 v21; // r14
  unsigned __int32 v22; // eax
  LSTATUS v23; // eax
  LSTATUS v24; // eax
  wchar_t *n; // r10
  __int64 ii; // r9
  bool v27; // zf
  wchar_t *v28; // rax
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rcx
  LSTATUS v32; // eax
  char v33; // cl
  wchar_t *v34; // rbx
  __int64 v35; // rax
  unsigned int v36; // esi
  HANDLE v37; // rax
  void *v38; // rax
  void *v39; // rdi
  __int64 v40; // r9
  HANDLE v41; // rax
  LPVOID v42; // rax
  __int64 v43; // rdx
  unsigned int v44; // r13d
  CMachine *v45; // rcx
  __int64 v46; // r14
  LSTATUS v47; // eax
  wchar_t *v48; // rbx
  __int64 v49; // rax
  unsigned int v50; // edi
  HANDLE v51; // rax
  _WORD *v52; // rax
  _WORD *v53; // r9
  int v54; // r15d
  unsigned int v55; // r12d
  int v56; // r14d
  __int64 v57; // rax
  unsigned int v58; // ebx
  HANDLE v59; // rax
  wchar_t *v60; // rax
  wchar_t *v61; // rsi
  wchar_t *i; // r11
  HANDLE v63; // rax
  unsigned int v64; // edx
  int v65; // eax
  wchar_t *v66; // rdi
  HANDLE v67; // rax
  __int64 v68; // rdi
  __int64 v69; // rax
  wchar_t *v70; // r11
  int v71; // r8d
  unsigned int j; // r9d
  DWORD *v73; // rax
  unsigned int v74; // r10d
  __int64 v75; // rdi
  bool v76; // zf
  wchar_t *v77; // rax
  int v78; // ecx
  int v79; // edx
  int v80; // edx
  unsigned int v81; // r8d
  unsigned int v82; // ebx
  __int64 v83; // r10
  bool v84; // zf
  wchar_t *v85; // r9
  int v86; // eax
  CMachine *v87; // rcx
  wchar_t *v88; // rax
  int v89; // ecx
  int v90; // edx
  int v91; // ebx
  __int64 v92; // r9
  int v93; // eax
  int v94; // edx
  unsigned int m; // ebx
  __int64 v96; // r9
  __int64 v97; // rdx
  int v98; // eax
  __int64 v99; // rdx
  LSTATUS v100; // eax
  CMachine *v101; // rcx
  int v102; // edx
  __int64 v103; // r9
  const char *v104; // rax
  __int64 v105; // rdx
  const char *v106; // rax
  __int64 v107; // r9
  const char *v108; // rax
  __int64 v109; // rdx
  unsigned __int32 v111; // [rsp+A8h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-150h] BYREF
  DWORD cchName; // [rsp+B8h] [rbp-148h] BYREF
  WCHAR *v114; // [rsp+C0h] [rbp-140h]
  unsigned int k; // [rsp+C8h] [rbp-138h]
  DWORD Type; // [rsp+CCh] [rbp-134h] BYREF
  wchar_t *String; // [rsp+D0h] [rbp-130h] BYREF
  DWORD *v118; // [rsp+D8h] [rbp-128h] BYREF
  wchar_t *Context; // [rsp+E0h] [rbp-120h] BYREF
  DWORD **v120; // [rsp+E8h] [rbp-118h]
  void *Src; // [rsp+F0h] [rbp-110h]
  int v122; // [rsp+F8h] [rbp-108h]
  unsigned int v123; // [rsp+FCh] [rbp-104h]
  wchar_t *v124; // [rsp+100h] [rbp-100h] BYREF
  const wchar_t *v125; // [rsp+108h] [rbp-F8h]
  HKEY phkResult; // [rsp+110h] [rbp-F0h] BYREF
  int v127; // [rsp+118h] [rbp-E8h]
  int v128; // [rsp+11Ch] [rbp-E4h]
  int v129; // [rsp+120h] [rbp-E0h]
  HKEY v130; // [rsp+128h] [rbp-D8h] BYREF
  int v131; // [rsp+130h] [rbp-D0h]
  int v132; // [rsp+134h] [rbp-CCh]
  _WORD *v133; // [rsp+138h] [rbp-C8h]
  DWORD **v134; // [rsp+140h] [rbp-C0h]
  WCHAR SubKey[56]; // [rsp+148h] [rbp-B8h] BYREF

  v2 = a2;
  v120 = a2;
  v3 = a1;
  v125 = a1;
  v134 = a2;
  v111 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v130 = 0LL;
  cchName = 0;
  Type = 0;
  String = 0LL;
  Src = 0LL;
  v4 = (WCHAR *)&pPassword;
  v114 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = (DWORD *)v7;
  v118 = (DWORD *)v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, 88LL);
    }
    v111 = 14;
    goto LABEL_287;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      (unsigned int)v9);
  }
  v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications", 0, 1u, &hKey);
  v111 = v10;
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v10);
    }
    v4 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v114 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_287;
  }
  v11 = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v111 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v11);
    }
    v4 = (WCHAR *)L"Components";
    v114 = (WCHAR *)L"Components";
    goto LABEL_287;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v132 = 0;
      v3 = L"Default";
      v125 = L"Default";
    }
    v12 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( v12 < 0 )
    {
      v111 = (unsigned __int16)v12;
      goto LABEL_287;
    }
    v111 = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v130);
    if ( v111 != 2 )
      break;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, SubKey);
      v13 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v125 = 0LL;
  }
  v13 = WPP_GLOBAL_Control;
LABEL_10:
  InfoKeyW = v111;
  if ( v111 )
  {
    if ( v13 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v13 + 28) & 1) == 0 || !*((_BYTE *)v13 + 25) )
      goto LABEL_153;
    v99 = 19LL;
    goto LABEL_197;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v15 = v8 + 1;
  InfoKeyW = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v111 = InfoKeyW;
  if ( InfoKeyW )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_153;
    }
    v99 = 20LL;
LABEL_197:
    WPP_SF_d(*((_QWORD *)v13 + 2), v99, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, InfoKeyW);
LABEL_153:
    v4 = SubKey;
    v114 = SubKey;
    goto LABEL_287;
  }
  v16 = 608 * *v15;
  v17 = GetProcessHeap();
  v18 = HeapAlloc(v17, 8u, v16);
  *((_QWORD *)v8 + 1) = v18;
  if ( v18 )
  {
    v4 = (WCHAR *)&pPassword;
    v114 = (WCHAR *)&pPassword;
    v19 = 0;
    v20 = 0;
    v123 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v20 >= v8[1] )
          {
            v8[4] = 15;
            v41 = GetProcessHeap();
            v42 = HeapAlloc(v41, 8u, 0xF0uLL);
            *((_QWORD *)v8 + 3) = v42;
            if ( !v42 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  16 * v8[4]);
              }
              v111 = 14;
              goto LABEL_68;
            }
            v114 = (WCHAR *)&pPassword;
            v44 = 0;
            v123 = 0;
            v45 = WPP_GLOBAL_Control;
            v46 = (__int64)v125;
            while ( 2 )
            {
              if ( v44 >= v8[4] )
              {
LABEL_151:
                v2 = v120;
                v4 = v114;
                goto LABEL_287;
              }
              if ( v45 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v45 + 28) & 1) != 0
                && *((_BYTE *)v45 + 25) >= 5u )
              {
                WPP_SF_SS(
                  *((_QWORD *)v45 + 2),
                  34,
                  (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  v46,
                  (__int64)off_1400B00B0[v44]);
              }
              Context = (wchar_t *)v44;
              v47 = RegQueryValueExW(v130, (LPCWSTR)off_1400B00B0[v44], 0LL, &Type, 0LL, &cchName);
              v111 = v47;
              if ( v47 == 2 )
              {
                v45 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  WPP_SF_SS(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    35,
                    (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    (unsigned int)off_1400B00B0[v44],
                    v46);
                  v45 = WPP_GLOBAL_Control;
                }
                v53 = 0LL;
                Src = 0LL;
                v133 = 0LL;
                v111 = 0;
              }
              else
              {
                if ( v47 )
                  goto LABEL_135;
                if ( Type != 1 )
                {
                  v45 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    WPP_SF_SS(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      36,
                      (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                      (unsigned int)off_1400B00B0[v44],
                      v46);
                    v45 = WPP_GLOBAL_Control;
                  }
                  v111 = 1610;
                  v53 = Src;
                  goto LABEL_94;
                }
                v111 = AllocAndRegQuery(v130, (LPCWSTR)off_1400B00B0[v44], &String, &cchName);
                if ( v111 )
                {
LABEL_135:
                  v53 = Src;
                  goto LABEL_93;
                }
                v48 = String;
                v49 = -1LL;
                do
                  ++v49;
                while ( String[v49] );
                v50 = 2 * v49 + 2;
                v51 = GetProcessHeap();
                v52 = HeapAlloc(v51, 8u, v50);
                v53 = v52;
                Src = v52;
                if ( v52 )
                {
                  memcpy_0(v52, v48, v50);
                  v53 = Src;
                }
                v133 = v53;
                if ( !v53 )
                  v111 = 14;
LABEL_93:
                v45 = WPP_GLOBAL_Control;
              }
LABEL_94:
              if ( v111 )
                goto LABEL_151;
              if ( !v53 )
                goto LABEL_117;
              k = 0;
              v54 = 0;
              v128 = 0;
              v55 = 0;
              v122 = 0;
              v56 = 0;
              v129 = 0;
              v124 = 0LL;
              v57 = -1LL;
              do
                ++v57;
              while ( v53[v57] );
              v58 = 2 * v57 + 2;
              v59 = GetProcessHeap();
              v60 = (wchar_t *)HeapAlloc(v59, 8u, v58);
              v61 = v60;
              if ( v60 )
                memcpy_0(v60, Src, v58);
              if ( !v61 )
              {
                v111 = 14;
                v8 = v118;
                goto LABEL_151;
              }
              for ( i = o_wcstok_s_0(v61, L",", &v124); i; i = o_wcstok_s_0(0LL, L",", &v124) )
              {
                for ( j = 0; ; ++j )
                {
                  k = j;
                  v73 = v118;
                  v74 = v118[1];
                  v75 = 608LL * j;
                  v76 = v74 == j;
                  if ( v74 <= j )
                    break;
                  v77 = i;
                  do
                  {
                    v78 = *(wchar_t *)((char *)v77 + v75 + *((_QWORD *)v118 + 1) - (_QWORD)i);
                    v79 = *v77 - v78;
                    if ( v79 )
                      break;
                    ++v77;
                  }
                  while ( v78 );
                  if ( !v79 )
                  {
                    v73 = v118;
                    v76 = v74 == j;
                    break;
                  }
                }
                if ( v76 )
                {
                  v80 = *i - 42;
                  if ( *i == 42 )
                    v80 = i[1];
                  if ( !v80 )
                  {
                    v54 = 1;
                    v128 = 1;
                  }
                }
                else
                {
                  v91 = 1 << v44;
                  v92 = v75 + *((_QWORD *)v73 + 1);
                  v93 = *(_DWORD *)(v92 + 548);
                  if ( (v93 & (1 << v44)) != 0 )
                  {
                    *(_DWORD *)(v92 + 548) = ~v91 & v93;
                    v122 = ++v55;
                  }
                  else
                  {
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                    {
                      WPP_SF_SS(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        37,
                        (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                        v92,
                        (__int64)off_1400B00B0[(_QWORD)Context]);
                    }
                    *(_DWORD *)(v75 + *((_QWORD *)v118 + 1) + 552) |= v91;
                  }
                }
              }
              v63 = GetProcessHeap();
              HeapFree(v63, 0, v61);
              v64 = 0;
              v8 = v118;
              while ( 1 )
              {
                k = v64;
                if ( v64 >= v118[1] )
                  break;
                v65 = *(_DWORD *)(608LL * v64 + *((_QWORD *)v118 + 1) + 548);
                if ( _bittest(&v65, v44) )
                  v129 = ++v56;
                ++v64;
              }
              if ( v54 )
              {
                v55 += v56;
                v122 = v55;
                goto LABEL_110;
              }
              if ( v56
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v66 = Context;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    38,
                    (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    (unsigned int)off_1400B00B0[(_QWORD)Context],
                    v56);
              }
              else
              {
LABEL_110:
                v66 = Context;
              }
              v67 = GetProcessHeap();
              v68 = 16LL * (_QWORD)v66;
              *(_QWORD *)(v68 + *((_QWORD *)v8 + 3) + 8) = HeapAlloc(v67, 8u, 8 * v55);
              v69 = *((_QWORD *)v8 + 3);
              if ( !*(_QWORD *)(v68 + v69 + 8) )
              {
                v111 = 14;
                goto LABEL_151;
              }
              *(_DWORD *)(v68 + v69) = 0;
              v124 = 0LL;
              v70 = o_wcstok_s_0((wchar_t *)Src, L",", &v124);
LABEL_113:
              if ( !v70 )
              {
                v71 = *(_DWORD *)(v68 + *((_QWORD *)v8 + 3));
                if ( v55 == v71 )
                  goto LABEL_115;
                v45 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    44LL,
                    &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    v55,
                    v71);
LABEL_115:
                  v45 = WPP_GLOBAL_Control;
                }
                v46 = (__int64)v125;
LABEL_117:
                v123 = ++v44;
                continue;
              }
              break;
            }
            v81 = 0;
            for ( k = 0; ; k = v81 )
            {
              v82 = v8[1];
              v83 = 608LL * v81;
              v84 = v82 == v81;
              if ( v82 <= v81 )
                break;
              v88 = v70;
              do
              {
                v89 = *(wchar_t *)((char *)v88 + v83 + *((_QWORD *)v8 + 1) - (_QWORD)v70);
                v90 = *v88 - v89;
                if ( v90 )
                  break;
                ++v88;
              }
              while ( v89 );
              if ( !v90 )
              {
                v84 = v82 == v81;
                break;
              }
              ++v81;
            }
            if ( v84 )
            {
              v94 = *v70 - 42;
              if ( *v70 == 42 )
                v94 = v70[1];
              if ( v94 )
              {
                v87 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  v109 = 41LL;
                  v85 = v70;
                  goto LABEL_282;
                }
              }
              else
              {
                for ( m = 0; ; ++m )
                {
                  k = m;
                  if ( m >= v8[1] )
                    break;
                  v96 = 608LL * m;
                  v97 = v96 + *((_QWORD *)v8 + 1);
                  v98 = *(_DWORD *)(v97 + 548);
                  if ( _bittest(&v98, v44) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v68 + *((_QWORD *)v8 + 3) + 8)
                              + 8LL * (unsigned int)(*(_DWORD *)(v68 + *((_QWORD *)v8 + 3)))++) = v97;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                    {
                      WPP_SF_Sl(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        40,
                        (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                        *((_QWORD *)v8 + 1) + v96,
                        *(_BYTE *)(v68 + *((_QWORD *)v8 + 3)) - 1);
                    }
                  }
                }
              }
            }
            else
            {
              v85 = (wchar_t *)(v83 + *((_QWORD *)v8 + 1));
              v86 = *((_DWORD *)v85 + 138);
              if ( _bittest(&v86, v44) )
              {
                v87 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  v109 = 43LL;
LABEL_282:
                  WPP_SF_S(*((_QWORD *)v87 + 2), v109, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v85);
                }
              }
              else
              {
                *(_QWORD *)(*(_QWORD *)(v68 + *((_QWORD *)v8 + 3) + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(v68 + *((_QWORD *)v8 + 3)))++) = v85;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    42,
                    (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    v83 + *((_QWORD *)v8 + 1),
                    *(_BYTE *)(v68 + *((_QWORD *)v8 + 3)) - 1);
                }
              }
            }
            v70 = o_wcstok_s_0(0LL, L",", &v124);
            goto LABEL_113;
          }
          v4 = (WCHAR *)&pPassword;
          v114 = (WCHAR *)&pPassword;
          cchName = 34;
          v21 = 608LL * v20;
          v22 = RegEnumKeyExW(phkResult, v20, (LPWSTR)(v21 + *((_QWORD *)v8 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
          v111 = v22;
          if ( v22 == 234 || !v22 )
            break;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v22);
          }
LABEL_37:
          v123 = ++v20;
        }
        v23 = RegOpenKeyExW(phkResult, (LPCWSTR)(v21 + *((_QWORD *)v8 + 1)), 0, 1u, &hKey);
        v111 = v23;
        if ( !v23 )
          break;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            23,
            (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            v21 + *((_QWORD *)v8 + 1),
            v23);
        }
        *(_WORD *)(v21 + *((_QWORD *)v8 + 1)) = 0;
        v123 = ++v20;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          24LL,
          &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          v21 + *((_QWORD *)v8 + 1));
      }
      v24 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
      v111 = v24;
      if ( v24 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            25LL,
            &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            v21 + *((_QWORD *)v8 + 1));
        }
        goto LABEL_35;
      }
      if ( v24 )
        break;
      if ( Type == 1 )
      {
        v111 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
        if ( !v111 )
        {
          v127 = 0;
          v131 = 0;
          Context = 0LL;
          for ( n = o_wcstok_s_0(String, L",", &Context); n; n = o_wcstok_s_0(0LL, L",", &Context) )
          {
            for ( ii = 0LL; ; ii = (unsigned int)(ii + 1) )
            {
              v127 = ii;
              v27 = (_DWORD)ii == 15;
              if ( (unsigned int)ii >= 0xF )
                break;
              v28 = n;
              do
              {
                v29 = *(wchar_t *)((char *)v28 + (char *)off_1400B00B0[ii] - (char *)n);
                v30 = *v28 - v29;
                if ( v30 )
                  break;
                ++v28;
              }
              while ( v29 );
              if ( !v30 )
              {
                v19 |= 1 << ii;
                v131 = v19;
                v27 = (_DWORD)ii == 15;
                break;
              }
            }
            if ( v27
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, n);
            }
          }
          *(_DWORD *)(v21 + *((_QWORD *)v8 + 1) + 548) = v19;
          v19 = 0;
        }
        goto LABEL_35;
      }
      if ( Type != 4 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            27LL,
            &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            v21 + *((_QWORD *)v8 + 1));
        }
        v111 = 1610;
        goto LABEL_35;
      }
      v100 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v21 + *((_QWORD *)v8 + 1) + 548LL), &cchName);
      v111 = v100;
      if ( v100 )
      {
        v101 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v102 = 26;
LABEL_222:
          WPP_SF_Sl(
            *((_QWORD *)v101 + 2),
            v102,
            (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            v21 + *((_QWORD *)v8 + 1),
            v100);
        }
      }
LABEL_35:
      if ( v111 || (v31 = v21 + *((_QWORD *)v8 + 1), !*(_DWORD *)(v31 + 548)) )
      {
        *(_WORD *)(v21 + *((_QWORD *)v8 + 1)) = 0;
        *(_DWORD *)(v21 + *((_QWORD *)v8 + 1) + 548) = 0;
        RegCloseKey(hKey);
        hKey = 0LL;
        goto LABEL_37;
      }
      if ( !(unsigned int)_o__wcsicmp(v31, L"TermSrv")
        || !(unsigned int)_o__wcsicmp(v21 + *((_QWORD *)v8 + 1), L"Profiles") )
      {
        *(_DWORD *)(v21 + *((_QWORD *)v8 + 1) + 596) = 1;
      }
      if ( !(unsigned int)_o__wcsicmp(v21 + *((_QWORD *)v8 + 1), L"GPClient") )
      {
        *(_DWORD *)(v21 + *((_QWORD *)v8 + 1) + 600) = 1;
        *(_DWORD *)(v21 + *((_QWORD *)v8 + 1) + 596) = 1;
      }
      v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
      v33 = v32;
      v111 = v32;
      if ( v32 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v103 = v21 + *((_QWORD *)v8 + 1);
          v104 = "Yes";
          if ( !*(_DWORD *)(v103 + 596) )
            v104 = "No";
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            29,
            (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            v103,
            (__int64)v104);
        }
LABEL_76:
        v43 = *((_QWORD *)v8 + 1);
        if ( *(_DWORD *)(v21 + v43 + 596) )
        {
          v4 = (WCHAR *)(v43 + 608LL * v20);
          v114 = v4;
          v111 = 1610;
LABEL_68:
          v2 = v120;
          goto LABEL_287;
        }
        *(_WORD *)(v43 + 608LL * v20) = 0;
        *(_DWORD *)(v21 + *((_QWORD *)v8 + 1) + 548) = 0;
        RegCloseKey(hKey);
        hKey = 0LL;
        v123 = ++v20;
      }
      else
      {
        if ( v32 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            v107 = v21 + *((_QWORD *)v8 + 1);
            v108 = "Yes";
            if ( !*(_DWORD *)(v107 + 596) )
              v108 = "No";
            WPP_SF_Sls(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (_DWORD)WPP_GLOBAL_Control,
              (unsigned int)"No",
              v107,
              v33,
              (__int64)v108);
          }
          goto LABEL_76;
        }
        if ( Type != 1 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            v105 = v21 + *((_QWORD *)v8 + 1);
            v106 = "Yes";
            if ( !*(_DWORD *)(v105 + 596) )
              v106 = "No";
            WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v105, (unsigned int)"No", Type, v105, (__int64)v106);
          }
          goto LABEL_76;
        }
        v111 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
        if ( !v111 )
        {
          v34 = String;
          v35 = -1LL;
          do
            ++v35;
          while ( String[v35] );
          v36 = 2 * v35 + 2;
          v37 = GetProcessHeap();
          v38 = HeapAlloc(v37, 8u, v36);
          v39 = v38;
          if ( v38 )
            memcpy_0(v38, v34, v36);
          v8 = v118;
          *(_QWORD *)(v21 + *((_QWORD *)v118 + 1) + 576) = v39;
          v40 = v21 + *((_QWORD *)v8 + 1);
          if ( !*(_QWORD *)(v40 + 576) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v40);
            }
            v111 = 14;
            v4 = v114;
            v2 = v120;
            goto LABEL_287;
          }
          v4 = v114;
          v19 = 0;
        }
        v123 = ++v20;
      }
    }
    v101 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v102 = 28;
    LOBYTE(v100) = v111;
    goto LABEL_222;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      21LL,
      &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      (unsigned int)(608 * *v15));
  }
  v111 = 14;
  v4 = v114;
LABEL_287:
  if ( v111 )
    NotifyReportEvent(1LL, 2147489650LL, 4LL, &v111, 1, v4);
  if ( String )
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String);
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v130 )
    RegCloseKey(v130);
  if ( v111 )
    NotifyUnloadConfiguration(&v118);
  else
    *v2 = v8;
  return v111;
}
