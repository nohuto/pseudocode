/*
 * XREFs of ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 * Callers:
 *     ?AllocateGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 *     ?CurationThread@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 *     ?FlushTransitions@VIDMM_RECYCLE_HEAP_MGR@@UEAAJXZ
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceList(VIDMM_RECYCLE_HEAP_MGR *this, char a2, char a3)
{
  char *v4; // r15
  char *v5; // rsi
  char *v8; // rdi
  struct VIDMM_RECYCLE_BLOCK *v9; // rdx
  bool v10; // al
  __int64 v11; // rbx
  char **v12; // rax
  int v13; // eax
  int v14; // eax
  char **v15; // rax
  _QWORD *v16; // rbx
  struct VIDMM_RECYCLE_BLOCK *v17; // rdi
  struct VIDMM_RECYCLE_BLOCK *v18; // rdx
  bool v19; // al
  _QWORD *v20; // rbx
  struct VIDMM_RECYCLE_BLOCK **v21; // rax
  int v22; // eax
  VIDMM_RECYCLE_MULTIRANGE *v23; // rcx
  VIDMM_RECYCLE_MULTIRANGE *v24; // rcx
  _QWORD *v25; // rax
  struct VIDMM_RECYCLE_RANGE *v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // [rsp+20h] [rbp-10h] BYREF
  char *v29; // [rsp+28h] [rbp-8h]
  int v30; // [rsp+60h] [rbp+30h] BYREF

  v29 = (char *)&v28;
  v4 = (char *)this + 1544;
  v5 = (char *)*((_QWORD *)this + 193);
  v28 = &v28;
  while ( 1 )
  {
    v8 = v5;
    if ( v5 == v4 )
    {
      break;
    }
    v9 = VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock;
    v10 = VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit >= (__int64)((unsigned __int64)(unsigned int)dword_14008C570 << 20)
       || (__int64)VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock >= (__int64)((unsigned __int64)(unsigned int)dword_14008C574 << 20);
    v11 = (__int64)(v5 - 104);
    if ( a3 )
    {
      if ( !v10 )
      {
        break;
      }
    }
    else if ( a2 && *(_QWORD *)(v11 + 96) > *((_QWORD *)this + 197) )
    {
      break;
    }
    v5 = *(char **)v5;
    if ( *((char **)v5 + 1) != v8 || (v12 = (char **)*((_QWORD *)v8 + 1), *v12 != v8) )
    {
LABEL_16:
      __fastfail(3u);
    }
    *v12 = v5;
    *((_QWORD *)v5 + 1) = v12;
    v13 = *(_DWORD *)(v11 + 64);
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = 0LL;
    *(_QWORD *)(v11 + 96) = 0LL;
    if ( v13 == 5 )
    {
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(*(_QWORD *)(v11 + 32) - *(_QWORD *)(v11 + 40), v9);
    }
    else if ( (unsigned int)(v13 - 3) <= 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(*(_QWORD *)(v11 + 32) - *(_QWORD *)(v11 + 40), v9);
    }
    LOBYTE(v30) = 0;
    v14 = VIDMM_RECYCLE_RANGE::DebouncedUnlock((VIDMM_RECYCLE_RANGE *)v11, (bool *)&v30);
    if ( v14 < 0 )
    {
      WdLogSingleEntry3(3LL, v11, v14, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL));
      v15 = (char **)v29;
      WdLogGlobalForLineNumber = 11507;
      if ( *(_QWORD ***)v29 != &v28 )
      {
        goto LABEL_16;
      }
      *((_QWORD *)v8 + 1) = v29;
      *(_QWORD *)v8 = &v28;
      *v15 = v8;
      v29 = v8;
    }
    if ( !(_BYTE)v30 )
    {
      v24 = *(VIDMM_RECYCLE_MULTIRANGE **)(v11 + 136);
      if ( v24 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v24);
      }
    }
  }
  v16 = v28;
  while ( v16 != &v28 )
  {
    v25 = v16;
    v26 = (struct VIDMM_RECYCLE_RANGE *)(v16 - 13);
    v16 = (_QWORD *)*v16;
    if ( (_QWORD *)v16[1] != v25 )
    {
      goto LABEL_16;
    }
    v27 = (_QWORD *)v25[1];
    if ( (_QWORD *)*v27 != v25 )
    {
      goto LABEL_16;
    }
    *v27 = v16;
    v16[1] = v27;
    v25[1] = 0LL;
    *v25 = 0LL;
    VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(this, v26);
  }
  v17 = (struct VIDMM_RECYCLE_BLOCK *)*((_QWORD *)this + 195);
  while ( 1 )
  {
    v18 = v17;
    if ( v17 == (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1560) )
    {
      break;
    }
    v19 = VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit >= (__int64)((unsigned __int64)(unsigned int)dword_14008C570 << 20)
       || (__int64)VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock >= (__int64)((unsigned __int64)(unsigned int)dword_14008C574 << 20);
    v20 = (_QWORD *)((char *)v17 - 104);
    if ( a3 )
    {
      if ( !v19 )
      {
        return;
      }
    }
    else if ( a2 && v20[12] > *((_QWORD *)this + 197) )
    {
      return;
    }
    v17 = *(struct VIDMM_RECYCLE_BLOCK **)v17;
    if ( *((struct VIDMM_RECYCLE_BLOCK **)v17 + 1) != v18 )
    {
      goto LABEL_16;
    }
    v21 = (struct VIDMM_RECYCLE_BLOCK **)*((_QWORD *)v18 + 1);
    if ( *v21 != v18 )
    {
      goto LABEL_16;
    }
    *v21 = v17;
    *((_QWORD *)v17 + 1) = v21;
    v22 = *((_DWORD *)v20 + 16);
    *((_QWORD *)v18 + 1) = 0LL;
    *(_QWORD *)v18 = 0LL;
    v20[12] = 0LL;
    if ( v22 == 5 )
    {
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(v20[4] - v20[5], v18);
    }
    else if ( (unsigned int)(v22 - 3) <= 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(v20[4] - v20[5], v18);
    }
    v30 = 0;
    VIDMM_RECYCLE_RANGE::DebouncedDecommit((VIDMM_RECYCLE_BLOCK **)v20, (enum VIDMM_RECYCLE_BLOCK_SHRINK_RESULT *)&v30);
    if ( !v30 )
    {
      v23 = (VIDMM_RECYCLE_MULTIRANGE *)v20[17];
      if ( v23 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v23);
      }
    }
  }
}
