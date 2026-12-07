/*
 * XREFs of RtlpSetPreferredUILanguages
 * Callers:
 *     RtlpSetInstallLanguage
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     LdrpCreateKey
 *     LdrpOpenKey
 *     memmove
 *     NtClose
 *     NtQueryInstallUILanguage
 *     OpenGlobalizationUserSettingsKey
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpAutoCompleteLanguageFallback
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetMultiStringLength
 *     RtlpInitializeLangRegistryInfo
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlStringCchCatW
 *     RtlUnicodeStringToInteger
 *     RtlUpdateProcessRegistryInfo
 *     ZwGetMUIRegistryInfo
 *     ZwSetValueKey
 */

__int64 __fastcall RtlpSetPreferredUILanguages(unsigned int a1, char *a2, _DWORD *a3)
{
  char *v4; // rsi
  void *v5; // r12
  unsigned int v6; // r14d
  unsigned int v7; // r13d
  unsigned int v8; // r15d
  PVOID v9; // rcx
  int InstallUILanguage; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  __int64 Buffer; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  wchar_t *Heap_0; // rax
  wchar_t *v20; // r12
  PVOID v21; // r15
  unsigned __int64 v22; // r15
  int v23; // eax
  SIZE_T v24; // r10
  char *v25; // r12
  int v26; // r13d
  const WCHAR *v27; // rcx
  int v28; // eax
  unsigned __int16 v29; // r14
  BOOLEAN v30; // al
  __int64 v31; // rax
  BOOLEAN v32; // al
  int v33; // r8d
  int FallbackInstalledLanguageInfoByLangId; // eax
  _WORD *v35; // rcx
  _QWORD *v36; // r14
  int InstalledLanguageIndexByName; // eax
  __int64 v38; // rax
  unsigned int v39; // r14d
  PVOID v40; // rax
  _WORD *v41; // r14
  unsigned int v42; // r15d
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int16 v46; // r14
  __int64 v47; // rdx
  char *v48; // rcx
  HANDLE v49; // rcx
  __int64 v50; // rax
  NTSTATUS v51; // eax
  char *v52; // rcx
  __int64 v53; // rax
  _WORD v55[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v56[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v57; // [rsp+38h] [rbp-C8h]
  unsigned int v58; // [rsp+3Ch] [rbp-C4h]
  _UNICODE_STRING String; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Value; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v61; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v62; // [rsp+58h] [rbp-A8h]
  unsigned int v63; // [rsp+5Ch] [rbp-A4h]
  PVOID v64; // [rsp+60h] [rbp-A0h] BYREF
  LANGID InstallUILanguageId[2]; // [rsp+68h] [rbp-98h] BYREF
  int v66; // [rsp+6Ch] [rbp-94h]
  PVOID Data[2]; // [rsp+70h] [rbp-90h] BYREF
  int v68; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v71; // [rsp+A8h] [rbp-58h]
  int v72; // [rsp+B0h] [rbp-50h]
  _BYTE *v73; // [rsp+B8h] [rbp-48h]
  PVOID BaseAddress; // [rsp+C0h] [rbp-40h]
  HANDLE v75; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v76; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v77; // [rsp+D8h] [rbp-28h] BYREF
  int v78; // [rsp+E0h] [rbp-20h]
  int v79; // [rsp+E4h] [rbp-1Ch]
  const WCHAR *v80; // [rsp+E8h] [rbp-18h]
  PCWSTR CultureNames; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t *v83; // [rsp+100h] [rbp+0h]
  _DWORD *v84; // [rsp+108h] [rbp+8h]
  _OWORD v85[2]; // [rsp+110h] [rbp+10h] BYREF

  v84 = a3;
  v77 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  Handle = 0LL;
  v4 = a2;
  v63 = 0;
  v5 = 0LL;
  v58 = 0;
  v6 = 0;
  v62 = 0;
  v7 = 0;
  v61 = 0;
  v8 = 0;
  v55[0] = 0;
  v9 = 0LL;
  Value = 0;
  v56[0] = 0;
  v64 = 0LL;
  CultureNames = 0LL;
  InstallUILanguageId[0] = 0;
  KeyHandle = 0LL;
  memset(v85, 0, 28);
  String = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)Data = 0LL;
  if ( !a3 )
  {
    goto LABEL_2;
  }
  v11 = 18440;
  if ( a1 )
  {
    v11 = a1;
  }
  if ( (LOBYTE(a1) = v11, (v11 & 0xFFFF0363) != 0)
    || (v11 & 0x400) != 0 && (!a2 || (v11 & 0xFFFFFBF3) != 0)
    || (v11 & 0x8000) != 0 && (!a2 || (v11 & 0xFFFF6773) != 0) )
  {
LABEL_2:
    InstallUILanguage = -1073741811;
    goto LABEL_182;
  }
  if ( (v11 & 0xC) == 0xC || (v11 & 0x1800) == 0x1800 || (v11 & 0x10) != 0 && (v11 & 0x7080) != 0 )
  {
    InstallUILanguage = -1073741811;
    goto LABEL_181;
  }
  v12 = v11 | 8;
  if ( (v11 & 0xC) != 0 )
  {
    v12 = v11;
  }
  v13 = v12 | 0x4000;
  if ( (v12 & 0xE410) != 0 )
  {
    v13 = v12;
  }
  a1 = v13 | 0x800;
  if ( (v13 & 0x1C00) != 0 )
  {
    a1 = v13;
  }
  if ( (a1 & 0x80u) == 0 )
  {
    v14 = RtlpCreateProcessRegistryInfo(&v64);
  }
  else
  {
    v14 = RtlpInitializeLangRegistryInfo(&v64);
  }
  InstallUILanguage = v14;
  if ( v14 >= 0 )
  {
    v71 = 0LL;
    BaseAddress = 0LL;
    v83 = 0LL;
    if ( !v4 )
    {
      LOWORD(v26) = 4;
      LODWORD(Data[0]) = 262146;
      v25 = (char *)&unk_18018E20C;
      Data[1] = &unk_18018E20C;
      v46 = 2;
      goto LABEL_109;
    }
    if ( (a1 & 4) != 0 )
    {
      v18 = 4LL;
    }
    else
    {
      v18 = 85LL;
    }
    if ( (int)RtlpCheckMuiMultiStringSafe(v4, v18) < 0 )
    {
      DbgPrint(
        "*** ASSERT FAILED: Input parameter: %s, for function: %s is not a valid multi-string!\n",
        v4,
        "RtlpSetPreferredUILanguages");
    }
    if ( (a1 & 0x400) != 0 )
    {
      InstallUILanguage = NtQueryInstallUILanguage(InstallUILanguageId);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_170;
      }
      Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x20AuLL);
      v83 = Heap_0;
      v20 = Heap_0;
      if ( !Heap_0 )
      {
        InstallUILanguage = -1073741801;
        v5 = 0LL;
        goto LABEL_170;
      }
      String.Buffer = Heap_0;
      *(_DWORD *)&String.Length = 11141120;
      if ( !RtlLCIDToCultureName(InstallUILanguageId[0], &String) )
      {
        InstallUILanguage = -1073741811;
        v21 = 0LL;
        goto LABEL_166;
      }
      v22 = (unsigned __int64)String.Length >> 1;
      if ( (a1 & 4) != 0 )
      {
        LOBYTE(v23) = RtlpConvertLCIDsToCultureNames((PCWSTR)v4, &CultureNames);
        InstallUILanguage = v23;
        if ( v23 < 0 )
        {
          goto LABEL_163;
        }
        v4 = (char *)CultureNames;
        a1 = a1 & 0xFFFFFFF3 | 8;
      }
      InstallUILanguage = RtlpGetMultiStringLength(v4, v55, 0LL);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_163;
      }
      memmove(&v20[v22 + 1], v4, 2LL * ((unsigned int)v55[0] + 1));
      InstallUILanguage = RtlpAutoCompleteLanguageFallback((__int64)v64, v20);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_163;
      }
      v4 = (char *)v20;
    }
    InstallUILanguage = RtlpGetMultiStringLength(v4, Data, &v61);
    if ( InstallUILanguage < 0 )
    {
      goto LABEL_163;
    }
    v8 = v61;
    v25 = v4;
    Data[1] = v4;
    LOWORD(Data[0]) *= 2;
    v68 = LOWORD(Data[0]);
    LOWORD(v26) = LOWORD(Data[0]) + 2;
    WORD1(Data[0]) = LOWORD(Data[0]) + 2;
    if ( v61 - 1 > 2 )
    {
      goto LABEL_85;
    }
    BaseAddress = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v24);
    if ( !BaseAddress )
    {
      InstallUILanguage = -1073741801;
      goto LABEL_163;
    }
    v73 = 0LL;
    v16 = 0LL;
    v57 = 0;
    Buffer = a1 & 0x10;
    v72 = a1 & 0x10;
    v27 = (const WCHAR *)v4;
    v78 = a1 & 0x800;
    v28 = a1 & 4;
    v79 = v28;
    v17 = 0LL;
    while ( 1 )
    {
      v66 = v16;
      v80 = v27;
      if ( (unsigned int)v16 >= v8 )
      {
        if ( !v28 || v72 )
        {
          goto LABEL_108;
        }
        v39 = v57 + 1;
        v57 = v39;
        if ( v39 <= 0xFFFF )
        {
          v40 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v39);
          v71 = v40;
          if ( !v40 )
          {
LABEL_90:
            InstallUILanguage = -1073741670;
            goto LABEL_163;
          }
          Data[1] = v40;
          v26 = (unsigned __int16)(2 * v39);
          v25 = (char *)v40;
          v41 = v40;
          v68 = v26;
          LOWORD(Data[0]) = v26;
          v42 = 0;
          WORD1(Data[0]) = v26;
          while ( v42 < v61 )
          {
            RtlInitUnicodeString(&DestinationString, (PCWSTR)v4);
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
            {
              goto LABEL_85;
            }
            DestinationString.Buffer = (wchar_t *)BaseAddress;
            *(_DWORD *)&DestinationString.Length = 11141120;
            if ( !RtlLCIDToCultureName(Value, &DestinationString) )
            {
              goto LABEL_85;
            }
            v43 = RtlStringCchCatW(v41, v57, DestinationString.Buffer);
            v16 = 0LL;
            if ( v43 < 0 )
            {
              goto LABEL_90;
            }
            Buffer = -1LL;
            v44 = -1LL;
            do
            {
              ++v44;
            }
            while ( v41[v44] );
            v57 += -1 - v44;
            if ( v41 )
            {
              v41 += v44 + 1;
            }
            else
            {
              v41 = 0LL;
            }
            if ( v4 )
            {
              v45 = -1LL;
              Buffer = 0LL;
              do
              {
                ++v45;
              }
              while ( *(_WORD *)&v4[2 * v45] );
              v4 += 2 * v45 + 2;
            }
            else
            {
              v4 = 0LL;
            }
            ++v42;
          }
          v8 = v61;
          v4 = v25;
          *v41 = 0;
LABEL_108:
          v46 = v68;
LABEL_109:
          if ( (a1 & 0x400) != 0 )
          {
            RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
            InstallUILanguage = LdrpCreateKey(&String, 0LL, 0, 0x20006u, &KeyHandle);
            if ( InstallUILanguage >= 0 )
            {
              RtlInitUnicodeString(&String, L"InstallLanguageFallback");
              v47 = -1LL;
              do
              {
                ++v47;
              }
              while ( *(_WORD *)&v25[2 * v47] );
              WORD1(Data[0]) = -2 - 2 * v47 + v26;
              v48 = v25 ? &v25[2 * v47 + 2] : 0LL;
              Data[1] = v48;
              InstallUILanguage = RtlpGetMultiStringLength(v48, Data, &v61);
              if ( InstallUILanguage >= 0 )
              {
                v46 = (__int16)Data[0];
                v25 = (char *)Data[1];
                InstallUILanguage = ZwSetValueKey(KeyHandle, &String, 0, 7u, Data[1], 2 * LOWORD(Data[0]));
                if ( InstallUILanguage >= 0 )
                {
                  v8 = v61;
                  LOWORD(v26) = WORD1(Data[0]);
                  v62 = v61;
                  goto LABEL_120;
                }
              }
            }
LABEL_163:
            v21 = BaseAddress;
            if ( CultureNames )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)CultureNames);
            }
            v20 = v83;
            if ( v83 )
            {
LABEL_166:
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v20);
            }
            if ( v21 )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v21);
            }
            v7 = v62;
            v5 = v71;
