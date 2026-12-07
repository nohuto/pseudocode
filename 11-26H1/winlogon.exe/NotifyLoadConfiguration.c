/*
 * XREFs of NotifyLoadConfiguration
 * Callers:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 * Callees:
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _o_wcstok_s_0
 *     memcpy_0
 *     NotifyReportEvent
 *     NotifyUnloadConfiguration
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_lSs
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_Sls
 *     WPP_SF_SS
 *     WPP_SF_Ss
 */

__int64 __fastcall NotifyLoadConfiguration(const wchar_t *a1, PTP_TIMER **a2)
{
  PTP_TIMER **v2; // r15
  const wchar_t *v3; // r14
  WCHAR *v4; // rdi
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  PTP_TIMER *v8; // rsi
  NTSTATUS v9; // eax
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  int v12; // eax
  CMachine *v13; // rcx
  LSTATUS InfoKeyW; // eax
  _DWORD *v15; // rdi
  unsigned int v16; // ebx
  HANDLE v17; // rax
  _TP_TIMER *v18; // rax
  int v19; // ebx
  DWORD v20; // r15d
  __int64 v21; // r14
  LSTATUS v22; // eax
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
  _TP_TIMER *v42; // rax
  PTP_TIMER v43; // rdx
  unsigned int v44; // r13d
  CMachine *v45; // rcx
  const char *v46; // r14
  LSTATUS v47; // eax
  wchar_t *v48; // rbx
  __int64 v49; // rax
  unsigned int v50; // edi
  HANDLE v51; // rax
  _WORD *v52; // rax
  _WORD *v53; // r9
  int v54; // r15d
  int v55; // r12d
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
  PTP_TIMER v69; // rax
  wchar_t *v70; // r11
  unsigned int j; // r9d
  PTP_TIMER *v72; // rax
  unsigned int v73; // r10d
  __int64 v74; // rdi
  bool v75; // zf
  wchar_t *v76; // rax
  int v77; // ecx
  int v78; // edx
  int v79; // edx
  unsigned int v80; // r8d
  unsigned int v81; // ebx
  __int64 v82; // r10
  bool v83; // zf
  wchar_t *v84; // r9
  int v85; // eax
  CMachine *v86; // rcx
  wchar_t *v87; // rax
  int v88; // ecx
  int v89; // edx
  int v90; // ebx
  __int64 v91; // r9
  int v92; // eax
  int v93; // edx
  unsigned int m; // ebx
  __int64 v95; // r9
  __int64 v96; // rdx
  int v97; // eax
  unsigned __int16 v98; // dx
  LSTATUS v99; // eax
  CMachine *v100; // rcx
  unsigned __int16 v101; // dx
  __int64 v102; // r9
  const char *v103; // rax
  __int64 v104; // rdx
  const char *v105; // rax
  __int64 v106; // r9
  const char *v107; // rax
  unsigned __int16 v108; // dx
  PHKEY phkResult; // [rsp+68h] [rbp-198h]
  PHKEY phkResulta; // [rsp+68h] [rbp-198h]
  PHKEY phkResultb; // [rsp+68h] [rbp-198h]
  unsigned int v113; // [rsp+A8h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-150h] BYREF
  DWORD cchName; // [rsp+B8h] [rbp-148h] BYREF
  WCHAR *v116; // [rsp+C0h] [rbp-140h]
  unsigned int k; // [rsp+C8h] [rbp-138h]
  DWORD Type; // [rsp+CCh] [rbp-134h] BYREF
  wchar_t *String; // [rsp+D0h] [rbp-130h] BYREF
  PTP_TIMER *v120; // [rsp+D8h] [rbp-128h] BYREF
  wchar_t *Context; // [rsp+E0h] [rbp-120h] BYREF
  PTP_TIMER **v122; // [rsp+E8h] [rbp-118h]
  void *Src; // [rsp+F0h] [rbp-110h]
  int v124; // [rsp+F8h] [rbp-108h]
  unsigned int v125; // [rsp+FCh] [rbp-104h]
  wchar_t *v126; // [rsp+100h] [rbp-100h] BYREF
  const wchar_t *v127; // [rsp+108h] [rbp-F8h]
  HKEY v128; // [rsp+110h] [rbp-F0h] BYREF
  int v129; // [rsp+118h] [rbp-E8h]
  int v130; // [rsp+11Ch] [rbp-E4h]
  int v131; // [rsp+120h] [rbp-E0h]
  HKEY v132; // [rsp+128h] [rbp-D8h] BYREF
  int v133; // [rsp+130h] [rbp-D0h]
  int v134; // [rsp+134h] [rbp-CCh]
  _WORD *v135; // [rsp+138h] [rbp-C8h]
  PTP_TIMER **v136; // [rsp+140h] [rbp-C0h]
  WCHAR SubKey[56]; // [rsp+148h] [rbp-B8h] BYREF

  v2 = a2;
  v122 = a2;
  v3 = a1;
  v127 = a1;
  v136 = a2;
  v113 = 160;
  hKey = 0LL;
  v128 = 0LL;
  v132 = 0LL;
  cchName = 0;
  Type = 0;
  String = 0LL;
  Src = 0LL;
  v4 = (WCHAR *)&pPassword;
  v116 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = v7;
  v120 = v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, 88);
    }
    v113 = 14;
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v9);
  }
  v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications", 0, 1u, &hKey);
  v113 = v10;
  if ( v10 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        v10);
    }
    v4 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    v116 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_287;
  }
  v11 = RegOpenKeyExW(hKey, L"Components", 0, 9u, &v128);
  v113 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        v11);
    }
    v4 = (WCHAR *)L"Components";
    v116 = (WCHAR *)L"Components";
    goto LABEL_287;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v134 = 0;
      v3 = L"Default";
      v127 = L"Default";
    }
    v12 = StringCchPrintfW(SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( v12 < 0 )
    {
      v113 = (unsigned __int16)v12;
      goto LABEL_287;
    }
    v113 = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v132);
    if ( v113 != 2 )
    {
      break;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        (const char *)SubKey);
      v13 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
    {
      goto LABEL_10;
    }
    v3 = 0LL;
    v127 = 0LL;
  }
  v13 = WPP_GLOBAL_Control;
