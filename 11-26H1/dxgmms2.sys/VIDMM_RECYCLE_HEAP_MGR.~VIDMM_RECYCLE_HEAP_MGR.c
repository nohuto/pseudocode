/*
 * XREFs of ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 * Callers:
 *     ??_EVIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1VIDMM_RECYCLE_HEAP@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 *     ?FinalizedUnlock@VIDMM_RECYCLE_RANGE@@QEAAXAEA_N@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::~VIDMM_RECYCLE_HEAP_MGR(VIDMM_RECYCLE_HEAP_MGR *this)
{
  __int64 v2; // rcx
  char *v3; // rcx
  __int64 v4; // rax
  char **v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  VIDMM_RECYCLE_HEAP_MGR *v8; // rcx
  VIDMM_RECYCLE_HEAP_MGR *v9; // rdi
  struct VIDMM_RECYCLE_RANGE *v10; // r14
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  VIDMM_RECYCLE_BLOCK **v13; // rsi
  PVOID *v14; // rdi
  __int64 v15; // rsi
  void *v16; // rdx
  _LOOKASIDE_LIST_EX *v17; // rcx
  _LOOKASIDE_LIST_EX *v18; // rcx
  void *v19; // rcx
  bool v20; // [rsp+58h] [rbp-29h] BYREF
  int v21; // [rsp+5Ch] [rbp-25h] BYREF
  char *v22; // [rsp+60h] [rbp-21h] BYREF
  char v23; // [rsp+68h] [rbp-19h]
  _BYTE v24[24]; // [rsp+70h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+7h] BYREF

  *(_QWORD *)this = &VIDMM_RECYCLE_HEAP_MGR::`vftable';
  v2 = *((_QWORD *)this + 1);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v2 + 16), &ApcState);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v24,
    (struct _KTHREAD **)VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock);
  v3 = (char *)this + 1600;
  v4 = *((_QWORD *)this + 200);
  if ( v4 )
  {
    if ( *(char **)(v4 + 8) != v3 || (v5 = (char **)*((_QWORD *)this + 201), *v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = (char *)v4;
    *(_QWORD *)(v4 + 8) = v5;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  v23 = 0;
  v22 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(v6, 262146LL, v7, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v22);
  _InterlockedExchange((volatile __int32 *)this + 396, 1);
  v8 = (VIDMM_RECYCLE_HEAP_MGR *)*((unsigned int *)this + 384);
  if ( (_DWORD)v8 && !KeCancelTimer((PKTIMER)((char *)this + 1376)) )
  {
    KeFlushQueuedDpcs();
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v22);
    KeWaitForSingleObject(*((PVOID *)this + 199), Executive, 0, 0, 0LL);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v22);
  }
  v9 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)this + 193);
  while ( v9 != (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1544) )
  {
    v10 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)v9 - 104);
    v9 = *(VIDMM_RECYCLE_HEAP_MGR **)v9;
    VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v8, v10);
    v20 = 0;
    VIDMM_RECYCLE_RANGE::FinalizedUnlock(v10, &v20);
    if ( !v20 )
    {
      v8 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)v10 + 17);
      if ( v8 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v8);
      }
    }
  }
  v11 = (_QWORD *)((char *)this + 1560);
  while ( 1 )
  {
    v12 = (_QWORD *)*v11;
    if ( (_QWORD *)*v11 == v11 )
    {
      break;
    }
    v13 = (VIDMM_RECYCLE_BLOCK **)(v12 - 13);
    VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v8, (struct VIDMM_RECYCLE_RANGE *)(v12 - 13));
    v21 = 0;
    VIDMM_RECYCLE_RANGE::DebouncedDecommit(v13, (enum VIDMM_RECYCLE_BLOCK_SHRINK_RESULT *)&v21);
    if ( !v21 )
    {
      v8 = v13[17];
      if ( v8 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v8);
      }
    }
  }
  v14 = (PVOID *)((char *)this + 1656);
  v15 = 4LL;
  do
  {
    v16 = *(v14 - 4);
    if ( v16 )
    {
      ExFreeToLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 164), v16);
    }
    if ( *v14 )
    {
      ExFreeToLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 165), *v14);
    }
    ++v14;
    --v15;
  }
  while ( v15 );
  v17 = (_LOOKASIDE_LIST_EX *)*((_QWORD *)this + 164);
  if ( v17 )
  {
    ExDeleteLookasideListEx(v17);
    operator delete(*((void **)this + 164));
  }
  v18 = (_LOOKASIDE_LIST_EX *)*((_QWORD *)this + 165);
  if ( v18 )
  {
    ExDeleteLookasideListEx(v18);
    operator delete(*((void **)this + 165));
  }
  v19 = (void *)*((_QWORD *)this + 199);
  if ( v19 )
  {
    operator delete(v19);
  }
  KeUnstackDetachProcess(&ApcState);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v22);
  DXGFASTMUTEX::~DXGFASTMUTEX((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1240));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1168));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1096));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1024));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 952));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 880));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 808));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 736));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 664));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 592));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 520));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 448));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 376));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 304));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 232));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 160));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 88));
  VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP((VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 16));
  *(_QWORD *)this = &VIDMM_HEAP_INTERFACE::`vftable';
}