LABEL_170:
            if ( Handle )
            {
              NtClose(Handle);
              Handle = 0LL;
            }
            if ( v75 )
            {
              NtClose(v75);
              v75 = 0LL;
            }
            if ( v76 )
            {
              NtClose(v76);
              v76 = 0LL;
            }
            if ( v77 )
            {
              NtClose(v77);
              v77 = 0LL;
            }
            if ( v5 )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
            }
            LODWORD(v5) = v63;
            v6 = v58;
LABEL_181:
            v9 = v64;
LABEL_182:
            if ( (a1 & 0x80u) != 0 && v9 )
            {
              RtlpMuiFreeLangRegistryInfo(v9);
            }
            *v84 = (_DWORD)v5 + v6 + v7;
            return (unsigned int)InstallUILanguage;
          }
LABEL_120:
          if ( (a1 & 0x10) != 0 )
          {
            InstallUILanguage = RtlpSetInstallLanguage(a1, v4, v16, v17);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            v62 = v8;
          }
          if ( (a1 & 0x4000) == 0 )
          {
            goto LABEL_138;
          }
          InstallUILanguage = OpenGlobalizationUserSettingsKey(0x2000000u, Buffer, &v77);
          if ( InstallUILanguage < 0 )
          {
            goto LABEL_163;
          }
          RtlInitUnicodeString(&String, L"Control Panel\\Desktop");
          InstallUILanguage = LdrpOpenKey(&String, v77, 0xF003Fu, &v75);
          if ( InstallUILanguage < 0 )
          {
            goto LABEL_163;
          }
          if ( (a1 & 0x800) != 0 )
          {
            RtlInitUnicodeString(&String, L"PreferredUILanguagesPending");
            v49 = v75;
            goto LABEL_136;
          }
          if ( v8 >= 2 )
          {
            RtlInitUnicodeString(&String, L"LanguageConfigurationPending");
            InstallUILanguage = LdrpCreateKey(&String, v75, 0, 0xF003Fu, &Handle);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            RtlInitUnicodeString(&String, (PCWSTR)v4);
            if ( v4 )
            {
              v50 = -1LL;
              do
              {
                ++v50;
              }
              while ( *(_WORD *)&v4[2 * v50] );
              v25 = &v4[2 * v50 + 2];
              Data[1] = v25;
            }
            else
            {
              v25 = 0LL;
              Data[1] = 0LL;
            }
            LOWORD(v26) = v26 - String.MaximumLength;
            v49 = Handle;
            WORD1(Data[0]) = v26;
            LOWORD(Data[0]) = v46 - String.MaximumLength;
LABEL_136:
            InstallUILanguage = ZwSetValueKey(v49, &String, 0, 7u, v25, (unsigned __int16)v26);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            v63 = v8;
LABEL_138:
            if ( Handle )
            {
              NtClose(Handle);
              Handle = 0LL;
            }
            if ( (a1 & 0x8000) != 0 && (a1 & 0x800) != 0 )
            {
              DestinationString = *(_UNICODE_STRING *)Data;
              InstallUILanguage = RtlpSetMachineUILanguagesImmediate((__int64)&DestinationString);
              v58 = v8;
            }
            if ( (a1 & 0x2000) == 0 && ((a1 & 0x8000) == 0 || (a1 & 0x1000) == 0) )
            {
              if ( InstallUILanguage < 0 )
              {
                goto LABEL_163;
              }
LABEL_160:
              if ( (a1 & 0xE410) != 0 )
              {
                ZwGetMUIRegistryInfo(8u, 0LL, 0LL);
                if ( (a1 & 0x8410) != 0 )
                {
                  RtlUpdateProcessRegistryInfo();
                }
              }
              goto LABEL_163;
            }
            RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
            InstallUILanguage = LdrpCreateKey(&String, 0LL, 0, 0xF003Fu, &v76);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            if ( (a1 & 0x800) != 0 )
            {
              RtlInitUnicodeString(&String, L"PreferredUILanguages");
              v51 = ZwSetValueKey(v76, &String, 0, 7u, v25, (unsigned __int16)v26);
LABEL_158:
              InstallUILanguage = v51;
              if ( v51 < 0 )
              {
                goto LABEL_163;
              }
              v58 = v8;
              goto LABEL_160;
            }
            if ( v8 >= 2 )
            {
              RtlInitUnicodeString(&String, L"LanguageConfiguration");
              InstallUILanguage = LdrpCreateKey(&String, v76, 0, 0xF003Fu, &Handle);
              if ( InstallUILanguage < 0 )
              {
                goto LABEL_163;
              }
              RtlInitUnicodeString(&String, (PCWSTR)v4);
              v52 = 0LL;
              if ( v4 )
              {
                v53 = -1LL;
                do
                {
                  ++v53;
                }
                while ( *(_WORD *)&v4[2 * v53] );
                v52 = &v4[2 * v53 + 2];
              }
              v51 = ZwSetValueKey(Handle, &String, 0, 7u, v52, (unsigned __int16)(v26 - String.MaximumLength));
              goto LABEL_158;
            }
          }
        }