LABEL_10:
  InfoKeyW = v113;
  if ( v113 )
  {
    if ( v13 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v13 + 28) & 1) == 0 || !*((_BYTE *)v13 + 25) )
    {
      goto LABEL_153;
    }
    v98 = 19;
    goto LABEL_197;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v15 = (_DWORD *)v8 + 1;
  InfoKeyW = RegQueryInfoKeyW(v128, 0LL, 0LL, 0LL, (LPDWORD)v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v113 = InfoKeyW;
  if ( InfoKeyW )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_153;
    }
    v98 = 20;
LABEL_197:
    WPP_SF_d(*((_QWORD *)v13 + 2), v98, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, InfoKeyW);
LABEL_153:
    v4 = SubKey;
    v116 = SubKey;
    goto LABEL_287;
  }
  v16 = 608 * *v15;
  v17 = GetProcessHeap();
  v18 = (_TP_TIMER *)HeapAlloc(v17, 8u, v16);
  v8[1] = v18;
  if ( v18 )
  {
    v4 = (WCHAR *)&pPassword;
    v116 = (WCHAR *)&pPassword;
    v19 = 0;
    v20 = 0;
    v125 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v20 >= *((_DWORD *)v8 + 1) )
          {
            *((_DWORD *)v8 + 4) = 15;
            v41 = GetProcessHeap();
            v42 = (_TP_TIMER *)HeapAlloc(v41, 8u, 0xF0uLL);
            v8[3] = v42;
            if ( !v42 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  16 * *((_DWORD *)v8 + 4));
              }
              v113 = 14;
              goto LABEL_68;
            }
            v116 = (WCHAR *)&pPassword;
            v44 = 0;
            v125 = 0;
            v45 = WPP_GLOBAL_Control;
            v46 = (const char *)v127;
            while ( 2 )
            {
              if ( v44 >= *((_DWORD *)v8 + 4) )
              {
LABEL_151:
                v2 = v122;
                LOBYTE(v4) = (_BYTE)v116;
                goto LABEL_287;
              }
              if ( v45 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v45 + 28) & 1) != 0
                && *((_BYTE *)v45 + 25) >= 5u )
              {
                WPP_SF_SS(
                  *((_QWORD *)v45 + 2),
                  0x22u,
                  (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  v46,
                  (const char *)off_1400B00B0[v44]);
              }
              Context = (wchar_t *)v44;
              v47 = RegQueryValueExW(v132, off_1400B00B0[v44], 0LL, &Type, 0LL, &cchName);
              v113 = v47;
              if ( v47 == 2 )
              {
                v45 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  WPP_SF_SS(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x23u,
                    (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    (const char *)off_1400B00B0[v44],
                    v46);
                  v45 = WPP_GLOBAL_Control;
                }
                v53 = 0LL;
                Src = 0LL;
                v135 = 0LL;
                v113 = 0;
              }
              else
              {
                if ( v47 )
                {
                  goto LABEL_135;
                }
                if ( Type != 1 )
                {
                  v45 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    WPP_SF_SS(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x24u,
                      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                      (const char *)off_1400B00B0[v44],
                      v46);
                    v45 = WPP_GLOBAL_Control;
                  }
                  v113 = 1610;
                  v53 = Src;
                  goto LABEL_94;
                }
                v113 = AllocAndRegQuery(v132, off_1400B00B0[v44], &String, &cchName);
                if ( v113 )
                {
LABEL_135:
                  v53 = Src;
                  goto LABEL_93;
                }
                v48 = String;
                v49 = -1LL;
                do
                {
                  ++v49;
                }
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
                v135 = v53;
                if ( !v53 )
                {
                  v113 = 14;
                }
LABEL_93:
                v45 = WPP_GLOBAL_Control;
              }
