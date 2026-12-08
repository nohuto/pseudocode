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
  unsigned int v11; // eax
  __int16 v12; // dx
  __int16 v13; // cx
  int v14; // eax
  __int64 Buffer; // rdx
  __int64 v16; // rdx
  wchar_t *Heap_0; // rax
  wchar_t *v18; // r12
  PVOID v19; // r15
  unsigned __int64 v20; // r15
  int v21; // eax
  SIZE_T v22; // r10
  char *v23; // r12
  __int64 v24; // r13
  unsigned int v25; // r8d
  const WCHAR *v26; // rcx
  unsigned int v27; // eax
  unsigned __int16 v28; // r14
  __int64 v29; // rax
  unsigned int v30; // r8d
  int FallbackInstalledLanguageInfoByLangId; // eax
  _WORD *v32; // rcx
  _QWORD *v33; // r14
  __int64 v34; // rax
  unsigned int v35; // r14d
  PVOID v36; // rax
  _WORD *v37; // r14
  unsigned int v38; // r15d
  __int64 v39; // rcx
  __int64 v40; // rax
  __int16 v41; // r14
  __int64 v42; // rdx
  char *v43; // rcx
  HANDLE v44; // rcx
  __int64 v45; // rax
  NTSTATUS v46; // eax
  char *v47; // rcx
  __int64 v48; // rax
  _WORD v50[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v51[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v52; // [rsp+38h] [rbp-C8h]
  unsigned int v53; // [rsp+3Ch] [rbp-C4h]
  _UNICODE_STRING String; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Value; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v56; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v57; // [rsp+58h] [rbp-A8h]
  unsigned int v58; // [rsp+5Ch] [rbp-A4h]
  PVOID v59; // [rsp+60h] [rbp-A0h] BYREF
  LANGID InstallUILanguageId[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v61; // [rsp+6Ch] [rbp-94h]
  PVOID Data[2]; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v66; // [rsp+A8h] [rbp-58h]
  unsigned int v67; // [rsp+B0h] [rbp-50h]
  _BYTE *v68; // [rsp+B8h] [rbp-48h]
  PVOID BaseAddress; // [rsp+C0h] [rbp-40h]
  HANDLE v70; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v71; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v72; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v73; // [rsp+E0h] [rbp-20h]
  unsigned int v74; // [rsp+E4h] [rbp-1Ch]
  const WCHAR *v75; // [rsp+E8h] [rbp-18h]
  PCWSTR CultureNames; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t *v78; // [rsp+100h] [rbp+0h]
  _DWORD *v79; // [rsp+108h] [rbp+8h]
  _OWORD v80[2]; // [rsp+110h] [rbp+10h] BYREF

  v79 = a3;
  v72 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  Handle = 0LL;
  v4 = a2;
  v58 = 0;
  v5 = 0LL;
  v53 = 0;
  v6 = 0;
  v57 = 0;
  v7 = 0;
  v56 = 0;
  v8 = 0;
  v50[0] = 0;
  v9 = 0LL;
  Value = 0;
  v51[0] = 0;
  v59 = 0LL;
  CultureNames = 0LL;
  InstallUILanguageId[0] = 0;
  KeyHandle = 0LL;
  memset(v80, 0, 28);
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
  LOWORD(a1) = v13 | 0x800;
  if ( (v13 & 0x1C00) != 0 )
  {
    LOWORD(a1) = v13;
  }
  if ( (a1 & 0x80u) == 0 )
  {
    v14 = RtlpCreateProcessRegistryInfo(&v59);
  }
  else
  {
    v14 = RtlpInitializeLangRegistryInfo(&v59);
  }
  InstallUILanguage = v14;
  if ( v14 >= 0 )
  {
    v66 = 0LL;
    BaseAddress = 0LL;
    v78 = 0LL;
    if ( !v4 )
    {
      LOWORD(v24) = 4;
      LODWORD(Data[0]) = 262146;
      v23 = (char *)&unk_18018E20C;
      Data[1] = &unk_18018E20C;
      v41 = 2;
      goto LABEL_109;
    }
    if ( (a1 & 4) != 0 )
    {
      v16 = 4LL;
    }
    else
    {
      v16 = 85LL;
    }
    if ( (int)RtlpCheckMuiMultiStringSafe(v4, v16) < 0 )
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
      v78 = Heap_0;
      v18 = Heap_0;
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
        v19 = 0LL;
        goto LABEL_166;
      }
      v20 = (unsigned __int64)String.Length >> 1;
      if ( (a1 & 4) != 0 )
      {
        LOBYTE(v21) = RtlpConvertLCIDsToCultureNames((PCWSTR)v4, &CultureNames);
        InstallUILanguage = v21;
        if ( v21 < 0 )
        {
          goto LABEL_163;
        }
        v4 = (char *)CultureNames;
        LOWORD(a1) = a1 & 0xFFF3 | 8;
      }
      InstallUILanguage = RtlpGetMultiStringLength(v4, v50, 0LL);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_163;
      }
      memmove(&v18[v20 + 1], v4, 2LL * ((unsigned int)v50[0] + 1));
      InstallUILanguage = RtlpAutoCompleteLanguageFallback((__int64)v59, v18);
      if ( InstallUILanguage < 0 )
      {
        goto LABEL_163;
      }
      v4 = (char *)v18;
    }
    InstallUILanguage = RtlpGetMultiStringLength(v4, Data, &v56);
    if ( InstallUILanguage < 0 )
    {
      goto LABEL_163;
    }
    v8 = v56;
    v23 = v4;
    Data[1] = v4;
    LOWORD(Data[0]) *= 2;
    v63 = LOWORD(Data[0]);
    LOWORD(v24) = LOWORD(Data[0]) + 2;
    WORD1(Data[0]) = LOWORD(Data[0]) + 2;
    if ( v56 - 1 > 2 )
    {
      goto LABEL_85;
    }
    BaseAddress = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v22);
    if ( !BaseAddress )
    {
      InstallUILanguage = -1073741801;
      goto LABEL_163;
    }
    v68 = 0LL;
    v25 = 0;
    v52 = 0;
    Buffer = a1 & 0x10;
    v67 = a1 & 0x10;
    v26 = (const WCHAR *)v4;
    v73 = a1 & 0x800;
    v27 = a1 & 4;
    v74 = v27;
    while ( 1 )
    {
      v61 = v25;
      v75 = v26;
      if ( v25 >= v8 )
      {
        if ( !v27 || v67 )
        {
          goto LABEL_108;
        }
        v35 = v52 + 1;
        v52 = v35;
        if ( v35 <= 0xFFFF )
        {
          v36 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v35);
          v66 = v36;
          if ( !v36 )
          {
LABEL_90:
            InstallUILanguage = -1073741670;
            goto LABEL_163;
          }
          Data[1] = v36;
          v24 = (unsigned __int16)(2 * v35);
          v23 = (char *)v36;
          v37 = v36;
          v63 = v24;
          LOWORD(Data[0]) = v24;
          v38 = 0;
          WORD1(Data[0]) = v24;
          while ( v38 < v56 )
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
            if ( (int)RtlStringCchCatW(v37, v52, DestinationString.Buffer) < 0 )
            {
              goto LABEL_90;
            }
            Buffer = -1LL;
            v39 = -1LL;
            do
            {
              ++v39;
            }
            while ( v37[v39] );
            v52 += -1 - v39;
            if ( v37 )
            {
              v37 += v39 + 1;
            }
            else
            {
              v37 = 0LL;
            }
            if ( v4 )
            {
              v40 = -1LL;
              Buffer = 0LL;
              do
              {
                ++v40;
              }
              while ( *(_WORD *)&v4[2 * v40] );
              v4 += 2 * v40 + 2;
            }
            else
            {
              v4 = 0LL;
            }
            ++v38;
          }
          v8 = v56;
          v4 = v23;
          *v37 = 0;
LABEL_108:
          v41 = v63;
LABEL_109:
          if ( (a1 & 0x400) != 0 )
          {
            RtlInitUnicodeString(&String, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
            InstallUILanguage = LdrpCreateKey(&String, 0LL, 0, 0x20006u, &KeyHandle);
            if ( InstallUILanguage >= 0 )
            {
              RtlInitUnicodeString(&String, L"InstallLanguageFallback");
              v42 = -1LL;
              do
              {
                ++v42;
              }
              while ( *(_WORD *)&v23[2 * v42] );
              WORD1(Data[0]) = -2 - 2 * v42 + v24;
              v43 = v23 ? &v23[2 * v42 + 2] : 0LL;
              Data[1] = v43;
              InstallUILanguage = RtlpGetMultiStringLength(v43, Data, &v56);
              if ( InstallUILanguage >= 0 )
              {
                v41 = (__int16)Data[0];
                v23 = (char *)Data[1];
                InstallUILanguage = ZwSetValueKey(KeyHandle, &String, 0, 7u, Data[1], 2 * LOWORD(Data[0]));
                if ( InstallUILanguage >= 0 )
                {
                  v8 = v56;
                  LOWORD(v24) = WORD1(Data[0]);
                  v57 = v56;
                  goto LABEL_120;
                }
              }
            }
LABEL_163:
            v19 = BaseAddress;
            if ( CultureNames )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)CultureNames);
            }
            v18 = v78;
            if ( v78 )
            {
LABEL_166:
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v18);
            }
            if ( v19 )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v19);
            }
            v7 = v57;
            v5 = v66;
