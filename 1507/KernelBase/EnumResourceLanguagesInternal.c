/*
 * XREFs of EnumResourceLanguagesInternal @ 0x1800714F8
 * Callers:
 *     EnumResourceLanguagesExW @ 0x1800714C0 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x1800BA600 (EnumResourceLanguagesExA.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180010640 (GetUserDefaultUILanguage.c)
 *     BaseDllFreeResourceId @ 0x180010A70 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdW @ 0x180010AA0 (BaseDllMapResourceIdW.c)
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     Internal_EnumUILanguages @ 0x180051830 (Internal_EnumUILanguages.c)
 *     ULongLongAdd @ 0x18005F738 (ULongLongAdd.c)
 *     ULongLongMult @ 0x18005F754 (ULongLongMult.c)
 *     GetResourceDirectory @ 0x18005F774 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18005F804 (EnumFindResource.c)
 *     GetRcConfig @ 0x18005F8EC (GetRcConfig.c)
 *     CheckEnumFlags @ 0x18005F930 (CheckEnumFlags.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     GetInstalledMUILanguages @ 0x180070370 (GetInstalledMUILanguages.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ConverStringWithHeapAlloc @ 0x1800BA518 (ConverStringWithHeapAlloc.c)
 *     sub_1800BB690 @ 0x1800BB690 (sub_1800BB690.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int (__fastcall *a4)(__int64, void *, void *, _QWORD, __int64),
        __int64 a5,
        __int16 a6,
        unsigned __int16 a7,
        char a8)
{
  NTSTATUS IsTypeExist; // edi
  int v11; // r15d
  unsigned __int64 v12; // r9
  char *v13; // r13
  unsigned int v14; // esi
  __int64 v15; // r9
  __int64 v16; // r12
  int RcConfig; // eax
  __int16 v18; // r15
  int v19; // ecx
  unsigned __int16 *v20; // r15
  unsigned __int16 v21; // r12
  unsigned int v22; // ecx
  unsigned int (__fastcall *v23)(__int64, void *, void *, _QWORD, __int64); // r13
  void *v24; // r8
  void *v25; // rdx
  unsigned __int64 v26; // r12
  ULONG_PTR v27; // r15
  int i; // esi
  unsigned __int16 v29; // si
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  void *v32; // r8
  void *v33; // rdx
  __int64 v34; // rcx
  bool v35; // cl
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v39; // [rsp+34h] [rbp-224h]
  ULONG v40; // [rsp+38h] [rbp-220h] BYREF
  int v41; // [rsp+3Ch] [rbp-21Ch]
  int v42; // [rsp+40h] [rbp-218h]
  __int64 v43; // [rsp+48h] [rbp-210h] BYREF
  PVOID P; // [rsp+50h] [rbp-208h]
  unsigned int v45; // [rsp+58h] [rbp-200h]
  int v46; // [rsp+5Ch] [rbp-1FCh]
  PVOID v47; // [rsp+60h] [rbp-1F8h]
  PVOID v48; // [rsp+68h] [rbp-1F0h]
  ULONGLONG ullAugend; // [rsp+70h] [rbp-1E8h] BYREF
  int v50; // [rsp+78h] [rbp-1E0h] BYREF
  int v51; // [rsp+7Ch] [rbp-1DCh]
  __int64 v52; // [rsp+80h] [rbp-1D8h] BYREF
  unsigned int (__fastcall *v53)(__int64, void *, void *, _QWORD, __int64); // [rsp+88h] [rbp-1D0h]
  char *v54; // [rsp+90h] [rbp-1C8h]
  char *v55; // [rsp+98h] [rbp-1C0h]
  __int64 v56; // [rsp+A0h] [rbp-1B8h]
  __int64 v57; // [rsp+A8h] [rbp-1B0h]
  PCWCH v58; // [rsp+B0h] [rbp-1A8h]
  PCWCH UnicodeString; // [rsp+B8h] [rbp-1A0h]
  int v60; // [rsp+C0h] [rbp-198h]
  int v61; // [rsp+C4h] [rbp-194h]
  __int64 v62; // [rsp+C8h] [rbp-190h] BYREF
  int v63; // [rsp+D0h] [rbp-188h]
  int v64; // [rsp+D4h] [rbp-184h]
  PVOID DllHandle; // [rsp+D8h] [rbp-180h]
  ULONGLONG pullResult; // [rsp+E0h] [rbp-178h] BYREF
  PVOID ResourceDllBase; // [rsp+E8h] [rbp-170h] BYREF
  ULONGLONG v68; // [rsp+F0h] [rbp-168h]
  PIMAGE_RESOURCE_DATA_ENTRY v69; // [rsp+F8h] [rbp-160h] BYREF
  _QWORD v70[34]; // [rsp+100h] [rbp-158h] BYREF

  v53 = a4;
  v58 = a3;
  UnicodeString = a2;
  v57 = a1;
  IsTypeExist = 0;
  Resource = 0;
  ullAugend = 0LL;
  v45 = 0;
  v43 = 0LL;
  P = 0LL;
  v51 = 0;
  v46 = ((unsigned __int8)a6 >> 3) & 1;
  v52 = 0LL;
  v48 = 0LL;
  v60 = 0;
  v47 = 0LL;
  v61 = 0;
  v11 = ((unsigned __int8)~(_BYTE)a6 >> 4) & 1;
  v62 = 0LL;
  v50 = 0;
  if ( !(unsigned int)CheckEnumFlags((int *)&a6, 1) )
    goto LABEL_114;
  v13 = (char *)BaseDllMapResourceIdW(v12);
  v54 = v13;
  if ( v13 == (char *)-1LL )
    goto LABEL_114;
  v55 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v55 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v13);
LABEL_114:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v14 = 1;
  v39 = 1;
  v41 = 0;
  v42 = 0;
  v16 = (__int64)BasepMapModuleHandle(a1, 1);
  DllHandle = (PVOID)v16;
  if ( (a8 & 1) != 0 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(UnicodeString);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_75;
    }
    else
    {
      v48 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v58 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v58);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_75;
    }
    else
    {
      v47 = (PVOID)v58;
    }
  }
  if ( !v11 )
    goto LABEL_8;
  RcConfig = GetRcConfig(v16, v46, (__int64)&v62);
  IsTypeExist = RcConfig;
  Resource = RcConfig;
  if ( RcConfig >= 0 )
  {
    IsTypeExist = LdrRscIsTypeExist(v62, v13, 0LL, &v50);
    Resource = IsTypeExist;
    if ( IsTypeExist >= 0 )
      goto LABEL_8;
LABEL_75:
    v14 = 0;
    v39 = 0;
    goto LABEL_99;
  }
  if ( RcConfig == -1073741701 )
  {
LABEL_83:
    v14 = 0;
    v39 = 0;
    goto LABEL_42;
  }
LABEL_8:
  if ( (a6 & 6) == 0 )
    goto LABEL_9;
  if ( !v62 || (*(_BYTE *)(v62 + 16) & 1) == 0 )
  {
    IsTypeExist = -1073020927;
    goto LABEL_94;
  }
  if ( (v50 & 0x20000) != 0 )
  {
    IsTypeExist = -1073741686;
LABEL_94:
    Resource = IsTypeExist;
    v42 = 0;
    goto LABEL_9;
  }
  LODWORD(v43) = 0;
  v40 = 0;
  if ( !a7 )
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P )
    {
      HIDWORD(v43) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)&v43, 1);
      v16 = (__int64)DllHandle;
      v27 = (ULONG_PTR)v54;
      for ( i = v51; ; i = 1 )
      {
        if ( i )
          GetInstalledMUILanguages((HMODULE)v16, (__int64)&v43);
        if ( !(_DWORD)v43 )
        {
          *(_WORD *)P = GetUserDefaultUILanguage();
          LODWORD(v43) = 1;
        }
LABEL_58:
        if ( v40 < (unsigned int)v43 )
          break;
        if ( v51 || (a6 & 4) != 0 || a7 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          IsTypeExist = Resource;
          v14 = 1;
          v16 = (__int64)DllHandle;
          goto LABEL_9;
        }
        v51 = 1;
      }
      if ( a7 )
        v29 = a7;
      else
        v29 = *((_WORD *)P + v40);
      v30 = 0;
      v63 = 0;
      while ( v30 < v45 )
      {
        if ( *((_WORD *)&v70[2] + v30) == v29 )
          goto LABEL_64;
        v63 = ++v30;
      }
      if ( LdrLoadAlternateResourceModuleEx((PVOID)v16, v29, &ResourceDllBase, 0LL, 0x80u) < 0 )
      {
        Resource = -1073020927;
      }
      else
      {
        v56 = v29;
        Resource = EnumFindResource(ResourceDllBase, v27, (ULONG_PTR)v55, v29, a6, &v69);
        if ( Resource >= 0 )
        {
          v42 = 1;
          v31 = v45;
          *((_WORD *)&v70[2] + v45) = v29;
          v45 = v31 + 1;
          _guard_check_icall_fptr();
          if ( (a8 & 1) != 0 )
          {
            v32 = v47;
            v33 = v48;
          }
          else
          {
            v32 = (void *)v58;
            v33 = (void *)UnicodeString;
          }
          if ( !v53(v57, v33, v32, v29, a5) )
          {
            IsTypeExist = -1073020921;
LABEL_82:
            Resource = IsTypeExist;
            goto LABEL_83;
          }
        }
      }
LABEL_64:
      ++v40;
      goto LABEL_58;
    }
    IsTypeExist = -1073741801;
    goto LABEL_82;
  }
  if ( (a6 & 4) == 0 || (unsigned int)sub_1800BB690(a7) )
  {
    LODWORD(v43) = 1;
    v27 = (ULONG_PTR)v54;
    goto LABEL_58;
  }
  IsTypeExist = -1073020927;
  Resource = -1073020927;
LABEL_9:
  if ( (a6 & 1) != 0 )
  {
    if ( (v50 & 0x40000) != 0 )
    {
      IsTypeExist = -1073741686;
      Resource = -1073741686;
      v41 = 0;
      goto LABEL_42;
    }
    if ( v46 )
    {
      LOBYTE(v15) = 1;
      MappingSize = LdrpResGetMappingSize(v16, &v52, 256LL, v15);
      v34 = v52;
      if ( MappingSize < 0 )
        v34 = 0LL;
      v52 = v34;
    }
    v18 = a6;
    IsTypeExist = GetResourceDirectory((void *)v16, v52, a6, &v40, v70);
    Resource = IsTypeExist;
    if ( IsTypeExist >= 0 )
    {
      IsTypeExist = EnumFindResource(
                      (PVOID)v16,
                      (ULONG_PTR)v54,
                      (ULONG_PTR)v55,
                      0,
                      v18 | 0x400,
                      (PIMAGE_RESOURCE_DATA_ENTRY *)&ullAugend);
      Resource = IsTypeExist;
    }
    if ( IsTypeExist < 0 )
      goto LABEL_42;
    v19 = v46;
    if ( v46 )
    {
      if ( ULongLongAdd(ullAugend, 0x10uLL, &pullResult) < 0
        || ullAugend + 16 < (v16 & 0xFFFFFFFFFFFFFFFCuLL)
        || ullAugend + 16 > v52 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_32;
      }
      v19 = v46;
    }
    v20 = (unsigned __int16 *)(ullAugend + 16);
    v68 = ullAugend + 16;
    if ( *(_WORD *)(ullAugend + 12) )
    {
      IsTypeExist = -1073741701;
      Resource = -1073741701;
      goto LABEL_42;
    }
    if ( !v19
      || !*(_WORD *)(ullAugend + 14)
      || ULongLongMult(*(unsigned __int16 *)(ullAugend + 14), 8uLL, &pullResult) >= 0
      && (v26 = v16 & 0xFFFFFFFFFFFFFFFCuLL, ullAugend + pullResult >= v26)
      && ullAugend + pullResult <= v26 + v52 )
    {
      v40 = 0;
      while ( 2 )
      {
        if ( v40 >= *(unsigned __int16 *)(ullAugend + 14) )
          goto LABEL_42;
        v21 = *v20;
        v22 = 0;
        v64 = 0;
        while ( v22 < v45 )
        {
          if ( *((_WORD *)&v70[2] + v22) == v21 )
            goto LABEL_25;
          v64 = ++v22;
        }
        v41 = 1;
        v23 = v53;
        _guard_check_icall_fptr();
        if ( (a8 & 1) != 0 )
        {
          v24 = v47;
          v25 = v48;
        }
        else
        {
          v24 = (void *)v58;
          v25 = (void *)UnicodeString;
        }
        if ( v23(v57, v25, v24, v21, a5) )
        {
LABEL_25:
          v20 += 4;
          v68 = (ULONGLONG)v20;
          ++v40;
          continue;
        }
        break;
      }
      IsTypeExist = -1073020921;
      Resource = -1073020921;
      goto LABEL_34;
    }
LABEL_32:
    BaseSetLastNTError(-1073741701);
LABEL_34:
    v14 = 0;
    v39 = 0;
  }
LABEL_42:
  v13 = v54;
LABEL_99:
  BaseDllFreeResourceId(v13);
  BaseDllFreeResourceId(v55);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    IsTypeExist = Resource;
    v14 = v39;
  }
  if ( ((unsigned __int64)v48 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
    IsTypeExist = Resource;
    v14 = v39;
  }
  if ( ((unsigned __int64)v47 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
    IsTypeExist = Resource;
    v14 = v39;
  }
  v35 = (a6 & 6) != 0;
  if ( ((a6 & 1) == 0 || !v35 || v42 || v41) && ((a6 & 1) != 0 || !v35 || v42) )
  {
    if ( (a6 & 7) == 1 )
      v14 &= -(v41 != 0);
    if ( v14 )
      IsTypeExist = 0;
  }
  else
  {
    v14 = 0;
  }
  BaseSetLastNTError(IsTypeExist);
  return v14;
}
