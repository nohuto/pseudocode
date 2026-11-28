/*
 * XREFs of EnumResourceTypesInternal @ 0x1800BA7B4
 * Callers:
 *     EnumResourceTypesExA @ 0x1800BA760 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800BA790 (EnumResourceTypesExW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     ULongLongAdd @ 0x18005F738 (ULongLongAdd.c)
 *     ULongLongMult @ 0x18005F754 (ULongLongMult.c)
 *     GetResourceDirectory @ 0x18005F774 (GetResourceDirectory.c)
 *     GetRcConfig @ 0x18005F8EC (GetRcConfig.c)
 *     CheckEnumFlags @ 0x18005F930 (CheckEnumFlags.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ConverStringWithHeapAlloc @ 0x1800BA518 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        __int64 a1,
        unsigned int (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        int a4,
        LANGID a5,
        char a6)
{
  ULONGLONG v6; // r15
  ULONGLONG v7; // r13
  int ResourceDirectory; // ebx
  int v9; // esi
  int v10; // r12d
  __int64 v11; // r10
  NTSTATUS v12; // ecx
  unsigned __int16 *v14; // rax
  int v15; // r9d
  int v16; // r14d
  NTSTATUS AlternateResourceModule; // eax
  __int64 v18; // r9
  int MappingSize; // eax
  __int64 v20; // rcx
  int v21; // edi
  void *v22; // rsi
  int v23; // eax
  __int64 v24; // rcx
  PVOID v25; // r14
  NTSTATUS IsTypeExist; // ecx
  unsigned __int64 v27; // rdi
  const WCHAR *Heap; // rbx
  __int64 v29; // r9
  __int64 v30; // r9
  NTSTATUS v31; // ecx
  unsigned __int64 v32; // rdx
  __int64 v33; // rbx
  unsigned __int16 *v34; // rbx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r9
  unsigned __int64 v42; // rdx
  __int64 v43; // rbx
  unsigned __int16 *v44; // rbx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  int v48; // eax
  const WCHAR *v49; // rcx
  signed __int64 v50; // r8
  WCHAR v51; // dx
  int v52; // ecx
  NTSTATUS v53; // eax
  void *v54; // rdx
  int v55; // eax
  unsigned int v56; // ebx
  unsigned __int64 v57; // rdi
  __int64 v58; // r8
  __int64 v59; // rdx
  int v60; // eax
  unsigned int v61; // [rsp+30h] [rbp-F8h]
  PVOID v62; // [rsp+38h] [rbp-F0h]
  WCHAR *P; // [rsp+40h] [rbp-E8h]
  ULONG v64; // [rsp+48h] [rbp-E0h] BYREF
  int v65; // [rsp+4Ch] [rbp-DCh]
  ULONGLONG pullResult; // [rsp+50h] [rbp-D8h] BYREF
  int v67; // [rsp+58h] [rbp-D0h]
  unsigned __int64 v68; // [rsp+60h] [rbp-C8h]
  unsigned int v69; // [rsp+68h] [rbp-C0h]
  int v70; // [rsp+6Ch] [rbp-BCh] BYREF
  __int64 v71; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+78h] [rbp-B0h] BYREF
  PVOID ResourceDllBase; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int16 *v74; // [rsp+88h] [rbp-A0h]
  PVOID v75; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int16 *v76; // [rsp+98h] [rbp-90h]
  unsigned int v77; // [rsp+A0h] [rbp-88h]
  ULONGLONG v78; // [rsp+A8h] [rbp-80h] BYREF
  int v79; // [rsp+B0h] [rbp-78h]
  ULONGLONG ullAugend; // [rsp+B8h] [rbp-70h] BYREF
  PCWCH UnicodeString; // [rsp+C0h] [rbp-68h]
  unsigned int v82; // [rsp+C8h] [rbp-60h]
  __int64 v83; // [rsp+D0h] [rbp-58h]
  __int64 v84; // [rsp+D8h] [rbp-50h] BYREF
  ULONG v85[18]; // [rsp+E0h] [rbp-48h] BYREF
  int v89; // [rsp+148h] [rbp+20h] BYREF

  v89 = a4;
  v6 = 0LL;
  v7 = 0LL;
  ullAugend = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v74 = 0LL;
  v83 = 0LL;
  P = 0LL;
  v62 = 0LL;
  UnicodeString = 0LL;
  v75 = 0LL;
  v85[0] = 0;
  v77 = 0;
  v82 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v9 = 0;
  v10 = ((unsigned __int8)a4 >> 3) & 1;
  pullResult = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v84 = 0LL;
  v70 = 0;
  v79 = ((unsigned __int8)~(_BYTE)a4 >> 4) & 1;
  if ( !(unsigned int)CheckEnumFlags(&v89, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = (unsigned __int16 *)BasepMapModuleHandle(v11, 1);
  v68 = (unsigned __int64)v14;
  if ( v15 )
  {
    GetRcConfig((__int64)v14, v10, (__int64)&v84);
    v14 = (unsigned __int16 *)v68;
  }
  v16 = v89 & 2;
  if ( (v89 & 2) != 0 )
  {
    if ( v84
      && (*(_BYTE *)(v84 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule(v14, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx(v14, a5, &ResourceDllBase, 0LL, 0x80u)),
          AlternateResourceModule >= 0) )
    {
      if ( v10 )
      {
        LOBYTE(v18) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v72, 256LL, v18);
        v20 = v72;
        if ( MappingSize < 0 )
          v20 = 0LL;
        v72 = v20;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v72, v89, &v64, &v78);
      if ( ResourceDirectory >= 0 )
        v7 = v78;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  v21 = v89 & 1;
  if ( (v89 & 1) != 0 )
  {
    v22 = (void *)v68;
    if ( v10 )
    {
      v23 = LdrpResGetMappingSize(v68, &v71, 256LL, 0LL);
      v24 = v71;
      if ( v23 < 0 )
        v24 = 0LL;
      v71 = v24;
    }
    v9 = GetResourceDirectory(v22, v71, v89, &v64, &ullAugend);
    if ( v9 >= 0 )
      v6 = ullAugend;
  }
  v12 = 0;
  if ( (v89 & 3) == 3 && ResourceDirectory < 0 && v9 < 0 )
  {
    v12 = v9;
  }
  else if ( v21 && (~(_BYTE)v89 & 2) != 0 && v9 < 0 )
  {
    v12 = v9;
  }
  if ( (v89 & 1) != 0 || !v16 )
  {
    LODWORD(v25) = 0;
  }
  else
  {
    LODWORD(v25) = 0;
    if ( ResourceDirectory < 0 )
      v12 = ResourceDirectory;
  }
  if ( v12 < 0 )
    goto LABEL_3;
  v61 = 1;
  if ( v7 )
  {
    if ( v10
      && (ULongLongAdd(v7, 0x10uLL, &pullResult) < 0
       || v7 + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
       || v7 + 16 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_47;
    }
    v74 = (unsigned __int16 *)(v7 + 16);
  }
  if ( v6 )
  {
    if ( v10
      && (ULongLongAdd(v6, 0x10uLL, &pullResult) < 0
       || v6 + 16 < (v68 & 0xFFFFFFFFFFFFFFFCuLL)
       || v6 + 16 > v71 + (v68 & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_47;
    }
    v76 = (unsigned __int16 *)(v6 + 16);
  }
  v64 = 0;
  v69 = 0;
  if ( !v10 )
    goto LABEL_67;
  if ( v7
    && *(_WORD *)(v7 + 12)
    && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
     || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
     || pullResult + v7 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_47;
  }
  if ( v6 && *(_WORD *)(v6 + 12) )
  {
    if ( ULongLongMult(*(unsigned __int16 *)(v6 + 12), 8uLL, &pullResult) < 0
      || (v27 = v68, pullResult + v6 < (v68 & 0xFFFFFFFFFFFFFFFCuLL))
      || pullResult + v6 > v71 + (v68 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
LABEL_47:
      IsTypeExist = -1073741701;
LABEL_223:
      BaseSetLastNTError(IsTypeExist);
LABEL_224:
      v61 = (unsigned int)v25;
LABEL_225:
      Heap = P;
      goto LABEL_226;
    }
  }
  else
  {
LABEL_67:
    v27 = v68;
  }
  Heap = 0LL;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (!v7 || v64 >= *(unsigned __int16 *)(v7 + 12)) && (!v6 || v69 >= *(unsigned __int16 *)(v6 + 12)) )
        {
LABEL_168:
          v64 = (unsigned int)v25;
          v56 = (unsigned int)v25;
          v69 = (unsigned int)v25;
          if ( v10 )
          {
            if ( v7
              && *(_WORD *)(v7 + 14) != (_WORD)v25
              && (ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) < 0
               || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
               || pullResult + v7 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
            {
              goto LABEL_47;
            }
            if ( v6 )
            {
              if ( *(_WORD *)(v6 + 14) != (_WORD)v25 )
              {
                if ( ULongLongMult(*(unsigned __int16 *)(v6 + 14), 8uLL, &pullResult) < 0 )
                  goto LABEL_47;
                v57 = v27 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( pullResult + v6 < v57 || pullResult + v6 > v57 + v71 )
                  goto LABEL_47;
              }
            }
          }
          while ( 1 )
          {
            if ( (!v7 || v64 >= *(unsigned __int16 *)(v7 + 14)) && (!v6 || v56 >= *(unsigned __int16 *)(v6 + 14)) )
              goto LABEL_225;
            v58 = v7 && v64 < *(unsigned __int16 *)(v7 + 14) ? *v74 : -1LL;
            v59 = v6 && v56 < *(unsigned __int16 *)(v6 + 14) ? *v76 : -1LL;
            if ( v58 == -1 )
              break;
            if ( v59 == -1 )
            {
              v60 = 1;
            }
            else
            {
              LOBYTE(v60) = 1;
              v67 = 1;
              if ( (int)v58 - (int)v59 > 0 )
                goto LABEL_198;
              if ( (_DWORD)v58 != (_DWORD)v59 )
                goto LABEL_200;
              v60 = 3;
            }
LABEL_199:
            v67 = v60;
LABEL_200:
            if ( (v60 & 1) != 0 )
            {
              v83 = v58;
              v74 += 4;
              ++v64;
            }
            if ( (v60 & 2) != 0 )
            {
              v83 = v59;
              v76 += 4;
              v69 = ++v56;
            }
            if ( v79 == (_DWORD)v25 || !v84 )
              goto LABEL_221;
            v70 = (int)v25;
            IsTypeExist = LdrRscIsTypeExist(v84, v83, 0LL, &v70);
            v65 = IsTypeExist;
            if ( IsTypeExist >= 0 )
            {
              if ( (v70 & 0x60000) == 0x60000 || (v70 & 0x40000) != 0 && (v89 & 6) == 0 )
              {
                IsTypeExist = -1073020925;
                v65 = -1073020925;
                goto LABEL_219;
              }
              if ( (v70 & 0x20000) != 0 )
              {
                if ( (v89 & 1) == 0 )
                  IsTypeExist = -1073020925;
                v65 = IsTypeExist;
              }
              if ( IsTypeExist >= 0 )
              {
LABEL_221:
                _guard_check_icall_fptr();
                if ( !a2(a1, v83, a3) )
                {
                  IsTypeExist = -1073020921;
                  goto LABEL_223;
                }
              }
              else
              {
LABEL_219:
                if ( v10 )
                  goto LABEL_223;
                v65 = (int)v25;
              }
            }
            else if ( v10 )
            {
              v65 = -1073020925;
              goto LABEL_224;
            }
          }
          if ( v59 == -1 )
            goto LABEL_225;
LABEL_198:
          v60 = 2;
          goto LABEL_199;
        }
        if ( v7 && v64 < *(unsigned __int16 *)(v7 + 12) )
        {
          if ( v10 )
          {
            v29 = *(unsigned int *)v74;
            LODWORD(v29) = v29 & 0x7FFFFFFF;
            if ( ULongLongAdd(v78, v29 + 4, &pullResult) < 0
              || (v32 = v30 + v78 + 4, v32 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
              || v32 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
LABEL_77:
              v31 = -1073741701;
              goto LABEL_78;
            }
          }
          v33 = *(unsigned int *)v74;
          LODWORD(v33) = v33 & 0x7FFFFFFF;
          v34 = (unsigned __int16 *)(v78 + v33);
          v68 = (unsigned __int64)v34;
          if ( v10 )
          {
            if ( ULongLongAdd(*v34, 1uLL, &pullResult) < 0 )
              goto LABEL_47;
            if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
              goto LABEL_47;
            v35 = *v34 + (unsigned __int64)v64;
            v36 = v64 & 0xFFFFFFFC;
            if ( v35 < v36 )
              goto LABEL_47;
            if ( v35 > v36 + 260 )
              goto LABEL_47;
            v37 = (unsigned __int64)v34 + pullResult + 2;
            if ( v37 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v37 > v72 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_47;
            }
          }
          if ( 2 * (unsigned int)*v34 + 2 >= v77 )
          {
            if ( P )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = 0LL;
              v34 = (unsigned __int16 *)v68;
            }
            if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
              goto LABEL_47;
            v77 = (2 * *v34 + 64) & 0xFFFFFFC0;
            Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v77);
            P = (WCHAR *)Heap;
            if ( !Heap )
            {
              v31 = -1073741801;
              goto LABEL_78;
            }
            v34 = (unsigned __int16 *)v68;
          }
          memcpy_0(P, v34 + 1, 2LL * *v34);
          v38 = *v34;
          Heap = P;
          P[v38] = 0;
        }
        else if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
        }
        if ( v6 && v69 < *(unsigned __int16 *)(v6 + 12) )
        {
          if ( v10 )
          {
            v39 = *(unsigned int *)v76;
            LODWORD(v39) = v39 & 0x7FFFFFFF;
            if ( ULongLongAdd(ullAugend, v39 + 4, &pullResult) < 0 )
              goto LABEL_77;
            v42 = v41 + v40 + 4;
            if ( v42 < (v27 & 0xFFFFFFFFFFFFFFFCuLL) || v42 > v71 + (v27 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_77;
          }
          v43 = *(unsigned int *)v76;
          LODWORD(v43) = v43 & 0x7FFFFFFF;
          v44 = (unsigned __int16 *)(ullAugend + v43);
          v68 = (unsigned __int64)v44;
          if ( v10 )
          {
            if ( ULongLongAdd(*v44, 1uLL, &pullResult) < 0 )
              goto LABEL_47;
            if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
              goto LABEL_47;
            v45 = *v44 + (unsigned __int64)v64;
            v46 = v64 & 0xFFFFFFFC;
            if ( v45 < v46 )
              goto LABEL_47;
            if ( v45 > v46 + 260 )
              goto LABEL_47;
            v47 = (unsigned __int64)v44 + pullResult + 2;
            if ( v47 < (v27 & 0xFFFFFFFFFFFFFFFCuLL) || v47 > v71 + (v27 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_47;
          }
          v25 = v62;
          if ( 2 * (unsigned int)*v44 + 2 >= v82 )
          {
            if ( v62 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
              v62 = 0LL;
              v44 = (unsigned __int16 *)v68;
              v25 = 0LL;
            }
            if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
            {
              BaseSetLastNTError(-1073741701);
              v61 = 0;
              Heap = P;
              goto LABEL_227;
            }
            v82 = (2 * *v44 + 64) & 0xFFFFFFC0;
            v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v82);
            v62 = v25;
            if ( !v25 )
            {
              BaseSetLastNTError(-1073741801);
              v61 = 0;
              Heap = P;
              goto LABEL_226;
            }
            v44 = (unsigned __int16 *)v68;
          }
          memcpy_0(v25, v44 + 1, 2LL * *v44);
          *((_WORD *)v25 + *v44) = 0;
        }
        else
        {
          v25 = v62;
          if ( !v62 )
            goto LABEL_126;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
          v25 = 0LL;
          v62 = 0LL;
        }
        Heap = P;
LABEL_126:
        if ( !Heap )
        {
          if ( !v25 )
            goto LABEL_168;
LABEL_138:
          v48 = 2;
          goto LABEL_139;
        }
        if ( v25 )
        {
          LOBYTE(v48) = 1;
          v67 = 1;
          v49 = Heap;
          v50 = (_BYTE *)v25 - (_BYTE *)Heap;
          while ( 1 )
          {
            v51 = *v49;
            if ( *v49 != *(const WCHAR *)((char *)v49 + v50) )
              break;
            ++v49;
            if ( !v51 )
            {
              v52 = 0;
              goto LABEL_133;
            }
          }
          v52 = v51 < *(const WCHAR *)((char *)v49 + v50) ? -1 : 1;
LABEL_133:
          if ( v52 > 0 )
            goto LABEL_138;
          if ( v52 )
            goto LABEL_140;
          v48 = 3;
        }
        else
        {
          v48 = 1;
        }
LABEL_139:
        v67 = v48;
LABEL_140:
        if ( (v48 & 1) != 0 )
        {
          UnicodeString = Heap;
          v74 += 4;
          ++v64;
        }
        if ( (v48 & 2) != 0 )
        {
          UnicodeString = (PCWCH)v25;
          v76 += 4;
          ++v69;
        }
        LODWORD(v25) = 0;
        if ( !v79 || !v84 )
          goto LABEL_161;
        v70 = 0;
        v31 = LdrRscIsTypeExist(v84, UnicodeString, 0LL, &v70);
        v65 = v31;
        if ( v31 >= 0 )
          break;
        if ( v10 )
        {
          v65 = -1073020925;
          goto LABEL_79;
        }
      }
      if ( (v70 & 0x60000) == 0x60000 || (v70 & 0x40000) != 0 && (v89 & 6) == 0 )
      {
        v31 = -1073020925;
        v65 = -1073020925;
        goto LABEL_159;
      }
      if ( (v70 & 0x20000) != 0 )
      {
        if ( (v89 & 1) == 0 )
          v31 = -1073020925;
        v65 = v31;
      }
      if ( v31 >= 0 )
        break;
LABEL_159:
      if ( v10 )
        goto LABEL_78;
      v65 = 0;
    }
LABEL_161:
    if ( (a6 & 1) != 0 )
    {
      v53 = ConverStringWithHeapAlloc(UnicodeString, &v75, v85);
      v65 = v53;
      if ( v53 < 0 )
      {
        v31 = v53;
        goto LABEL_78;
      }
      v25 = a2;
      _guard_check_icall_fptr();
      v54 = v75;
    }
    else
    {
      v25 = a2;
      _guard_check_icall_fptr();
      v54 = (void *)UnicodeString;
    }
    v55 = ((__int64 (__fastcall *)(__int64, void *, __int64))v25)(a1, v54, a3);
    LODWORD(v25) = 0;
  }
  while ( v55 );
  v31 = -1073020921;
LABEL_78:
  BaseSetLastNTError(v31);
LABEL_79:
  v61 = 0;
LABEL_226:
  v25 = v62;
LABEL_227:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v25 = v62;
  }
  if ( v25 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
  if ( v75 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
    v75 = 0LL;
  }
  return v61;
}