LABEL_170:
            if ( Handle )
            {
              NtClose(Handle);
              Handle = 0LL;
            }
            if ( v70 )
            {
              NtClose(v70);
              v70 = 0LL;
            }
            if ( v71 )
            {
              NtClose(v71);
              v71 = 0LL;
            }
            if ( v72 )
            {
              NtClose(v72);
              v72 = 0LL;
            }
            if ( v5 )
            {
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
            }
            LODWORD(v5) = v58;
            v6 = v53;
LABEL_181:
            v9 = v59;
LABEL_182:
            if ( (a1 & 0x80u) != 0 && v9 )
            {
              RtlpMuiFreeLangRegistryInfo(v9);
            }
            *v79 = (_DWORD)v5 + v6 + v7;
            return (unsigned int)InstallUILanguage;
          }
LABEL_120:
          if ( (a1 & 0x10) != 0 )
          {
            InstallUILanguage = RtlpSetInstallLanguage(a1, (const WCHAR *)v4);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            v57 = v8;
          }
          if ( (a1 & 0x4000) == 0 )
          {
            goto LABEL_138;
          }
          InstallUILanguage = OpenGlobalizationUserSettingsKey(0x2000000u, Buffer, &v72);
          if ( InstallUILanguage < 0 )
          {
            goto LABEL_163;
          }
          RtlInitUnicodeString(&String, L"Control Panel\\Desktop");
          InstallUILanguage = LdrpOpenKey(&String, v72, 0xF003Fu, &v70);
          if ( InstallUILanguage < 0 )
          {
            goto LABEL_163;
          }
          if ( (a1 & 0x800) != 0 )
          {
            RtlInitUnicodeString(&String, L"PreferredUILanguagesPending");
            v44 = v70;
            goto LABEL_136;
          }
          if ( v8 >= 2 )
          {
            RtlInitUnicodeString(&String, L"LanguageConfigurationPending");
            InstallUILanguage = LdrpCreateKey(&String, v70, 0, 0xF003Fu, &Handle);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            RtlInitUnicodeString(&String, (PCWSTR)v4);
            if ( v4 )
            {
              v45 = -1LL;
              do
              {
                ++v45;
              }
              while ( *(_WORD *)&v4[2 * v45] );
              v23 = &v4[2 * v45 + 2];
              Data[1] = v23;
            }
            else
            {
              v23 = 0LL;
              Data[1] = 0LL;
            }
            LOWORD(v24) = v24 - String.MaximumLength;
            v44 = Handle;
            WORD1(Data[0]) = v24;
            LOWORD(Data[0]) = v41 - String.MaximumLength;
LABEL_136:
            InstallUILanguage = ZwSetValueKey(v44, &String, 0, 7u, v23, (unsigned __int16)v24);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            v58 = v8;
LABEL_138:
            if ( Handle )
            {
              NtClose(Handle);
              Handle = 0LL;
            }
            if ( (a1 & 0x8000) != 0 && (a1 & 0x800) != 0 )
            {
              DestinationString = *(_UNICODE_STRING *)Data;
              InstallUILanguage = RtlpSetMachineUILanguagesImmediate(&DestinationString);
              v53 = v8;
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
            InstallUILanguage = LdrpCreateKey(&String, 0LL, 0, 0xF003Fu, &v71);
            if ( InstallUILanguage < 0 )
            {
              goto LABEL_163;
            }
            if ( (a1 & 0x800) != 0 )
            {
              RtlInitUnicodeString(&String, L"PreferredUILanguages");
              v46 = ZwSetValueKey(v71, &String, 0, 7u, v23, (unsigned __int16)v24);
LABEL_158:
              InstallUILanguage = v46;
              if ( v46 < 0 )
              {
                goto LABEL_163;
              }
              v53 = v8;
              goto LABEL_160;
            }
            if ( v8 >= 2 )
            {
              RtlInitUnicodeString(&String, L"LanguageConfiguration");
              InstallUILanguage = LdrpCreateKey(&String, v71, 0, 0xF003Fu, &Handle);
              if ( InstallUILanguage < 0 )
              {
                goto LABEL_163;
              }
              RtlInitUnicodeString(&String, (PCWSTR)v4);
              v47 = 0LL;
              if ( v4 )
              {
                v48 = -1LL;
                do
                {
                  ++v48;
                }
                while ( *(_WORD *)&v4[2 * v48] );
                v47 = &v4[2 * v48 + 2];
              }
              v46 = ZwSetValueKey(Handle, &String, 0, 7u, v47, (unsigned __int16)(v24 - String.MaximumLength));
              goto LABEL_158;
            }
          }
        }
