/*
 * XREFs of EnumResourceNamesInternal @ 0x18005E89C
 * Callers:
 *     EnumResourceNamesExW @ 0x18005E870 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800BA6D0 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseDllFreeResourceId @ 0x180010A70 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdW @ 0x180010AA0 (BaseDllMapResourceIdW.c)
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     ULongLongAdd @ 0x18005F738 (ULongLongAdd.c)
 *     ULongLongMult @ 0x18005F754 (ULongLongMult.c)
 *     GetResourceDirectory @ 0x18005F774 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18005F804 (EnumFindResource.c)
 *     GetRcConfig @ 0x18005F8EC (GetRcConfig.c)
 *     CheckEnumFlags @ 0x18005F930 (CheckEnumFlags.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ConverStringWithHeapAlloc @ 0x1800BA518 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(__int64, WCHAR *, __int64, __int64),
        __int64 a4,
        ...)
{
  int ResourceDirectory; // ebx
  int Resource; // esi
  unsigned int v7; // r12d
  int v8; // edi
  unsigned __int64 v9; // r9
  NTSTATUS v10; // ecx
  PVOID v12; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // r13
  int IsTypeExist; // eax
  int v16; // edi
  int v17; // r15d
  NTSTATUS v18; // eax
  int MappingSize; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  PVOID Heap; // r14
  NTSTATUS v24; // ecx
  int v25; // r15d
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // r9
  NTSTATUS v29; // ecx
  unsigned __int64 v30; // rdx
  __int64 v31; // rbx
  unsigned __int16 *v32; // rbx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r9
  unsigned __int64 v39; // rdx
  __int64 v40; // rbx
  unsigned __int16 *v41; // rbx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  WCHAR *v45; // rsi
  int v46; // eax
  unsigned __int16 *v47; // rcx
  signed __int64 v48; // r8
  unsigned __int16 v49; // dx
  int v50; // ecx
  int v51; // eax
  unsigned int (__fastcall *v52)(__int64, PVOID, void *, __int64); // rbx
  void *v53; // r8
  PVOID v54; // rdx
  unsigned int v55; // ebx
  unsigned __int64 v56; // r13
  unsigned int (__fastcall *v57)(__int64, WCHAR *, __int64, __int64); // rsi
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // eax
  unsigned int v61; // [rsp+30h] [rbp-108h]
  WCHAR *v62; // [rsp+38h] [rbp-100h]
  unsigned int v63; // [rsp+40h] [rbp-F8h] BYREF
  ULONGLONG pullResult; // [rsp+48h] [rbp-F0h] BYREF
  int v65; // [rsp+50h] [rbp-E8h]
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned int v67; // [rsp+60h] [rbp-D8h]
  ULONGLONG v68; // [rsp+68h] [rbp-D0h] BYREF
  ULONGLONG ullAugend; // [rsp+70h] [rbp-C8h] BYREF
  PVOID v70; // [rsp+78h] [rbp-C0h]
  PVOID ResourceDllBase; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int16 *v74; // [rsp+98h] [rbp-A0h]
  unsigned __int16 *v75; // [rsp+A0h] [rbp-98h]
  int v76; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v77; // [rsp+B0h] [rbp-88h]
  char *v78; // [rsp+B8h] [rbp-80h]
  unsigned int v79; // [rsp+C0h] [rbp-78h]
  unsigned int v80; // [rsp+C4h] [rbp-74h]
  unsigned __int16 *v81; // [rsp+C8h] [rbp-70h]
  __int64 v82; // [rsp+D0h] [rbp-68h]
  ULONGLONG v83; // [rsp+D8h] [rbp-60h] BYREF
  ULONGLONG v84; // [rsp+E0h] [rbp-58h] BYREF
  PCWCH v85; // [rsp+E8h] [rbp-50h]
  int v86; // [rsp+F0h] [rbp-48h]
  int v87; // [rsp+F4h] [rbp-44h]
  _QWORD v88[8]; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v93; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v95; // [rsp+168h] [rbp+30h]
  __int64 v96; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v93 = va_arg(va1, _QWORD);
  v95 = va_arg(va1, _QWORD);
  v96 = va_arg(va1, _QWORD);
  v68 = 0LL;
  ullAugend = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v82 = 0LL;
  P = 0LL;
  v62 = 0LL;
  v85 = 0LL;
  v80 = 0;
  v79 = 0;
  v70 = 0LL;
  v87 = 0;
  v77 = 0LL;
  v86 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v7 = ((unsigned __int8)v93 >> 3) & 1;
  pullResult = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v88[0] = 0LL;
  v76 = 0;
  v8 = ((unsigned __int8)~(_BYTE)v93 >> 4) & 1;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL, a3, a2)
    || (v78 = (char *)BaseDllMapResourceIdW(v9), v78 == (char *)-1LL) )
  {
    v10 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v10);
    return 0LL;
  }
  v12 = BasepMapModuleHandle(a1, 1);
  v14 = (unsigned __int64)v12;
  if ( v8 )
  {
    if ( (int)GetRcConfig(v12, v7, v88) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v88[0], v78, 0LL, &v76);
      if ( IsTypeExist < 0 )
      {
        v10 = IsTypeExist;
        goto LABEL_3;
      }
    }
  }
  v16 = v93;
  v17 = v93 & 2;
  if ( (v93 & 2) != 0 )
  {
    if ( !v88[0] || (*(_BYTE *)(v88[0] + 16LL) & 1) == 0 )
      goto LABEL_24;
    if ( (v76 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_25;
    }
    v18 = (_WORD)v95
        ? LdrLoadAlternateResourceModuleEx((PVOID)v14, v95, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule((PVOID)v14, (PWSTR)&ResourceDllBase);
    if ( v18 >= 0 )
    {
      if ( v7 )
      {
        LOBYTE(v13) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v73, 256LL, v13);
        v20 = v73;
        if ( MappingSize < 0 )
          v20 = 0LL;
        v73 = v20;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v73, v16, (unsigned int)&v63, (__int64)&v84);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v16 | 0x200u, (PIMAGE_RESOURCE_DATA_ENTRY *)&ullAugend);
    }
    else
    {
LABEL_24:
      ResourceDirectory = -1073020927;
    }
  }
LABEL_25:
  if ( (v16 & 1) != 0 )
  {
    if ( (v76 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      if ( v7 )
      {
        LOBYTE(v13) = 1;
        v21 = LdrpResGetMappingSize(v14, &v72, 256LL, v13);
        v22 = v72;
        if ( v21 < 0 )
          v22 = 0LL;
        v72 = v22;
      }
      Resource = GetResourceDirectory(v14, v72, v16, (unsigned int)&v63, (__int64)&v83);
      if ( Resource >= 0 )
        Resource = EnumFindResource((PVOID)v14, v16 | 0x200u, (PIMAGE_RESOURCE_DATA_ENTRY *)&v68);
    }
  }
  v10 = 0;
  if ( (v16 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v10 = Resource;
  }
  else if ( (v16 & 1) != 0 )
  {
    Heap = 0LL;
    if ( (~(_BYTE)v16 & 2) != 0 && Resource < 0 )
      v10 = Resource;
    goto LABEL_44;
  }
  Heap = 0LL;
LABEL_44:
  if ( (v16 & 1) == 0 && v17 && ResourceDirectory < 0 )
    v10 = ResourceDirectory;
  if ( v10 < 0 )
    goto LABEL_3;
  v61 = 1;
  if ( ullAugend )
  {
    if ( v7
      && (ULongLongAdd(ullAugend, 0x10uLL, &pullResult) < 0
       || ullAugend + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
       || ullAugend + 16 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_54;
    }
    v75 = (unsigned __int16 *)(ullAugend + 16);
  }
  if ( v68 )
  {
    if ( v7
      && (ULongLongAdd(v68, 0x10uLL, &pullResult) < 0
       || v68 + 16 < (v14 & 0xFFFFFFFFFFFFFFFCuLL)
       || v68 + 16 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
LABEL_54:
      v24 = -1073741701;
      goto LABEL_55;
    }
    v74 = (unsigned __int16 *)(v68 + 16);
  }
  v63 = 0;
  v67 = 0;
  if ( v7
    && (ullAugend
     && *(_WORD *)(ullAugend + 12)
     && (ULongLongMult(*(unsigned __int16 *)(ullAugend + 12), 8uLL, &pullResult) < 0
      || pullResult + ullAugend < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + ullAugend > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v68
     && *(_WORD *)(v68 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v68 + 12), 8uLL, &pullResult) < 0
      || pullResult + v68 < (v14 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v68 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_54;
  }
  v25 = v96 & 1;
  if ( (v96 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v26 = ConverStringWithHeapAlloc(a2);
      if ( v26 < 0 )
      {
        v24 = v26;
        goto LABEL_55;
      }
    }
    else
    {
      v70 = a2;
    }
  }
  Heap = P;
  while ( 1 )
  {
    if ( (!ullAugend || v63 >= *(unsigned __int16 *)(ullAugend + 12))
      && (!v68 || v67 >= *(unsigned __int16 *)(v68 + 12)) )
    {
LABEL_163:
      Heap = 0LL;
      v63 = 0;
      v55 = 0;
      v67 = 0;
      if ( v7 )
      {
        if ( ullAugend
          && *(_WORD *)(ullAugend + 14)
          && (ULongLongMult(*(unsigned __int16 *)(ullAugend + 14), 8uLL, &pullResult) < 0
           || ullAugend + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || ullAugend + 16 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_54;
        }
        if ( v68 )
        {
          if ( *(_WORD *)(v68 + 14) )
          {
            if ( ULongLongMult(*(unsigned __int16 *)(v68 + 14), 8uLL, &pullResult) < 0 )
              goto LABEL_54;
            v56 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v68 + 16 < v56 || v68 + 16 > v72 + v56 )
              goto LABEL_54;
          }
        }
      }
      v57 = a3;
      while ( 1 )
      {
        if ( (!ullAugend || v63 >= *(unsigned __int16 *)(ullAugend + 14))
          && (!v68 || v55 >= *(unsigned __int16 *)(v68 + 14)) )
        {
          goto LABEL_207;
        }
        v58 = ullAugend && v63 < *(unsigned __int16 *)(ullAugend + 14) ? *v75 : -1LL;
        v59 = v68 && v55 < *(unsigned __int16 *)(v68 + 14) ? *v74 : -1LL;
        if ( v58 == -1 )
          break;
        if ( v59 == -1 )
        {
          v60 = 1;
          goto LABEL_195;
        }
        LOBYTE(v60) = 1;
        v65 = 1;
        if ( (int)v58 - (int)v59 > 0 )
          goto LABEL_194;
        if ( (_DWORD)v58 == (_DWORD)v59 )
        {
          v60 = 3;
          goto LABEL_195;
        }
LABEL_196:
        if ( (v60 & 1) != 0 )
        {
          v82 = v58;
          v75 += 4;
          ++v63;
        }
        if ( (v60 & 2) != 0 )
        {
          v82 = v59;
          v74 += 4;
          v67 = ++v55;
        }
        if ( v25 )
        {
          _guard_check_icall_fptr();
          if ( !a3(a1, (WCHAR *)v70, v82, a4) )
            goto LABEL_202;
          v57 = a3;
        }
        else
        {
          _guard_check_icall_fptr();
          if ( !v57(a1, a2, v82, a4) )
          {
LABEL_202:
            v24 = -1073020921;
            goto LABEL_55;
          }
        }
      }
      if ( v59 == -1 )
        goto LABEL_207;
LABEL_194:
      v60 = 2;
LABEL_195:
      v65 = v60;
      goto LABEL_196;
    }
    if ( ullAugend && v63 < *(unsigned __int16 *)(ullAugend + 12) )
    {
      if ( v7 )
      {
        v27 = *(unsigned int *)v75;
        LODWORD(v27) = v27 & 0x7FFFFFFF;
        if ( ULongLongAdd(v84, v27 + 4, &pullResult) < 0 )
          goto LABEL_89;
        v30 = v28 + v84 + 4;
        if ( v30 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v30 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_89;
        }
      }
      v31 = *(unsigned int *)v75;
      LODWORD(v31) = v31 & 0x7FFFFFFF;
      v32 = (unsigned __int16 *)(v84 + v31);
      v81 = v32;
      if ( v7 )
      {
        if ( ULongLongAdd(*v32, 1uLL, &pullResult) < 0
          || ULongLongMult(pullResult, 2uLL, &pullResult) < 0
          || (v33 = *v32 + (unsigned __int64)v63, v34 = v63 & 0xFFFFFFFC, v33 < v34)
          || v33 > v34 + 260
          || (v35 = (unsigned __int64)v32 + pullResult + 2,
              v35 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
          || v35 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
LABEL_89:
          v29 = -1073741701;
          goto LABEL_90;
        }
      }
      if ( 2 * (unsigned int)*v32 + 2 >= v80 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          v32 = v81;
        }
        if ( v7 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
          goto LABEL_54;
        v80 = (2 * *v32 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v80);
        P = Heap;
        if ( !Heap )
        {
          v29 = -1073741801;
          goto LABEL_90;
        }
        v32 = v81;
      }
      memcpy_0(Heap, v32 + 1, 2LL * *v32);
      *((_WORD *)Heap + *v32) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
    }
    if ( v68 && v67 < *(unsigned __int16 *)(v68 + 12) )
      break;
    v45 = v62;
    if ( !v62 )
      goto LABEL_137;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
    v45 = 0LL;
    v62 = 0LL;
LABEL_136:
    Heap = P;
LABEL_137:
    if ( !Heap )
    {
      if ( !v45 )
        goto LABEL_163;
LABEL_149:
      v46 = 2;
      goto LABEL_150;
    }
    if ( v45 )
    {
      LOBYTE(v46) = 1;
      v65 = 1;
      v47 = (unsigned __int16 *)Heap;
      v48 = (char *)v45 - (_BYTE *)Heap;
      while ( 1 )
      {
        v49 = *v47;
        if ( *v47 != *(unsigned __int16 *)((char *)v47 + v48) )
          break;
        ++v47;
        if ( !v49 )
        {
          v50 = 0;
          goto LABEL_144;
        }
      }
      v50 = v49 < *(unsigned __int16 *)((char *)v47 + v48) ? -1 : 1;
LABEL_144:
      if ( v50 > 0 )
        goto LABEL_149;
      if ( v50 )
        goto LABEL_151;
      v46 = 3;
    }
    else
    {
      v46 = 1;
    }
LABEL_150:
    v65 = v46;
LABEL_151:
    if ( (v46 & 1) != 0 )
    {
      v85 = (PCWCH)Heap;
      v75 += 4;
      ++v63;
    }
    if ( (v46 & 2) != 0 )
    {
      v85 = v45;
      v74 += 4;
      ++v67;
    }
    if ( v25 )
    {
      v51 = ConverStringWithHeapAlloc(v85);
      if ( v51 < 0 )
      {
        v29 = v51;
LABEL_90:
        BaseSetLastNTError(v29);
        Heap = 0LL;
        goto LABEL_56;
      }
      v52 = (unsigned int (__fastcall *)(__int64, PVOID, void *, __int64))a3;
      _guard_check_icall_fptr();
      v53 = v77;
      v54 = v70;
    }
    else
    {
      v52 = (unsigned int (__fastcall *)(__int64, PVOID, void *, __int64))a3;
      _guard_check_icall_fptr();
      v53 = (void *)v85;
      v54 = a2;
    }
    if ( !v52(a1, v54, v53, a4) )
    {
      v29 = -1073020921;
      goto LABEL_90;
    }
  }
  Heap = 0LL;
  if ( v7 )
  {
    v36 = *(unsigned int *)v74;
    LODWORD(v36) = v36 & 0x7FFFFFFF;
    if ( ULongLongAdd(v83, v36 + 4, &pullResult) < 0 )
      goto LABEL_54;
    v39 = v38 + v37 + 4;
    if ( v39 < (v14 & 0xFFFFFFFFFFFFFFFCuLL) || v39 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_54;
  }
  v40 = *(unsigned int *)v74;
  LODWORD(v40) = v40 & 0x7FFFFFFF;
  v41 = (unsigned __int16 *)(v83 + v40);
  v81 = v41;
  if ( v7 )
  {
    if ( ULongLongAdd(*v41, 1uLL, &pullResult) < 0 )
      goto LABEL_54;
    if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
      goto LABEL_54;
    v42 = *v41 + (unsigned __int64)v63;
    v43 = v63 & 0xFFFFFFFC;
    if ( v42 < v43 )
      goto LABEL_54;
    if ( v42 > v43 + 260 )
      goto LABEL_54;
    v44 = (unsigned __int64)v41 + pullResult + 2;
    if ( v44 < (v14 & 0xFFFFFFFFFFFFFFFCuLL) || v44 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_54;
  }
  v45 = v62;
  if ( 2 * (unsigned int)*v41 + 2 < v79 )
    goto LABEL_133;
  if ( v62 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
    v62 = 0LL;
    v41 = v81;
    v45 = 0LL;
  }
  if ( v7 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
  {
    BaseSetLastNTError(-1073741701);
    v61 = 0;
    goto LABEL_208;
  }
  v79 = (2 * *v41 + 64) & 0xFFFFFFC0;
  v45 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v79);
  v62 = v45;
  if ( v45 )
  {
    v41 = v81;
LABEL_133:
    memcpy_0(v45, v41 + 1, 2LL * *v41);
    v45[*v41] = 0;
    goto LABEL_136;
  }
  v24 = -1073741801;
LABEL_55:
  BaseSetLastNTError(v24);
LABEL_56:
  v61 = (unsigned int)Heap;
LABEL_207:
  v45 = v62;
LABEL_208:
  BaseDllFreeResourceId(v78);
  if ( P != Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = Heap;
    v45 = v62;
  }
  if ( v45 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
  if ( ((unsigned __int64)v70 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
    v70 = Heap;
  }
  if ( v77 != Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
    v70 = Heap;
  }
  return v61;
}