LABEL_94:
              if ( v113 )
              {
                goto LABEL_151;
              }
              if ( !v53 )
              {
                goto LABEL_117;
              }
              k = 0;
              v54 = 0;
              v130 = 0;
              v55 = 0;
              v124 = 0;
              v56 = 0;
              v131 = 0;
              v126 = 0LL;
              v57 = -1LL;
              do
              {
                ++v57;
              }
              while ( v53[v57] );
              v58 = 2 * v57 + 2;
              v59 = GetProcessHeap();
              v60 = (wchar_t *)HeapAlloc(v59, 8u, v58);
              v61 = v60;
              if ( v60 )
              {
                memcpy_0(v60, Src, v58);
              }
              if ( !v61 )
              {
                v113 = 14;
                v8 = v120;
                goto LABEL_151;
              }
              for ( i = o_wcstok_s_0(v61, L",", &v126); i; i = o_wcstok_s_0(0LL, L",", &v126) )
              {
                for ( j = 0; ; ++j )
                {
                  k = j;
                  v72 = v120;
                  v73 = *((_DWORD *)v120 + 1);
                  v74 = 608LL * j;
                  v75 = v73 == j;
                  if ( v73 <= j )
                  {
                    break;
                  }
                  v76 = i;
                  do
                  {
                    v77 = *(wchar_t *)((char *)v76 + (PTP_TIMER)((char *)v120[1] + v74) - (PTP_TIMER)i);
                    v78 = *v76 - v77;
                    if ( v78 )
                    {
                      break;
                    }
                    ++v76;
                  }
                  while ( v77 );
                  if ( !v78 )
                  {
                    v72 = v120;
                    v75 = v73 == j;
                    break;
                  }
                }
                if ( v75 )
                {
                  v79 = *i - 42;
                  if ( *i == 42 )
                  {
                    v79 = i[1];
                  }
                  if ( !v79 )
                  {
                    v54 = 1;
                    v130 = 1;
                  }
                }
                else
                {
                  v90 = 1 << v44;
                  v91 = (__int64)v72[1] + v74;
                  v92 = *(_DWORD *)(v91 + 548);
                  if ( (v92 & (1 << v44)) != 0 )
                  {
                    *(_DWORD *)(v91 + 548) = ~v90 & v92;
                    v124 = ++v55;
                  }
                  else
                  {
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                    {
                      WPP_SF_SS(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x25u,
                        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                        (const char *)v91,
                        (const char *)off_1400B00B0[(_QWORD)Context]);
                    }
                    *(_DWORD *)((char *)v120[1] + v74 + 552) |= v90;
                  }
                }
              }
              v63 = GetProcessHeap();
              HeapFree(v63, 0, v61);
              v64 = 0;
              v8 = v120;
              while ( 1 )
              {
                k = v64;
                if ( v64 >= *((_DWORD *)v120 + 1) )
                {
                  break;
                }
                v65 = *((_DWORD *)v120[1] + 152 * v64 + 137);
                if ( _bittest(&v65, v44) )
                {
                  v131 = ++v56;
                }
                ++v64;
              }
              if ( v54 )
              {
                v55 += v56;
                v124 = v55;
                goto LABEL_110;
              }
              if ( v56
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                v66 = Context;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  LODWORD(phkResultb) = v56;
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x26u,
                    (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    (const char *)off_1400B00B0[(_QWORD)Context],
                    phkResultb);
                }
              }
              else
              {
LABEL_110:
                v66 = Context;
              }
              v67 = GetProcessHeap();
              v68 = 16LL * (_QWORD)v66;
              *(_QWORD *)((char *)v8[3] + v68 + 8) = HeapAlloc(v67, 8u, (unsigned int)(8 * v55));
              v69 = v8[3];
              if ( !*(_QWORD *)((char *)v69 + v68 + 8) )
              {
                v113 = 14;
                goto LABEL_151;
              }
              *(_DWORD *)((char *)v69 + v68) = 0;
              v126 = 0LL;
              v70 = o_wcstok_s_0((wchar_t *)Src, L",", &v126);
