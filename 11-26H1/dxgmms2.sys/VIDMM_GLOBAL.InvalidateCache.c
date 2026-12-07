/*
 * XREFs of ?InvalidateCache@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAUVIDMM_MULTI_ALLOC@@_K3@Z
 * Callers:
 *     VidMmInvalidateCache
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCacheInvalidationAddress@VIDMM_PARAVIRTUALIZATION_HEAP@@QEAAPEAXPEBUVIDMM_HEAP_ALLOC@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     VidMmFlushCpuCacheWorker
 */

__int64 __fastcall VIDMM_GLOBAL::InvalidateCache(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_MULTI_GLOBAL_ALLOC *a3,
        struct VIDMM_MULTI_GLOBAL_ALLOC ***a4,
        unsigned __int64 a5,
        unsigned __int64 Length)
{
  unsigned int v6; // ebx
  struct VIDMM_MULTI_GLOBAL_ALLOC *v8; // rdi
  struct VIDMM_MULTI_GLOBAL_ALLOC **v10; // r14
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r15
  VIDMM_PARAVIRTUALIZATION_HEAP *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // r9
  VIDMM_PARAVIRTUALIZATION_HEAP *i; // rax
  unsigned __int64 v21; // rsi
  _QWORD *v22; // rax
  unsigned __int64 v23; // rdx
  char v24; // r8
  struct VIDMM_MULTI_GLOBAL_ALLOC *CacheInvalidationAddress; // rbp
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r8
  _BYTE v29[16]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v30[64]; // [rsp+60h] [rbp-88h] BYREF

  v6 = 0;
  v8 = a3;
  v10 = 0LL;
  if ( !*((_BYTE *)this + 7043) && (!a2 || (*(_DWORD *)(*((_QWORD *)a2 + 9) + 408LL) & 0x1000) == 0) )
  {
    WdLogSingleEntry0(4LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 27975;
    return result;
  }
  if ( a4 )
  {
    v10 = *a4;
    v8 = **a4;
  }
  else if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 27986;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Both pAlloc and pGlobalAlloc null in InvalidateCache",
      27986LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v14 = *(_QWORD *)v8;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (struct VIDMM_MULTI_GLOBAL_ALLOC *)((char *)v8 + 136), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
  if ( !a4 )
  {
    if ( !a2 )
    {
      WdLogSingleEntry0(1LL);
      v18 = 28009LL;
      v19 = L"pProcess is NULL when pAlloc is NULL in InvalidateCache";
LABEL_13:
      WdLogGlobalForLineNumber = v18;
LABEL_14:
      DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)v19, v18, 0LL, 0LL, 0LL);
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v29);
      return 3221225485LL;
    }
    v15 = (struct VIDMM_MULTI_GLOBAL_ALLOC *)((char *)v8 + 112);
    for ( i = (VIDMM_PARAVIRTUALIZATION_HEAP *)*((_QWORD *)v8 + 14); i != v15; i = *(VIDMM_PARAVIRTUALIZATION_HEAP **)i )
    {
      if ( *((struct VIDMM_PROCESS **)i - 5) == a2 )
      {
        v10 = (struct VIDMM_MULTI_GLOBAL_ALLOC **)((char *)i - 48);
        break;
      }
    }
    if ( !v10 )
    {
      WdLogSingleEntry0(1LL);
      v18 = 28029LL;
      v19 = L"unable to find local allocation in InvalidateCache";
      goto LABEL_13;
    }
  }
  v21 = Length;
  if ( g_IsInternalReleaseOrDbg )
  {
    v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
    v22[3] = a4;
    v22[4] = a5;
    v22[5] = Length;
    WdLogGlobalForLineNumber = 28035;
  }
  if ( !Length )
  {
    v21 = *(_QWORD *)(v14 + 16);
  }
  v23 = *(_QWORD *)(v14 + 16);
  if ( a5 >= v23 )
  {
    WdLogSingleEntry1(1LL, v23);
    v18 = *(_QWORD *)(v14 + 16);
    v19 = L"Offset passed to InvalidateCache must not overflow the allocation. SizeInSegment=%I64d";
    WdLogGlobalForLineNumber = 28048;
    goto LABEL_14;
  }
  if ( v21 > v23 - a5 )
  {
    WdLogSingleEntry1(1LL, v23);
    v18 = *(_QWORD *)(v14 + 16);
    v19 = L"Length passed to InvalidateCache must not overflow the allocation. SizeInSegment=%I64d";
    WdLogGlobalForLineNumber = 28056;
    goto LABEL_14;
  }
  v24 = 0;
  if ( (*((_DWORD *)v8 + 7) & 0xA0) != 0 )
  {
    CacheInvalidationAddress = (struct VIDMM_MULTI_GLOBAL_ALLOC *)VIDMM_PARAVIRTUALIZATION_HEAP::GetCacheInvalidationAddress(
                                                                    v15,
                                                                    *((const struct VIDMM_HEAP_ALLOC **)v8 + 30));
    v24 = 1;
  }
  else if ( (**((_DWORD **)v8 + 49) & 8) != 0 )
  {
    CacheInvalidationAddress = (struct VIDMM_MULTI_GLOBAL_ALLOC *)*((_QWORD *)v8 + 28);
  }
  else
  {
    CacheInvalidationAddress = v10[2];
  }
  if ( CacheInvalidationAddress )
  {
    if ( *((_DWORD *)v8 + 18) == 2 && (*(_DWORD *)(v14 + 64) & 4) != 0 )
    {
      VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v30, (PRKPROCESS *)v10[1], v24);
      v6 = VidMmFlushCpuCacheWorker((__int64)CacheInvalidationAddress + a5, v21, v28);
      VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v30);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, (__int64)v8);
    WdLogGlobalForLineNumber = 28099;
    DxgkLogInternalTriageEvent(
      v26,
      0x40000LL,
      v27,
      (__int64)L"VIDMM_GLOBAL_ALLOC 0x%.16I64x is not CPU visible or has no mapped virtual address",
      (__int64)v8,
      0LL,
      0LL,
      0LL);
    v6 = -1073741811;
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v29);
  return v6;
}
