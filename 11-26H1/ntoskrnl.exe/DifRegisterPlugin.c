/*
 * XREFs of DifRegisterPlugin
 * Callers:
 *     VfBelow4gbPluginEntry
 *     VfDeadlockPluginEntry
 *     VfDmaPluginEntry
 *     VfIoPendingEntry
 *     VfIovPluginEntry
 *     VfIrpTrackingPluginEntry
 *     VfIrqlPluginEntry
 *     VfLwSPEntry
 *     VfMiscPluginEntry
 *     VfPoolCommitCachingPluginEntry
 *     VfPoolTrackingEntry
 *     VfRlrsEntry
 *     VfSecurityEntry
 *     VfSpecialPoolEntry
 * Callees:
 *     DifCreateAPIThunkContext
 *     DifDeregisterPlugin
 *     DifGetAPIThunkContextById
 *     DifiDbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     VfBindDifCallbackWrappers
 *     VfBindDifDDIWrappers
 *     VfCheckDifDdiExist
 */

__int64 __fastcall DifRegisterPlugin(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r12
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rsi
  unsigned int v9; // r9d
  __int128 *APIThunkContextById; // rdi
  __int64 v11; // rax
  size_t v12; // rdi
  PVOID Pool2; // rax
  void *v14; // rbp
  _DWORD *v15; // rax
  __int64 v16; // rdi
  char *v17; // r15
  char *v18; // r14
  _QWORD *v19; // rax
  char **v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(); // rdx
  char v26; // al
  _QWORD *APIThunkContext; // rax
  __int128 **v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // r8
  _OWORD *v32; // rax
  __int64 v34; // [rsp+70h] [rbp+8h]
  unsigned int v35; // [rsp+78h] [rbp+10h]
  unsigned int v36; // [rsp+80h] [rbp+18h]

  v35 = a2;
  v34 = a1;
  v4 = a3;
  if ( a3 >= 0x40 || (v5 = *((_DWORD *)&VfRuleClasses + ((unsigned __int64)a3 >> 5)), !_bittest(&v5, a3 & 0x1F)) )
  {
    v6 = -1073738636;
LABEL_54:
    DifiDbgPrint("Loading plugin %d failed!!!\n", a2);
    DifDeregisterPlugin((unsigned int)v4);
    return v6;
  }
  v6 = 0;
  if ( DifPluginStates[a3] )
  {
    return v6;
  }
  v7 = 0;
  while ( 1 )
  {
    v36 = v7;
    if ( v7 >= a2 )
    {
      break;
    }
    v8 = a1 + 32LL * v7;
    v9 = *(_DWORD *)(v8 + 8);
    if ( v9 < 0x80000000 && !VfCheckDifDdiExist(v9) )
    {
      DifiDbgPrint("API %d is not available for the plugin %d.\n", v9, v4);
      goto LABEL_43;
    }
    APIThunkContextById = DifGetAPIThunkContextById(v9);
    if ( APIThunkContextById )
    {
      if ( *(_QWORD *)(v8 + 16) )
      {
        APIThunkContext = DifCreateAPIThunkContext(v8, 1, v4);
        if ( !APIThunkContext )
        {
          goto LABEL_45;
        }
        v28 = (__int128 **)*((_QWORD *)APIThunkContextById + 5);
        if ( *v28 != APIThunkContextById + 2 )
        {
          goto LABEL_47;
        }
        APIThunkContext[3] = v28;
        APIThunkContext[2] = APIThunkContextById + 2;
        *v28 = (__int128 *)(APIThunkContext + 2);
        *((_QWORD *)APIThunkContextById + 5) = APIThunkContext + 2;
      }
      if ( *(_QWORD *)(v8 + 24) )
      {
        v29 = DifCreateAPIThunkContext(v8, 0, v4);
        if ( !v29 )
        {
          goto LABEL_45;
        }
        v30 = APIThunkContextById + 3;
        v31 = *((_QWORD *)APIThunkContextById + 6);
        if ( *(__int128 **)(v31 + 8) != APIThunkContextById + 3 )
        {
LABEL_47:
          __fastfail(3u);
        }
        v29[3] = v30;
        v29[2] = v31;
        *(_QWORD *)(v31 + 8) = v29 + 2;
        *v30 = v29 + 2;
      }
      goto LABEL_43;
    }
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *(_BYTE *)(*(_QWORD *)v8 + v11) );
    v12 = v11 + 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + 1, 'pAfD');
    v14 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_45;
    }
    memmove(Pool2, *(const void **)v8, v12);
    v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'pAfD');
    v16 = (__int64)v15;
    if ( !v15 )
    {
      v6 = -1073741801;
      ExFreePoolWithTag(v14, 'NfiD');
      goto LABEL_54;
    }
    *(_QWORD *)v15 = v14;
    v17 = (char *)(v15 + 8);
    v18 = (char *)(v15 + 12);
    v15[2] = *(_DWORD *)(v8 + 8);
    *((_QWORD *)v15 + 5) = v15 + 8;
    *((_QWORD *)v15 + 4) = v15 + 8;
    *((_QWORD *)v15 + 7) = v15 + 12;
    *((_QWORD *)v15 + 6) = v15 + 12;
    if ( *(_QWORD *)(v8 + 16) )
    {
      v19 = DifCreateAPIThunkContext(v8, 1, v4);
      if ( !v19 )
      {
        goto LABEL_44;
      }
      v20 = *(char ***)(v16 + 40);
      if ( *v20 != v17 )
      {
        goto LABEL_47;
      }
      v19[3] = v20;
      v19[2] = v17;
      *v20 = (char *)(v19 + 2);
      *(_QWORD *)(v16 + 40) = v19 + 2;
    }
    if ( *(_QWORD *)(v8 + 24) )
    {
      v21 = DifCreateAPIThunkContext(v8, 0, v4);
      if ( !v21 )
      {
LABEL_44:
        ExFreePoolWithTag(v14, 'NfiD');
        ExFreePoolWithTag((PVOID)v16, 'NfiD');
LABEL_45:
        v6 = -1073741801;
        goto LABEL_54;
      }
      v22 = *(_QWORD *)v18;
      if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 )
      {
        goto LABEL_47;
      }
      v21[3] = v18;
      v21[2] = v22;
      *(_QWORD *)(v22 + 8) = v21 + 2;
      *(_QWORD *)v18 = v21 + 2;
    }
    v23 = (_QWORD *)*((_QWORD *)&DifAPIThunkContextHead + 1);
    if ( **((__int128 ***)&DifAPIThunkContextHead + 1) != &DifAPIThunkContextHead )
    {
      goto LABEL_47;
    }
    *(_QWORD *)(v16 + 24) = *((_QWORD *)&DifAPIThunkContextHead + 1);
    *(_QWORD *)(v16 + 16) = &DifAPIThunkContextHead;
    *v23 = v16 + 16;
    *((_QWORD *)&DifAPIThunkContextHead + 1) = v16 + 16;
    v24 = *(unsigned int *)(v16 + 8);
    if ( (unsigned int)v24 >= 0x10000000 )
    {
      if ( (unsigned int)v24 >= 0x50000000 )
      {
        if ( (unsigned int)v24 >= 0x80000000 || (unsigned int)(v24 - 1342177280) >= 0x21 )
        {
          goto LABEL_43;
        }
        v26 = VfBindDifCallbackWrappers(v24, (__int64)off_1400090A0[(unsigned int)(v24 - 1342177280)], v16);
        goto LABEL_33;
      }
      if ( (_DWORD)v24 != 0x10000000 )
      {
        goto LABEL_43;
      }
      v25 = DifIofCallDriverWrapper;
    }
    else
    {
      if ( (unsigned int)v24 >= 0x53D )
      {
        goto LABEL_43;
      }
      v25 = (__int64 (__fastcall *)())*(&off_1400091B0 + v24);
    }
    v26 = VfBindDifDDIWrappers(v24, (__int64)v25, v16);
LABEL_33:
    if ( !v26 )
    {
      DifiDbgPrint("Binding failure for 0x%x\n", *(_DWORD *)(v16 + 8));
      v6 = -1073738625;
      goto LABEL_54;
    }
LABEL_43:
    a2 = v35;
    v7 = v36 + 1;
    a1 = v34;
  }
  if ( a4 )
  {
    v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'pAfD');
    if ( !v32 )
    {
      goto LABEL_45;
    }
    *v32 = *(_OWORD *)a4;
    v32[1] = *(_OWORD *)(a4 + 16);
    *((_QWORD *)v32 + 4) = *(_QWORD *)(a4 + 32);
  }
  else
  {
    v32 = 0LL;
  }
  DifPluginSettings[v4] = (__int64)v32;
  DifPluginStates[v4] = 1;
  return v6;
}