LABEL_113:
              if ( !v70 )
              {
                if ( v55 == *(_DWORD *)((char *)v8[3] + v68) )
                {
                  goto LABEL_115;
                }
                v45 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  LODWORD(phkResultb) = *(_DWORD *)((char *)v8[3] + v68);
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Cu,
                    (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    v55,
                    phkResultb);
LABEL_115:
                  v45 = WPP_GLOBAL_Control;
                }
                v46 = (const char *)v127;
LABEL_117:
                v125 = ++v44;
                continue;
              }
              break;
            }
            v80 = 0;
            for ( k = 0; ; k = v80 )
            {
              v81 = *((_DWORD *)v8 + 1);
              v82 = 608LL * v80;
              v83 = v81 == v80;
              if ( v81 <= v80 )
              {
                break;
              }
              v87 = v70;
              do
              {
                v88 = *(wchar_t *)((char *)v87 + (PTP_TIMER)((char *)v8[1] + v82) - (PTP_TIMER)v70);
                v89 = *v87 - v88;
                if ( v89 )
                {
                  break;
                }
                ++v87;
              }
              while ( v88 );
              if ( !v89 )
              {
                v83 = v81 == v80;
                break;
              }
              ++v80;
            }
            if ( v83 )
            {
              v93 = *v70 - 42;
              if ( *v70 == 42 )
              {
                v93 = v70[1];
              }
              if ( v93 )
              {
                v86 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  v108 = 41;
                  v84 = v70;
                  goto LABEL_282;
                }
              }
              else
              {
                for ( m = 0; ; ++m )
                {
                  k = m;
                  if ( m >= *((_DWORD *)v8 + 1) )
                  {
                    break;
                  }
                  v95 = 608LL * m;
                  v96 = (__int64)v8[1] + v95;
                  v97 = *(_DWORD *)(v96 + 548);
                  if ( _bittest(&v97, v44) )
                  {
                    *(_QWORD *)(*(_QWORD *)((char *)v8[3] + v68 + 8)
                              + 8LL * (unsigned int)(*(_DWORD *)((char *)v8[3] + v68))++) = v96;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                    {
                      LODWORD(phkResultb) = *(_DWORD *)((char *)v8[3] + v68) - 1;
                      WPP_SF_Sl(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x28u,
                        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                        (const char *)v8[1] + v95,
                        phkResultb);
                    }
                  }
                }
              }
            }
            else
            {
              v84 = (wchar_t *)((char *)v8[1] + v82);
              v85 = *((_DWORD *)v84 + 138);
              if ( _bittest(&v85, v44) )
              {
                v86 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  v108 = 43;
LABEL_282:
                  WPP_SF_S(
                    *((_QWORD *)v86 + 2),
                    v108,
                    (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    (const char *)v84);
                }
              }
              else
              {
                *(_QWORD *)(*(_QWORD *)((char *)v8[3] + v68 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)((char *)v8[3] + v68))++) = v84;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  LODWORD(phkResultb) = *(_DWORD *)((char *)v8[3] + v68) - 1;
                  WPP_SF_Sl(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Au,
                    (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    (const char *)v8[1] + v82,
                    phkResultb);
                }
              }
            }
            v70 = o_wcstok_s_0(0LL, L",", &v126);
            goto LABEL_113;
          }
          v4 = (WCHAR *)&pPassword;
          v116 = (WCHAR *)&pPassword;
          cchName = 34;
          v21 = 608LL * v20;
          v22 = RegEnumKeyExW(v128, v20, (LPWSTR)((char *)v8[1] + v21), &cchName, 0LL, 0LL, 0LL, 0LL);
          v113 = v22;
          if ( v22 == 234 || !v22 )
          {
            break;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x16u,
              (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
              v22);
          }