LABEL_85:
        InstallUILanguage = -1073741811;
        goto LABEL_163;
      }
      if ( v28 )
      {
        RtlInitUnicodeString(&DestinationString, v27);
        if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
        {
          goto LABEL_85;
        }
        v29 = Value;
        if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
        {
          goto LABEL_85;
        }
        DestinationString.Buffer = (wchar_t *)BaseAddress;
        *(_DWORD *)&DestinationString.Length = 11141120;
        v30 = RtlLCIDToCultureName(Value, &DestinationString);
        v17 = 0LL;
        if ( !v30 )
        {
          goto LABEL_85;
        }
        Buffer = (__int64)DestinationString.Buffer;
        v31 = -1LL;
        do
        {
          ++v31;
        }
        while ( DestinationString.Buffer[v31] );
        v57 += v31 + 1;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, v27);
        v32 = RtlCultureNameToLCID(&DestinationString, &Value);
        v17 = 0LL;
        if ( !v32 )
        {
          goto LABEL_85;
        }
        v29 = Value;
        if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
        {
          goto LABEL_85;
        }
        Buffer = (__int64)DestinationString.Buffer;
      }
      v33 = v66;
      if ( v66 )
      {
        if ( v66 == 1 )
        {
          if ( v78 || v72 || (*v73 & 1) != 0 )
          {
            goto LABEL_85;
          }
          if ( (*v73 & 2) != 0 )
          {
            v35 = v55;
          }
          else
          {
            if ( (*v73 & 4) == 0 || v8 > 2 )
            {
              goto LABEL_85;
            }
            v35 = v56;
          }
          FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                    (__int64)v64,
                                                    (__int64)v73,
                                                    v29,
                                                    v85,
                                                    v35);
        }
        else
        {
          if ( v66 != 2 )
          {
            goto LABEL_79;
          }
          FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                    (__int64)v64,
                                                    (__int64)v73,
                                                    v29,
                                                    v85,
                                                    v55);
        }
        v17 = 0LL;
        if ( FallbackInstalledLanguageInfoByLangId < 0 )
        {
          goto LABEL_85;
        }
        v73 = v85;
      }
      else
      {
        v36 = v64;
        InstalledLanguageIndexByName = RtlpMuiRegGetInstalledLanguageIndexByName(
                                         (__int64)v64,
                                         (wchar_t *)Buffer,
                                         1,
                                         v56);
        v17 = 0LL;
        if ( InstalledLanguageIndexByName < 0 )
        {
          goto LABEL_85;
        }
        v73 = (_BYTE *)(*(_QWORD *)(v36[3] + 16LL) + 28LL * v56[0]);
      }
      v33 = v66;
LABEL_79:
      if ( v80 )
      {
        v38 = -1LL;
        do
        {
          ++v38;
        }
        while ( v80[v38] );
        v27 = &v80[v38 + 1];
      }
      else
      {
        v27 = 0LL;
      }
      v28 = v79;
      v16 = (unsigned int)(v33 + 1);
    }
  }
  return (unsigned int)InstallUILanguage;
}
