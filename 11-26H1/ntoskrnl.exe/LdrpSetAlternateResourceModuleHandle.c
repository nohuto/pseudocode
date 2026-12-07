/*
 * XREFs of LdrpSetAlternateResourceModuleHandle
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrResGetRCConfig
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutant
 *     KeReleaseMutantEx
 *     KeWaitForSingleObject
 *     LdrpInitMuiCrits
 *     memmove
 *     MmUnmapViewInSystemSpace
 *     ZwClose
 */

char __fastcall LdrpSetAlternateResourceModuleHandle(
        _DWORD *a1,
        PVOID *a2,
        HANDLE *a3,
        __int64 a4,
        __int16 a5,
        int a6,
        int a7,
        __int64 a8)
{
  char v10; // di
  int v11; // r14d
  int v12; // r12d
  unsigned int v13; // eax
  __int16 v14; // r13
  unsigned __int64 v15; // rbx
  char *v16; // rdi
  unsigned int v17; // eax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  _DWORD *v21; // rax
  _DWORD *v22; // r8
  int v23; // ecx
  int v24; // r9d
  int v25; // r8d
  unsigned __int64 v26; // rcx
  char *v27; // rdx
  PVOID v28; // rax
  HANDLE v29; // rax
  char *v30; // rax
  char *v31; // rcx
  char *Pool2; // rax
  PVOID v33; // rbx
  __int16 v34; // dx
  HANDLE v35; // rax
  unsigned __int64 v37; // [rsp+70h] [rbp+8h] BYREF
  __int64 v38; // [rsp+88h] [rbp+20h]

  v38 = a4;
  v37 = (unsigned __int64)a1;
  if ( !a1 )
  {
    return 0;
  }
  v10 = a6;
  if ( (a6 & 0xFFFFFFCC) != 0 )
  {
    return 0;
  }
  v11 = a6 & 1;
  v12 = a6 & 2;
  if ( (a6 & 2) != 0 && (a6 & 1) != 0 )
  {
    return 0;
  }
  if ( (a6 & 1) != 0 && !a2 )
  {
    return 0;
  }
  LdrpInitMuiCrits();
  KeWaitForSingleObject(&MuiMutex, Executive, 0, 0, 0LL);
  v13 = 0;
  v14 = a5;
  while ( v13 < AlternateResourceModuleCount )
  {
    v15 = (unsigned __int64)v13 << 6;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v15 + 8) == v37 )
    {
      if ( v12 && *(_QWORD *)((char *)AlternateResourceModules + v15 + 16) )
      {
        goto LABEL_67;
      }
      if ( v11
        && *(_QWORD *)((char *)AlternateResourceModules + v15 + 32)
        && a5
        && *(_WORD *)((char *)AlternateResourceModules + v15) == a5 )
      {
        if ( *a2 != (PVOID)-1LL )
        {
          MmUnmapViewInSystemSpace(*a2);
          if ( a3 )
          {
            ZwClose(*a3);
          }
        }
        v31 = (char *)AlternateResourceModules;
        *a2 = *(PVOID *)((char *)AlternateResourceModules + v15 + 32);
        if ( a3 )
        {
          *a3 = *(HANDLE *)&v31[v15 + 40];
        }
        goto LABEL_67;
      }
    }
    ++v13;
  }
  if ( (v10 & 0x10) != 0 )
  {
    goto LABEL_67;
  }
  v16 = (char *)AlternateResourceModules;
  if ( AlternateResourceModules )
  {
    if ( AlternateResourceModuleCount >= (unsigned int)AltResMemBlockCount )
    {
      Pool2 = (char *)ExAllocatePool2(
                        POOL_FLAG_PAGED,
                        (unsigned __int64)(unsigned int)(AltResMemBlockCount + 32) << 6,
                        'iPtr');
      v16 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_67;
      }
      v33 = AlternateResourceModules;
      memmove(Pool2, AlternateResourceModules, (unsigned __int64)(unsigned int)AltResMemBlockCount << 6);
      ExFreePoolWithTag(v33, 0);
      AlternateResourceModules = v16;
      AltResMemBlockCount += 32;
    }
  }
  else
  {
    v30 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x800uLL, 'iPtr');
    v16 = v30;
    if ( !v30 )
    {
      goto LABEL_67;
    }
    AlternateResourceModules = v30;
    AltResMemBlockCount = 32;
  }
  v17 = 0;
  v18 = v37;
  while ( v17 < AlternateResourceModuleCount )
  {
    v19 = (unsigned __int64)v17 << 6;
    if ( *(_QWORD *)&v16[v19 + 8] == v37 )
    {
      if ( v12 && !*(_QWORD *)&v16[v19 + 16] )
      {
        *(_QWORD *)&v16[v19 + 16] = v38;
        *(_DWORD *)&v16[v19 + 56] = a7;
        goto LABEL_67;
      }
      if ( v11 )
      {
        if ( !*(_QWORD *)&v16[v19 + 32] )
        {
          v34 = *(_WORD *)&v16[v19];
          if ( v34 == v14 || !v34 )
          {
            *(_QWORD *)&v16[v19 + 32] = *a2;
            if ( a3 )
            {
              v35 = *a3;
            }
            else
            {
              v35 = 0LL;
            }
            *(_QWORD *)&v16[v19 + 40] = v35;
            *(_WORD *)&v16[v19] = v14;
            *(_DWORD *)&v16[v19 + 56] = a7;
            *(_QWORD *)&v16[v19 + 48] = a8;
            goto LABEL_67;
          }
        }
      }
    }
    ++v17;
  }
  v20 = v37 & 0xFFFFFFFFFFFFFFFCuLL;
  v21 = 0LL;
  v22 = 0LL;
  v37 = 0LL;
  if ( (v18 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    if ( *(_WORD *)v20 != 23117 )
    {
      goto LABEL_26;
    }
    v21 = (_DWORD *)(v20 + *(unsigned int *)(v20 + 60));
    if ( (unsigned __int64)v21 < v20
      || v20 < 0x7FFFFFFF0000LL && ((unsigned __int64)(v21 + 66) > 0x7FFFFFFF0000LL || v21 + 66 <= v21) )
    {
      goto LABEL_26;
    }
    if ( *v21 != 17744 )
    {
      goto LABEL_26;
    }
    v23 = 0;
  }
  else
  {
    v23 = -1073741811;
  }
  if ( v23 >= 0 )
  {
    v22 = v21;
  }
  v37 = (unsigned __int64)v22;
LABEL_26:
  if ( v22 )
  {
    v24 = v22[22];
    v25 = AlternateResourceModuleCount;
    v26 = (unsigned __int64)(unsigned int)AlternateResourceModuleCount << 6;
    v27 = (char *)AlternateResourceModules;
    *(_QWORD *)((char *)AlternateResourceModules + v26 + 8) = v18;
    *(_QWORD *)&v27[v26 + 16] = v38;
    if ( v11 )
    {
      if ( a2 )
      {
        v28 = *a2;
      }
      else
      {
        v28 = 0LL;
      }
      *(_QWORD *)&v27[v26 + 32] = v28;
      if ( a3 )
      {
        v29 = *a3;
      }
      else
      {
        v29 = 0LL;
      }
      *(_QWORD *)&v27[v26 + 40] = v29;
      *(_QWORD *)&v27[v26 + 48] = a8;
    }
    else
    {
      *(_QWORD *)&v27[v26 + 32] = 0LL;
      *(_QWORD *)&v27[v26 + 40] = 0LL;
      *(_QWORD *)&v27[v26 + 48] = 0LL;
    }
    *(_WORD *)&v27[v26] = v14;
    *(_DWORD *)&v27[v26 + 24] = v24;
    *(_DWORD *)&v27[v26 + 56] = a7;
    AlternateResourceModuleCount = v25 + 1;
  }
LABEL_67:
  KeReleaseMutantEx((ULONG_PTR)&MuiMutex, 1, 4, (int *)&v37);
  return 1;
}