LABEL_37:
          v125 = ++v20;
        }
        v23 = RegOpenKeyExW(v128, (LPCWSTR)((char *)v8[1] + v21), 0, 1u, &hKey);
        v113 = v23;
        if ( !v23 )
        {
          break;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(phkResult) = v23;
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x17u,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            (const char *)v8[1] + v21,
            phkResult);
        }
        *(_WORD *)((char *)v8[1] + v21) = 0;
        v125 = ++v20;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (const char *)v8[1] + v21);
      }
      v24 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
      v113 = v24;
      if ( v24 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            (const char *)v8[1] + v21);
        }
        goto LABEL_35;
      }
      if ( v24 )
      {
        break;
      }
      if ( Type == 1 )
      {
        v113 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
        if ( !v113 )
        {
          v129 = 0;
          v133 = 0;
          Context = 0LL;
          for ( n = o_wcstok_s_0(String, L",", &Context); n; n = o_wcstok_s_0(0LL, L",", &Context) )
          {
            for ( ii = 0LL; ; ii = (unsigned int)(ii + 1) )
            {
              v129 = ii;
              v27 = (_DWORD)ii == 15;
              if ( (unsigned int)ii >= 0xF )
              {
                break;
              }
              v28 = n;
              do
              {
                v29 = *(wchar_t *)((char *)v28 + (char *)off_1400B00B0[ii] - (char *)n);
                v30 = *v28 - v29;
                if ( v30 )
                {
                  break;
                }
                ++v28;
              }
              while ( v29 );
              if ( !v30 )
              {
                v19 |= 1 << ii;
                v133 = v19;
                v27 = (_DWORD)ii == 15;
                break;
              }
            }
            if ( v27
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x63u,
                (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                (const char *)n);
            }
          }
          *(_DWORD *)((char *)v8[1] + v21 + 548) = v19;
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
            0x1Bu,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            (const char *)v8[1] + v21);
        }
        v113 = 1610;
        goto LABEL_35;
      }
      v99 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)v8[1] + v21 + 548, &cchName);
      v113 = v99;
      if ( v99 )
      {
        v100 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v101 = 26;
LABEL_222:
          LODWORD(phkResulta) = v99;
          WPP_SF_Sl(
            *((_QWORD *)v100 + 2),
            v101,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            (const char *)v8[1] + v21,
            phkResulta);
        }
      }
