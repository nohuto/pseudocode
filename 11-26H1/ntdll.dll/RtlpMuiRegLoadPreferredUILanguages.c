/*
 * XREFs of RtlpMuiRegLoadPreferredUILanguages
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlGetThreadPreferredUILanguages
 *     RtlpInitializeUserList
 *     RtlpQueryDefaultUILanguage
 *     RtlpSetProcUserMachineLangList
 * Callees:
 *     GetGlobalizationUserModelType
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlOpenCurrentUser
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGrowLanguageList
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegLoadPreferredUILanguages(
        __int64 a1,
        ULONG a2,
        unsigned int a3,
        int a4,
        _BYTE *a5,
        unsigned __int16 **a6)
{
  int v6; // ebx
  unsigned int v7; // r12d
  unsigned __int16 *v9; // rdi
  unsigned __int16 **v10; // r13
  _WORD *v11; // r14
  size_t v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  HANDLE v17; // rbx
  size_t v18; // rax
  _DWORD *Heap_0; // rsi
  NTSTATUS v20; // ebx
  unsigned __int16 *v22; // rax
  HANDLE v23; // rcx
  size_t v24; // rax
  int v25; // esi
  unsigned __int16 *LanguageList; // rax
  int v27; // esi
  size_t v28; // rax
  size_t v29; // rax
  HANDLE v30; // rbx
  ULONG *v31; // rsi
  NTSTATUS v32; // eax
  unsigned int v33; // ebx
  PVOID v34; // rax
  NTSTATUS v35; // eax
  ULONG *v36; // rax
  size_t v37; // rax
  int v38; // esi
  size_t v39; // rax
  wchar_t *v40; // rcx
  unsigned int v41; // edx
  _BYTE *v42; // rbx
  size_t v43; // rax
  HANDLE v44; // rbx
  size_t v45; // rax
  PVOID v46; // rax
  NTSTATUS v47; // eax
  NTSTATUS v48; // esi
  unsigned int v49; // ebx
  HANDLE v50; // r8
  PVOID v51; // rax
  PVOID v52; // rax
  NTSTATUS v53; // eax
  _DWORD *v54; // rax
  unsigned int v55; // edx
  _WORD *v56; // rdx
  int v57; // eax
  unsigned int v58; // ecx
  unsigned __int16 *v59; // rax
  int v60; // eax
  __int64 v61; // rdx
  int v62; // eax
  int v63; // eax
  HANDLE BaseAddress; // [rsp+40h] [rbp-89h] BYREF
  HANDLE v65; // [rsp+48h] [rbp-81h] BYREF
  PVOID v66; // [rsp+50h] [rbp-79h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-71h] BYREF
  UNICODE_STRING v68; // [rsp+68h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-21h] BYREF
  HANDLE CurrentUserKey; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int16 *v72; // [rsp+B8h] [rbp-11h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp-9h] BYREF
  HANDLE v74; // [rsp+C8h] [rbp-1h]
  int v75; // [rsp+120h] [rbp+57h]
  ULONG v76; // [rsp+128h] [rbp+5Fh] BYREF
  ULONG ResultLength; // [rsp+130h] [rbp+67h] BYREF
  int v78; // [rsp+138h] [rbp+6Fh]

  v78 = a4;
  v76 = a2;
  v6 = a4;
  CurrentUserKey = 0LL;
  v7 = a3;
  Handle = 0LL;
  KeyHandle = 0LL;
  v9 = 0LL;
  v72 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !a5 )
  {
    return 3221225485LL;
  }
  v10 = a6;
  if ( !a6 )
  {
    return 3221225485LL;
  }
  *a5 = 0;
  if ( a3 > 1 )
  {
    return 3221225485LL;
  }
  *(_QWORD *)&v68.Length = 0LL;
  v11 = 0LL;
  v68.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
  v12 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  KeyHandle = 0LL;
  if ( v12 >= 0xFFFE )
  {
    LOWORD(v12) = -4;
  }
  ObjectAttributes.RootDirectory = 0LL;
  v68.Length = v12;
  v68.MaximumLength = v12 + 2;
  ObjectAttributes.ObjectName = &v68;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v75 = 7;
  if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    KeyHandle = 0LL;
    goto LABEL_9;
  }
  v23 = KeyHandle;
  BaseAddress = 0LL;
  LOBYTE(v76) = 0;
  LOWORD(ResultLength) = 0;
  ValueName = 0LL;
  if ( KeyHandle )
  {
    goto LABEL_41;
  }
  ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
  v24 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  BaseAddress = 0LL;
  if ( v24 >= 0xFFFE )
  {
    LOWORD(v24) = -4;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ValueName.Length = v24;
  ValueName.MaximumLength = v24 + 2;
  ObjectAttributes.ObjectName = &ValueName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v25 = NtOpenKey(&BaseAddress, KEY_READ, &ObjectAttributes);
  if ( v25 >= 0 )
  {
    v23 = BaseAddress;
LABEL_41:
    v25 = RtlpLoadPolicyLanguageSpec(v23, a1, &v76, (__int16 *)&ResultLength);
    if ( !v25 )
    {
      LanguageList = RtlpMuiRegCreateLanguageList(1, 1, a1);
      v72 = LanguageList;
      v9 = LanguageList;
      if ( LanguageList )
      {
        *(_WORD *)(*((_QWORD *)LanguageList + 3) + 6LL * LanguageList[2]) = (unsigned __int8)v76;
        *(_WORD *)(*((_QWORD *)LanguageList + 3) + 6LL * LanguageList[2]++ + 4) = ResultLength;
      }
      else
      {
        v25 = -1073741801;
      }
    }
  }
  if ( BaseAddress )
  {
    NtClose(BaseAddress);
  }
  if ( !v25 && v9 )
  {
    v42 = a5;
    goto LABEL_119;
  }
LABEL_9:
  if ( v7 == 1 )
  {
    v17 = KeyHandle;
    if ( !KeyHandle )
    {
      goto LABEL_22;
    }
    v76 = -1;
    ValueName.Buffer = (wchar_t *)L"MachineUILock";
    *(_QWORD *)&ValueName.Length = 0LL;
    v18 = 2 * wcslen(L"MachineUILock");
    ResultLength = 0;
    if ( v18 >= 0xFFFE )
    {
      LOWORD(v18) = -4;
    }
    ValueName.Length = v18;
    ValueName.MaximumLength = v18 + 2;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
    if ( !Heap_0 )
    {
      goto LABEL_22;
    }
    v20 = NtQueryValueKey(v17, &ValueName, KeyValuePartialInformation, Heap_0, 0x10u, &ResultLength);
    if ( v20 >= 0 )
    {
      v58 = Heap_0[2];
      if ( v58 > 4 )
      {
        v20 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        memmove(&v76, Heap_0 + 3, v58);
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    if ( v20 >= 0 )
    {
      v6 = v78;
      if ( v76 == 1 )
      {
        v7 = 0;
      }
    }
    else
    {
LABEL_22:
      v6 = v78;
    }
  }
  v13 = GetGlobalizationUserModelType() - 1;
  if ( v13 )
  {
    v15 = v13 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        v27 = -1073741595;
        goto LABEL_122;
      }
      v76 = 0;
      v16 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v14, &CurrentUserKey, &v76);
    }
    else
    {
      v16 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &CurrentUserKey);
    }
  }
  else
  {
    v16 = RtlOpenCurrentUser(0x2000000u, &CurrentUserKey);
  }
  v27 = v16;
  if ( v16 < 0 )
  {
LABEL_122:
    *a5 = 1;
    goto LABEL_29;
  }
  if ( v7 == 1 )
  {
    BaseAddress = 0LL;
    v65 = 0LL;
    LOBYTE(v76) = 0;
    LOWORD(ResultLength) = 0;
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = (wchar_t *)L"Software\\Policies\\Microsoft\\Control Panel\\Desktop";
    v37 = 2 * wcslen(L"Software\\Policies\\Microsoft\\Control Panel\\Desktop");
    if ( v37 >= 0xFFFE )
    {
      LOWORD(v37) = -4;
    }
    ValueName.Length = v37;
    ValueName.MaximumLength = v37 + 2;
    if ( CurrentUserKey )
    {
      ObjectAttributes.RootDirectory = CurrentUserKey;
      v65 = 0LL;
    }
    else
    {
      v60 = GetGlobalizationUserModelType() - 1;
      if ( v60 )
      {
        v62 = v60 - 1;
        if ( v62 )
        {
          if ( v62 != 1 )
          {
            v38 = -1073741595;
            goto LABEL_74;
          }
          LODWORD(v66) = 0;
          v63 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v61, &BaseAddress, &v66);
        }
        else
        {
          v63 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &BaseAddress);
        }
      }
      else
      {
        v63 = RtlOpenCurrentUser(0x2000000u, &BaseAddress);
      }
      v38 = v63;
      if ( v63 < 0 )
      {
LABEL_74:
        if ( v65 )
        {
          NtClose(v65);
          v65 = 0LL;
        }
        if ( BaseAddress )
        {
          NtClose(BaseAddress);
        }
        if ( !v38 && v9 )
        {
          v27 = 0;
          goto LABEL_27;
        }
        *(_QWORD *)&v68.Length = 0LL;
        v68.Buffer = (wchar_t *)L"Control Panel\\Desktop";
        v39 = 2 * wcslen(L"Control Panel\\Desktop");
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
        Handle = 0LL;
        if ( v39 >= 0xFFFE )
        {
          LOWORD(v39) = -4;
        }
        v68.Length = v39;
        v68.MaximumLength = v39 + 2;
        ObjectAttributes.RootDirectory = CurrentUserKey;
        ObjectAttributes.ObjectName = &v68;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v27 = NtOpenKey(&Handle, KEY_READ, &ObjectAttributes);
        if ( v27 < 0 )
        {
          *a5 = 1;
          goto LABEL_29;
        }
        *(_QWORD *)&v68.Length = 0LL;
        v40 = (wchar_t *)L"PreferredUILanguages";
        if ( v6 != 3 )
        {
          v40 = (wchar_t *)L"PreferredUILanguagesPending";
        }
        v68.Buffer = v40;
        v29 = 2 * wcslen(v40);
        if ( v29 >= 0xFFFE )
        {
          LOWORD(v29) = -4;
        }
        goto LABEL_57;
      }
      v65 = 0LL;
      ObjectAttributes.RootDirectory = BaseAddress;
    }
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &ValueName;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v38 = NtOpenKey(&v65, KEY_READ, &ObjectAttributes);
    if ( v38 < 0 )
    {
      goto LABEL_74;
    }
    v38 = RtlpLoadPolicyLanguageSpec(v65, a1, &v76, (__int16 *)&ResultLength);
    if ( v38 )
    {
      goto LABEL_74;
    }
    if ( v9 )
    {
      if ( v9[2] < v9[3] )
      {
        goto LABEL_160;
      }
      v59 = RtlpMuiRegGrowLanguageList(v9);
    }
    else
    {
      v59 = RtlpMuiRegCreateLanguageList(1, 0, a1);
    }
    v72 = v59;
    v9 = v59;
    if ( !v59 )
    {
      v38 = -1073741801;
      goto LABEL_74;
    }
LABEL_160:
    *(_WORD *)(*((_QWORD *)v9 + 3) + 6LL * v9[2]) = (unsigned __int8)v76;
    *(_WORD *)(*((_QWORD *)v9 + 3) + 6LL * v9[2]++ + 4) = ResultLength;
    goto LABEL_74;
  }
  *(_QWORD *)&v68.Length = 0LL;
  v68.Buffer = (wchar_t *)L"Control Panel\\Desktop\\MuiCached";
  v28 = 2 * wcslen(L"Control Panel\\Desktop\\MuiCached");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  Handle = 0LL;
  if ( v28 >= 0xFFFE )
  {
    LOWORD(v28) = -4;
  }
  v68.Length = v28;
  v68.MaximumLength = v28 + 2;
  ObjectAttributes.RootDirectory = CurrentUserKey;
  ObjectAttributes.ObjectName = &v68;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&Handle, KEY_READ, &ObjectAttributes) < 0 )
  {
    v27 = 0;
    v42 = a5;
    *a5 = 1;
    goto LABEL_97;
  }
  *(_QWORD *)&v68.Length = 0LL;
  v68.Buffer = (wchar_t *)L"MachinePreferredUILanguages";
  v29 = 2 * wcslen(L"MachinePreferredUILanguages");
  if ( v29 >= 0xFFFE )
  {
    LOWORD(v29) = -4;
  }
LABEL_57:
  v30 = Handle;
  v68.Length = v29;
  ResultLength = 0;
  v68.MaximumLength = v29 + 2;
  v31 = (ULONG *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xCuLL);
  if ( !v31 )
  {
    goto LABEL_118;
  }
  v32 = NtQueryValueKey(v30, &v68, KeyValuePartialInformation, v31, 0xCu, &ResultLength);
  LODWORD(v66) = v32;
  if ( v32 >= 0 || (v33 = 0, v76 = 7, v32 == STATUS_BUFFER_OVERFLOW) )
  {
    v33 = v31[2];
    v76 = v31[1];
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v31);
  if ( (_DWORD)v66 == -1073741772 || !v33 )
  {
LABEL_118:
    v42 = a5;
    *a5 = 1;
LABEL_119:
    v27 = 0;
    goto LABEL_97;
  }
  if ( (_DWORD)v66 != -2147483643 )
  {
    v27 = -1073741772;
    goto LABEL_29;
  }
  v11 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v33 + 2);
  if ( !v11 )
  {
    v27 = -1073741801;
    goto LABEL_29;
  }
  ResultLength = 0;
  if ( v33 == -12
    || (v65 = Handle, v34 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v33 + 12), (BaseAddress = v34) == 0LL) )
  {
    v27 = -1073741670;
    goto LABEL_28;
  }
  v35 = NtQueryValueKey(v65, &v68, KeyValuePartialInformation, v34, v33 + 12, &ResultLength);
  v27 = v35;
  if ( v35 < 0 )
  {
    if ( v35 != STATUS_BUFFER_OVERFLOW )
    {
      v36 = (ULONG *)BaseAddress;
      goto LABEL_93;
    }
    goto LABEL_91;
  }
  v36 = (ULONG *)BaseAddress;
  v41 = *((_DWORD *)BaseAddress + 2);
  if ( v41 > v33 )
  {
    v27 = -2147483643;
    goto LABEL_92;
  }
  if ( v41 <= v33 + 12 )
  {
    memmove(v11, (char *)BaseAddress + 12, v41);
LABEL_91:
    v36 = (ULONG *)BaseAddress;
  }
LABEL_92:
  v33 = v36[2];
  v76 = v36[1];
LABEL_93:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v36);
  if ( v27 < 0 )
  {
    goto LABEL_28;
  }
  if ( v76 != 1 && v76 != 7 )
  {
    goto LABEL_118;
  }
  v27 = RtlpMuiRegAddMultiSzToLangFallbackList(a1, v11, v33 >> 1, 8, (unsigned int)(v7 != 1) + 2, 1u, &v72);
  if ( v27 )
  {
    goto LABEL_28;
  }
  v9 = v72;
  v42 = a5;
LABEL_97:
  if ( v7 || v9 && v9[2] )
  {
LABEL_24:
    if ( !v9 )
    {
      v22 = (unsigned __int16 *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x46uLL);
      v9 = v22;
      if ( v22 )
      {
        *(_DWORD *)v22 = 70;
        *((_DWORD *)v22 + 1) = 0x10000;
        *((_DWORD *)v22 + 10) = 0;
        *((_BYTE *)v22 + 8) = v7 != 1;
        *((_QWORD *)v22 + 3) = v22 + 32;
        *((_QWORD *)v22 + 2) = a1;
      }
      else
      {
        v9 = 0LL;
        v27 = -1073741801;
      }
    }
    goto LABEL_27;
  }
  v27 = 0;
  BaseAddress = 0LL;
  v66 = 0LL;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings";
  v43 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  BaseAddress = 0LL;
  if ( v43 >= 0xFFFE )
  {
    LOWORD(v43) = -4;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ValueName.Length = v43;
  ValueName.MaximumLength = v43 + 2;
  ObjectAttributes.ObjectName = &ValueName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&BaseAddress, KEY_READ, &ObjectAttributes) < 0 )
  {
    *v42 = 1;
    v51 = 0LL;
  }
  else
  {
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = (wchar_t *)L"PreferredUILanguages";
    v44 = BaseAddress;
    v45 = 2 * wcslen(L"PreferredUILanguages");
    v76 = 0;
    if ( v45 >= 0xFFFE )
    {
      LOWORD(v45) = -4;
    }
    ValueName.Length = v45;
    ValueName.MaximumLength = v45 + 2;
    v46 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xCuLL);
    v65 = v46;
    if ( !v46 )
    {
      goto LABEL_152;
    }
    v47 = NtQueryValueKey(v44, &ValueName, KeyValuePartialInformation, v46, 0xCu, &v76);
    v48 = v47;
    if ( v47 >= 0 || (v49 = 0, v47 == STATUS_BUFFER_OVERFLOW) )
    {
      v50 = v65;
      v49 = *((_DWORD *)v65 + 2);
      v75 = *((_DWORD *)v65 + 1);
    }
    else
    {
      v50 = v65;
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v50);
    if ( v48 == STATUS_OBJECT_NAME_NOT_FOUND || !v49 )
    {
      v27 = 0;
      goto LABEL_152;
    }
    if ( v48 != STATUS_BUFFER_OVERFLOW )
    {
      v27 = -1073741772;
      goto LABEL_134;
    }
    v51 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v49 + 2);
    v66 = v51;
    if ( v51 )
    {
      v76 = 0;
      if ( v49 == -12
        || (v74 = BaseAddress, v52 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v49 + 12), (v65 = v52) == 0LL) )
      {
        v27 = -1073741670;
        goto LABEL_134;
      }
      v53 = NtQueryValueKey(v74, &ValueName, KeyValuePartialInformation, v52, v49 + 12, &v76);
      v27 = v53;
      if ( v53 >= 0 )
      {
        v54 = v65;
        v55 = *((_DWORD *)v65 + 2);
        if ( v55 > v49 )
        {
          v27 = -2147483643;
          goto LABEL_130;
        }
        if ( v55 > v49 + 12 )
        {
LABEL_130:
          v49 = v54[2];
          v75 = v54[1];
LABEL_131:
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v54);
          if ( v27 >= 0 )
          {
            if ( v75 != 7 && v75 != 1 )
            {
              v27 = 0;
LABEL_152:
              *a5 = 1;
              goto LABEL_134;
            }
            v56 = v66;
            *a5 = 0;
            v57 = RtlpMuiRegAddMultiSzToLangFallbackList(a1, v56, v49 >> 1, 8, 3, 1u, &v72);
            v9 = v72;
            v27 = v57;
          }
LABEL_134:
          v51 = v66;
          goto LABEL_135;
        }
        memmove(v66, (char *)v65 + 12, v55);
      }
      else if ( v53 != STATUS_BUFFER_OVERFLOW )
      {
        v54 = v65;
        goto LABEL_131;
      }
      v54 = v65;
      goto LABEL_130;
    }
    v27 = -1073741801;
  }
LABEL_135:
  if ( BaseAddress )
  {
    NtClose(BaseAddress);
    v51 = v66;
  }
  if ( v51 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v51);
  }
  if ( !v27 )
  {
    goto LABEL_24;
  }
LABEL_27:
  *v10 = v9;
  if ( v11 )
  {
LABEL_28:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
LABEL_29:
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( CurrentUserKey )
  {
    NtClose(CurrentUserKey);
    CurrentUserKey = 0LL;
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v27;
}
