/*
 * XREFs of Internal_EnumUILanguages @ 0x180051830
 * Callers:
 *     EnumUILanguagesW @ 0x180051810 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18000DDA0 (NlsConvertIntegerToString.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     GetSystemDefaultUILanguage @ 0x18006C8B0 (GetSystemDefaultUILanguage.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A0940 (NlsDispatchAnsiEnumProc.c)
 *     RtlStringCbCopyW @ 0x1800A0BE4 (RtlStringCbCopyW.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  int v6; // edi
  unsigned int v7; // r13d
  int v9; // ebx
  NTSTATUS v10; // eax
  char v11; // bl
  _QWORD *v12; // rdx
  LANGID SystemDefaultUILanguage; // cx
  PWCH v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rdx
  NTSTATUS v17; // ecx
  _QWORD *v18; // r15
  __int64 v19; // rbx
  unsigned int v20; // r14d
  unsigned int v21; // r13d
  _WORD *v22; // r13
  __int64 v23; // r8
  __int64 v24; // rax
  ULONG v26; // ecx
  wchar_t *v27; // r9
  __int64 v28; // r8
  LANGID v29; // ax
  PWCH Buffer; // rcx
  int v31; // eax
  wchar_t *v32; // r9
  __int16 v33; // r9
  ULONG v34; // eax
  ULONG v35; // eax
  PVOID v36; // rax
  __int64 v37; // rbx
  PCWSTR *v38; // r13
  wchar_t *v39; // rbx
  DWORD v40; // eax
  int v41; // eax
  PVOID *v42; // rbx
  __int64 v43; // rsi
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-88h] BYREF
  DWORD Lcid; // [rsp+88h] [rbp-78h] BYREF
  int v52; // [rsp+8Ch] [rbp-74h]
  int v53; // [rsp+90h] [rbp-70h]
  _WORD v54[4]; // [rsp+98h] [rbp-68h] BYREF
  __int16 *v55; // [rsp+A0h] [rbp-60h]
  _QWORD *Heap; // [rsp+A8h] [rbp-58h]
  wchar_t v57[264]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v58; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v59[174]; // [rsp+2C2h] [rbp+1C2h] BYREF
  _BYTE v60[176]; // [rsp+370h] [rbp+270h] BYREF

  v53 = a4;
  LanguageId = 0;
  v46[0] = 0;
  v45 = 0LL;
  v6 = a2;
  v7 = 1;
  v52 = 1;
  if ( !a1 )
  {
    v26 = 87;
    goto LABEL_54;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v9 = a2 & 0xC, v9 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v26 = 1004;
LABEL_54:
    SetLastError_0(v26);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  if ( !v9 )
    v6 |= 4u;
  if ( (v6 & 0x70) == 0 )
    v6 |= 0x20u;
  if ( (v6 & 0x80u) != 0 )
    v10 = RtlpInitializeLangRegistryInfo(&v45);
  else
    v10 = RtlpCreateProcessRegistryInfo(&v45);
  if ( v10 < 0 )
  {
    v26 = RtlNtStatusToDosError(v10);
    goto LABEL_54;
  }
  if ( (v6 & 0x40) == 0 )
    goto LABEL_25;
  P = 0LL;
  v11 = 0;
  if ( (unsigned int)RtlpLoadMachineUIByPolicy(0LL, v45, &P) )
  {
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
  }
  else
  {
    v12 = P;
    if ( P )
      goto LABEL_70;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v45, &P) )
  {
LABEL_20:
    v12 = P;
    goto LABEL_21;
  }
  v12 = P;
  if ( P )
  {
LABEL_70:
    v11 = 1;
    v28 = 28LL * *(__int16 *)(v12[3] + 4LL);
    v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v28 + 4);
    LanguageId = v29;
    if ( v29 )
    {
      if ( (v6 & 4) != 0 )
      {
        if ( v29 == 5120 )
        {
          v29 = 4096;
          LanguageId = 4096;
        }
        if ( NlsConvertIntegerToString(v29, 0x10u, 4u, v57, 0x104u) )
          goto LABEL_20;
        if ( a4 )
        {
          Buffer = v57;
LABEL_77:
          v31 = a1(Buffer, a3);
          goto LABEL_80;
        }
        v32 = v57;
        goto LABEL_79;
      }
      if ( v29 != 4096 )
      {
        String.Buffer = (PWCH)v60;
        String.MaximumLength = 170;
        if ( !RtlLCIDToCultureName(v29, &String) )
          goto LABEL_20;
        goto LABEL_86;
      }
      v33 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v28 + 6);
      if ( v33 > 0 )
      {
        RtlInitUnicodeString(
          &String,
          (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL)
                 + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 16LL) + 2LL * v33)));
LABEL_86:
        if ( a4 )
        {
          Buffer = String.Buffer;
          goto LABEL_77;
        }
        LODWORD(v32) = String.Buffer;
LABEL_79:
        v31 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v6, (_DWORD)v32, 0LL, 0, 0, a3, 4);
LABEL_80:
        if ( v31 != 1 )
          return v7;
        goto LABEL_20;
      }
    }
LABEL_21:
    if ( v12 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 == 1 )
      goto LABEL_51;
  }
  v6 |= 0x20u;
LABEL_25:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) == 0 )
    goto LABEL_94;
  if ( (v6 & 4) == 0 )
  {
    String.Buffer = (PWCH)v60;
    String.MaximumLength = 170;
    if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    {
      if ( a4 )
      {
        v14 = String.Buffer;
LABEL_32:
        v15 = a1(v14, a3);
        goto LABEL_33;
      }
      LODWORD(v27) = String.Buffer;
      goto LABEL_93;
    }
LABEL_94:
    v57[0] = 0;
    goto LABEL_34;
  }
  if ( NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v57, 0x104u) )
    goto LABEL_94;
  if ( a4 )
  {
    v14 = v57;
    goto LABEL_32;
  }
  v27 = v57;
LABEL_93:
  v15 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v6, (_DWORD)v27, 0LL, 0, 0, a3, 4);
LABEL_33:
  if ( v15 != 1 )
    return 1LL;
LABEL_34:
  v16 = 8LL * *(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL);
  if ( v16 > 0xFFFFFFFF )
  {
    LODWORD(v16) = -1;
    v17 = -2147024362;
  }
  else
  {
    v17 = 0;
  }
  if ( (v17 & 0xC0000000) == 0xC0000000 )
  {
    v34 = RtlNtStatusToDosError(v17);
    SetLastError_0(v34);
LABEL_98:
    v7 = 0;
    goto LABEL_51;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v16);
  v18 = Heap;
  if ( !Heap )
  {
    v35 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v35);
    goto LABEL_98;
  }
  v19 = v45;
  v20 = 0;
  v21 = 0;
  v47 = 0;
  if ( *(_WORD *)(*(_QWORD *)(v45 + 24) + 6LL) )
  {
    v49 = v6 & 0x10;
    do
    {
      v58 = 0;
      memset_0(v59, 0, 0xA8uLL);
      v22 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL) + 28LL * v21);
      v55 = &v58;
      v54[1] = 170;
      if ( ((unsigned __int16)*v22 & (v49 != 0 ? 34848 : 2080)) != 0 && (*v22 & 0x1000) == 0 )
      {
        if ( (RtlpGetNameFromLangInfoNode(v19, v22, v54) & 0xC0000000) != 0xC0000000
          && (RtlpGetLCIDFromLangInfoNode(v45, v22, v46) & 0xC0000000) != 0xC0000000 )
        {
          LOBYTE(v23) = v49 == 0;
          if ( (RtlpIsQualifiedLanguage(v45, v22, v23) & 0xC0000000) != 0xC0000000 && LanguageId != v46[0] )
          {
            v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v54[0] + 2LL);
            v18[v20] = v36;
            if ( !v36 )
            {
              SetLastError_0(8u);
              v7 = 0;
              goto LABEL_49;
            }
            v37 = v20++;
            if ( (int)RtlStringCbCopyW(v18[v37], v54[0] + 2LL, v55) < 0 )
            {
              --v20;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v18[v37]);
              v18[v37] = 0LL;
            }
          }
        }
        v19 = v45;
      }
      v24 = *(_QWORD *)(v19 + 24);
      v21 = v47 + 1;
      v47 = v21;
    }
    while ( v21 < *(unsigned __int16 *)(v24 + 6) );
  }
  qsort(v18, v20, 8uLL, QsortStringcompareFunc);
  v47 = 0;
  if ( !v20 )
    goto LABEL_48;
  v38 = (PCWSTR *)v18;
  do
  {
    v39 = (wchar_t *)*v38;
    if ( (v6 & 4) != 0 )
    {
      RtlInitUnicodeString(&String, *v38);
      if ( !RtlCultureNameToLCID(&String, &Lcid) )
        goto LABEL_115;
      v40 = Lcid;
      if ( Lcid == 5120 )
        v40 = 4096;
      Lcid = v40;
      if ( NlsConvertIntegerToString((unsigned __int16)v40, 0x10u, 4u, v57, 0x104u) )
        goto LABEL_115;
      v39 = v57;
    }
    v41 = v53
        ? a1(v39, a3)
        : NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v6, (_DWORD)v39, 0LL, 0, 0, a3, 4);
    if ( v41 != 1 )
      break;
LABEL_115:
    ++v38;
    ++v47;
  }
  while ( v47 < v20 );
  v18 = Heap;
LABEL_48:
  v7 = v52;
LABEL_49:
  if ( v20 )
  {
    v42 = (PVOID *)v18;
    v43 = v20;
    do
    {
      if ( *v42 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v42);
        *v42 = 0LL;
      }
      ++v42;
      --v43;
    }
    while ( v43 );
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
LABEL_51:
  if ( (v6 & 0x80u) != 0 )
  {
    if ( v45 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v7;
}