LABEL_85:
        InstallUILanguage = -1073741811;
        goto LABEL_163;
      }
      if ( v27 )
      {
        RtlInitUnicodeString(&DestinationString, v26);
        if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) < 0 )
        {
          goto LABEL_85;
        }
        v28 = Value;
        if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
        {
          goto LABEL_85;
        }
        DestinationString.Buffer = (wchar_t *)BaseAddress;
        *(_DWORD *)&DestinationString.Length = 11141120;
        if ( !RtlLCIDToCultureName(Value, &DestinationString) )
        {
          goto LABEL_85;
        }
        Buffer = (__int64)DestinationString.Buffer;
        v29 = -1LL;
        do
        {
          ++v29;
        }
        while ( DestinationString.Buffer[v29] );
        v52 += v29 + 1;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, v26);
        if ( !RtlCultureNameToLCID(&DestinationString, &Value) )
        {
          goto LABEL_85;
        }
        v28 = Value;
        if ( ((Value - 4096) & 0xFFFFFBFF) == 0 )
        {
          goto LABEL_85;
        }
        Buffer = (__int64)DestinationString.Buffer;
      }
      v30 = v61;
      if ( v61 )
      {
        if ( v61 == 1 )
        {
          if ( v73 || v67 || (*v68 & 1) != 0 )
          {
            goto LABEL_85;
          }
          if ( (*v68 & 2) != 0 )
          {
            v32 = v50;
          }
          else
          {
            if ( (*v68 & 4) == 0 || v8 > 2 )
            {
              goto LABEL_85;
            }
            v32 = v51;
          }
          FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                    (__int64)v59,
                                                    (__int64)v68,
                                                    v28,
                                                    v80,
                                                    v32);
        }
        else
        {
          if ( v61 != 2 )
          {
            goto LABEL_79;
          }
          FallbackInstalledLanguageInfoByLangId = RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
                                                    (__int64)v59,
                                                    (__int64)v68,
                                                    v28,
                                                    v80,
                                                    v50);
        }
        if ( FallbackInstalledLanguageInfoByLangId < 0 )
        {
          goto LABEL_85;
        }
        v68 = v80;
      }
      else
      {
        v33 = v59;
        if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v59, (wchar_t *)Buffer, 1, v51) < 0 )
        {
          goto LABEL_85;
        }
        v68 = (_BYTE *)(*(_QWORD *)(v33[3] + 16LL) + 28LL * v51[0]);
      }
      v30 = v61;
LABEL_79:
      if ( v75 )
      {
        v34 = -1LL;
        do
        {
          ++v34;
        }
        while ( v75[v34] );
        v26 = &v75[v34 + 1];
      }
      else
      {
        v26 = 0LL;
      }
      v27 = v74;
      v25 = v30 + 1;
    }
  }
  return (unsigned int)InstallUILanguage;
}
