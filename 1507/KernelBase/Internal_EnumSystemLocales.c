/*
 * XREFs of Internal_EnumSystemLocales @ 0x180010FD0
 * Callers:
 *     EnumSystemLocalesA @ 0x18006F330 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesEx @ 0x180070340 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesW @ 0x1800A0340 (EnumSystemLocalesW.c)
 * Callees:
 *     StringCchCopyNW @ 0x18000DB98 (StringCchCopyNW.c)
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetUserDefaultLCID @ 0x1800188F0 (GetUserDefaultLCID.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     UnicodeOrASCIIFromUnicode @ 0x180061258 (UnicodeOrASCIIFromUnicode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     OpenExtendedLocaleKey @ 0x1800704CC (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180070528 (OpenCustomLocaleKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        __int64 (__fastcall *a1)(__int64),
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbp
  int v6; // esi
  int v9; // r14d
  unsigned int v10; // edi
  int v11; // r15d
  BOOL v12; // r13d
  HANDLE v13; // rcx
  NTSTATUS v14; // eax
  int v15; // r12d
  HANDLE v16; // rbx
  ULONG v17; // r12d
  ULONG v18; // edx
  HANDLE v19; // rcx
  bool v20; // cf
  __int64 v21; // rbx
  signed int v22; // r14d
  signed int v23; // ebx
  __int64 v24; // r12
  __int64 v25; // r14
  __int64 v26; // r15
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned int v29; // r14d
  int v30; // eax
  signed int v31; // eax
  unsigned int i; // esi
  __int64 LocHashNode; // rax
  _WORD *v35; // rcx
  char v36; // al
  unsigned int v37; // eax
  __int16 v38; // ax
  __int64 v39; // rbx
  DWORD v40; // ecx
  ULONG v41; // ebx
  __int64 v42; // r12
  __int64 NamedLocaleHashNode; // rax
  unsigned int v44; // ebx
  bool v45; // zf
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rax
  unsigned int v49; // ebx
  bool v50; // zf
  int v51; // ebx
  unsigned int v52; // ebx
  int v53; // eax
  unsigned int v54; // edx
  _WORD *v55; // rcx
  char v56; // al
  unsigned int v57; // eax
  __int16 v58; // ax
  __int64 v59; // rbx
  int v60; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a2;
  *(_DWORD *)(v5 + 32) = a2;
  *(_DWORD *)(v5 + 4) = a4;
  *(_QWORD *)(v5 + 8) = a1;
  *(_DWORD *)(v5 + 36) = a3;
  *(_DWORD *)(v5 + 16) = 0;
  v9 = 0;
  if ( !a1 )
  {
    v40 = 87;
LABEL_115:
    SetLastError_0(v40);
    return 0LL;
  }
  if ( a4 )
  {
    if ( !a2 )
      v6 = 55;
    *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v6;
    if ( (v6 & 0xFFFFFFC8) == 0 )
    {
      v10 = 1;
      v11 = ((unsigned __int8)v6 >> 2) & 1;
      v12 = (v6 & 0x21) != 0;
      LOBYTE(v9) = (v6 & 0x11) != 0;
      goto LABEL_7;
    }
    goto LABEL_114;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFF8) != 0 )
  {
LABEL_114:
    v40 = 1004;
    goto LABEL_115;
  }
  v11 = a2 & 4;
  v10 = 1;
  v12 = a2 != 4;
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 1;
    g_fNlsSqmPaused = 1;
    goto LABEL_65;
  }
  *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0;
LABEL_7:
  g_fNlsSqmPaused = 1;
  if ( a4 )
  {
    if ( (v6 & 0x32) != 0 )
    {
      OpenCustomLocaleKey();
      v13 = hCustomLocaleKey;
      if ( hCustomLocaleKey )
      {
        *(_DWORD *)v5 = 0;
        v14 = NtEnumerateValueKey(v13, 0, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 20));
        if ( v14 != -2147483622 )
        {
          v41 = *(_DWORD *)v5;
          *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = (v6 & 0x12) != 0;
          v42 = *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
          *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = (v6 & 0x22) != 0;
          while ( v14 >= 0 )
          {
            *(_WORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x134
                     + 2
                     * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
            NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308));
            if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 68) & 0x10002) == 2 )
            {
              v44 = *(_DWORD *)(NamedLocaleHashNode + 68) & 0x3F;
              if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
                v45 = v42 == 0;
              else
                v45 = *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) == 0LL;
              if ( !v45
                && !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 8))
                && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                     + 8))(
                     v5 + 96,
                     v44,
                     a5) != 1 )
              {
                goto LABEL_42;
              }
              v41 = *(_DWORD *)v5;
            }
            *(_DWORD *)v5 = ++v41;
            memset_0((void *)(v5 + 288), 0, 0x214uLL);
            v14 = NtEnumerateValueKey(
                    hCustomLocaleKey,
                    v41,
                    KeyValueFullInformation,
                    (PVOID)(v5 + 288),
                    0x213u,
                    (PULONG)(v5 + 20));
            if ( v14 == -2147483622 )
              goto LABEL_11;
          }
        }
      }
    }
    goto LABEL_11;
  }
LABEL_65:
  if ( GetUserDefaultLCID() == 3072 )
  {
    v46 = UnicodeOrASCIIFromUnicode(a3, L"00000c00", v5 + 96);
    v47 = a1(v46);
    if ( v47 != 1 )
      goto LABEL_42;
  }
LABEL_11:
  v15 = *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
  *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v12;
  *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = v9;
  if ( !v15 || !v12 && !v9 || (OpenExtendedLocaleKey(), (v16 = hExtendedLocaleKey) == 0LL) )
  {
LABEL_17:
    if ( v11 | v12 | v9 )
    {
      v20 = word_1801B841A != 0;
      *(_DWORD *)v5 = 0;
      if ( v20 )
      {
        v21 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v11;
        v22 = 0;
        *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
        do
        {
          v23 = *(_DWORD *)(v21 + qword_1801B8438 + 4);
          if ( !v15 && v23 == 4096 || v23 < 0 )
            goto LABEL_38;
          v24 = qword_1801B8440;
          v25 = *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
          v26 = *(unsigned __int16 *)(v25 + qword_1801B8438);
          v27 = qword_1801B8440 + 2 * v26;
          v28 = FindNamedLocaleHashNode(v27 + 2);
          if ( v28 )
            v29 = *(_DWORD *)(v28 + 68) & 0x3F;
          else
            v29 = (*(_BYTE *)((unsigned __int16)word_1801B8420
                            * (unsigned __int64)*(unsigned __int16 *)(v25 + qword_1801B8438 + 2)
                            + qword_1801B8428
                            + 24) & 1) != 0
                ? 33
                : 17;
          if ( (v23 & 0xF0000) != 0 || v23 == 1034 && *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) )
              goto LABEL_37;
            v29 = v6 & 8 | 4;
          }
          else if ( (v29 & 0x10) != 0 || v23 == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
              goto LABEL_37;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
          {
            goto LABEL_37;
          }
          if ( v23 != 1281 && v23 != 2559 && v23 != 1534 && v23 != 2305 || IsValidLocale(v23, 1u) )
          {
            if ( *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 4) )
            {
              if ( StringCchCopyNW(
                     (STRSAFE_LPWSTR)(v5 + 96),
                     0x55uLL,
                     (STRSAFE_PCNZWCH)(v27 + 2),
                     *(unsigned __int16 *)(v24 + 2 * v26)) )
              {
LABEL_113:
                SetLastError_0(0x3F1u);
                v10 = 0;
                goto LABEL_67;
              }
              v30 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 8))(
                      v5 + 96,
                      v29,
                      a5);
              goto LABEL_36;
            }
            if ( !*(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) || IsValidLocale(v23, 1u) )
            {
              *(_WORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              v35 = (_WORD *)(v5 + 110);
              do
              {
                v36 = v23;
                v23 = (unsigned int)v23 >> 4;
                v37 = v36 & 0xF;
                if ( v37 >= 0xA )
                  v38 = v37 + 87;
                else
                  v38 = v37 + 48;
                *v35-- = v38;
              }
              while ( (unsigned __int64)v35 >= v5 + 96 );
              v6 = *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
              v39 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24),
                      v5 + 96,
                      v5 + 64);
              v30 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v39);
LABEL_36:
              if ( v30 != 1 )
                goto LABEL_67;
            }
          }
LABEL_37:
          v22 = *(_DWORD *)v5;
          v15 = *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
LABEL_38:
          ++v22;
          v31 = (unsigned __int16)word_1801B841A;
          v21 = *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) + 8LL;
          *(_DWORD *)v5 = v22;
          *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v21;
        }
        while ( v22 < v31 );
      }
      for ( i = 0x2000; i <= 0x4C00; i += 1024 )
      {
        LocHashNode = GetLocHashNode(i, 1LL);
        if ( LocHashNode )
        {
          v51 = *(_DWORD *)(LocHashNode + 68);
          if ( (v51 & 0x10) != 0 || i == 127 )
          {
            if ( !*(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) )
              continue;
          }
          else if ( !*(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) )
          {
            continue;
          }
          if ( (v51 & 0x10000) != 0 )
          {
            v52 = *(_DWORD *)(LocHashNode + 68) & 0x3D | 2;
            if ( v15 )
            {
              if ( StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 8)) )
                goto LABEL_113;
              v53 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 8))(
                      v5 + 96,
                      v52,
                      a5);
            }
            else
            {
              *(_WORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = 0;
              v54 = i;
              v55 = (_WORD *)(v5 + 110);
              do
              {
                v56 = v54;
                v54 >>= 4;
                v57 = v56 & 0xF;
                if ( v57 < 0xA )
                  v58 = v57 + 48;
                else
                  v58 = v57 + 87;
                *v55-- = v58;
              }
              while ( (unsigned __int64)v55 >= v5 + 96 );
              v59 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24),
                      v5 + 96,
                      v5 + 64);
              v53 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 8))(v59);
            }
            if ( v53 != 1 )
              goto LABEL_67;
          }
        }
      }
    }
LABEL_42:
    g_fNlsSqmPaused = 0;
    return v10;
  }
  v17 = 0;
  memset_0((void *)(v5 + 288), 0, 0x214uLL);
  v18 = 0;
  v19 = v16;
  while ( 1 )
  {
    if ( NtEnumerateValueKey(v19, v18, KeyValueFullInformation, (PVOID)(v5 + 288), 0x213u, (PULONG)(v5 + 20)) < 0 )
    {
      v15 = *(_DWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
      goto LABEL_17;
    }
    *(_WORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x134
             + 2 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
    v48 = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v5 + 308));
    if ( v48 )
    {
      if ( (*(_DWORD *)(v48 + 68) & 0x8000) != 0 )
      {
        v49 = *(_DWORD *)(v48 + 68) & 0x3F;
        v50 = (*(_BYTE *)(v48 + 68) & 0x10) != 0
            ? *(_QWORD *)(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) == 0LL
            : !v12;
        if ( !v50
          && !StringCchCopyW((STRSAFE_LPWSTR)(v5 + 96), 0x55uLL, *(STRSAFE_LPCWSTR *)(v48 + 8))
          && (*(unsigned int (__fastcall **)(unsigned __int64, _QWORD, __int64))(((unsigned __int64)&v60 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 8))(
               v5 + 96,
               v49,
               a5) != 1 )
        {
          break;
        }
      }
    }
    ++v17;
    memset_0((void *)(v5 + 288), 0, 0x214uLL);
    v19 = hExtendedLocaleKey;
    v18 = v17;
  }
LABEL_67:
  g_fNlsSqmPaused = 0;
  return v10;
}