LABEL_35:
      if ( v113 || (v31 = (__int64)v8[1] + v21, !*(_DWORD *)(v31 + 548)) )
      {
        *(_WORD *)((char *)v8[1] + v21) = 0;
        *(_DWORD *)((char *)v8[1] + v21 + 548) = 0;
        RegCloseKey(hKey);
        hKey = 0LL;
        goto LABEL_37;
      }
      if ( !(unsigned int)_o__wcsicmp(v31, (__int64)L"TermSrv")
        || !(unsigned int)_o__wcsicmp((__int64)v8[1] + v21, (__int64)L"Profiles") )
      {
        *(_DWORD *)((char *)v8[1] + v21 + 596) = 1;
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)v8[1] + v21, (__int64)L"GPClient") )
      {
        *(_DWORD *)((char *)v8[1] + v21 + 600) = 1;
        *(_DWORD *)((char *)v8[1] + v21 + 596) = 1;
      }
      v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
      v33 = v32;
      v113 = v32;
      if ( v32 == 2 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v102 = (__int64)v8[1] + v21;
          v103 = "Yes";
          if ( !*(_DWORD *)(v102 + 596) )
          {
            v103 = "No";
          }
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            (const char *)v102,
            v103);
        }
LABEL_76:
        v43 = v8[1];
        if ( *(_DWORD *)((char *)v43 + v21 + 596) )
        {
          LOBYTE(v4) = (_BYTE)v43 + 96 * v20;
          v116 = (WCHAR *)((char *)v43 + 608 * v20);
          v113 = 1610;
LABEL_68:
          v2 = v122;
          goto LABEL_287;
        }
        *((_WORD *)v43 + 304 * v20) = 0;
        *(_DWORD *)((char *)v8[1] + v21 + 548) = 0;
        RegCloseKey(hKey);
        hKey = 0LL;
        v125 = ++v20;
      }
      else
      {
        if ( v32 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            v106 = (__int64)v8[1] + v21;
            v107 = "Yes";
            if ( !*(_DWORD *)(v106 + 596) )
            {
              v107 = "No";
            }
            WPP_SF_Sls(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (__int64)WPP_GLOBAL_Control,
              (__int64)"No",
              (const char *)v106,
              v33,
              v107);
          }
          goto LABEL_76;
        }
        if ( Type != 1 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            v104 = (__int64)v8[1] + v21;
            v105 = "Yes";
            if ( !*(_DWORD *)(v104 + 596) )
            {
              v105 = "No";
            }
            WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v104, (__int64)"No", Type, (const char *)v104, v105);
          }
          goto LABEL_76;
        }
        v113 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
        if ( !v113 )
        {
          v34 = String;
          v35 = -1LL;
          do
          {
            ++v35;
          }
          while ( String[v35] );
          v36 = 2 * v35 + 2;
          v37 = GetProcessHeap();
          v38 = HeapAlloc(v37, 8u, v36);
          v39 = v38;
          if ( v38 )
          {
            memcpy_0(v38, v34, v36);
          }
          v8 = v120;
          *(_QWORD *)((char *)v120[1] + v21 + 576) = v39;
          v40 = (__int64)v8[1] + v21;
          if ( !*(_QWORD *)(v40 + 576) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Eu,
                (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                (const char *)v40);
            }
            v113 = 14;
            LOBYTE(v4) = (_BYTE)v116;
            v2 = v122;
            goto LABEL_287;
          }
          LOBYTE(v4) = (_BYTE)v116;
          v19 = 0;
        }
        v125 = ++v20;
      }
    }
    v100 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_35;
    }
    v101 = 28;
    v99 = v113;
    goto LABEL_222;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      608 * *v15);
  }
  v113 = 14;
  LOBYTE(v4) = (_BYTE)v116;
LABEL_287:
  if ( v113 )
  {
    NotifyReportEvent(1u, 0x80001772, 4u, &v113, 1u, (char)v4);
  }
  if ( String )
  {
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v128 )
  {
    RegCloseKey(v128);
  }
  if ( v132 )
  {
    RegCloseKey(v132);
  }
  if ( v113 )
  {
    NotifyUnloadConfiguration((void **)&v120);
  }
  else
  {
    *v2 = v8;
  }
  return v113;
}
