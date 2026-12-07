/*
 * XREFs of ?Init@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAVVIDMM_PROCESS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::Init(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_PROCESS *a2, int a3)
{
  _KEVENT *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  const wchar_t *v8; // r9
  _LOOKASIDE_LIST_EX *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v14; // rdi
  _QWORD *v15; // rsi
  PVOID v16; // rax
  _LOOKASIDE_LIST_EX *v17; // rax
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rdi
  _QWORD *v22; // rsi
  PVOID v23; // rax
  struct _KTHREAD **v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // rbx
  _BYTE v27[32]; // [rsp+50h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 423) = a3;
  v4 = (_KEVENT *)operator new(0x18uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 199) = v4;
  if ( !v4 )
  {
    _InterlockedIncrement(&dword_14008C830);
    WdLogSingleEntry0(6LL);
    v7 = 10338LL;
    v8 = L"Couldn't allocate our shutdown event\n";
LABEL_23:
    WdLogGlobalForLineNumber = v7;
    DxgkLogInternalTriageEvent(v5, 262145LL, v6, (__int64)v8, v7, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  KeInitializeEvent(v4, NotificationEvent, 0);
  v9 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 164) = v9;
  if ( !v9 )
  {
    _InterlockedIncrement(&dword_14008C830);
    WdLogSingleEntry0(6LL);
    v7 = 10352LL;
    v8 = L"Couldn't allocate our range pool lookaside list\n";
    goto LABEL_23;
  }
  LODWORD(v10) = ExInitializeLookasideListEx(v9, 0LL, 0LL, PagedPool, 0, 0xB0uLL, '21iV', 0);
  if ( (int)v10 >= 0 )
  {
    v14 = 0LL;
    v15 = (_QWORD *)((char *)this + 1624);
    do
    {
      v16 = ExAllocateFromLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 164));
      *v15 = v16;
      if ( !v16 )
      {
        _InterlockedIncrement(&dword_14008C830);
        WdLogSingleEntry0(6LL);
        v7 = 10373LL;
        v8 = L"Couldn't initialize our extra range pool elements\n";
        goto LABEL_23;
      }
      ++v14;
      ++v15;
    }
    while ( v14 < 4 );
    *((_DWORD *)this + 404) = 4;
    v17 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 165) = v17;
    if ( !v17 )
    {
      _InterlockedIncrement(&dword_14008C830);
      WdLogSingleEntry0(6LL);
      v7 = 10384LL;
      v8 = L"Couldn't allocate our multirange pool lookaside list\n";
      goto LABEL_23;
    }
    v18 = ExInitializeLookasideListEx(v17, 0LL, 0LL, PagedPool, 0, 0xB0uLL, '21iV', 0);
    v10 = v18;
    if ( v18 < 0 )
    {
      _InterlockedIncrement(&dword_14008C830);
      WdLogSingleEntry1(6LL, v18);
      WdLogGlobalForLineNumber = 10393;
      DxgkLogInternalTriageEvent(
        v19,
        262145LL,
        v20,
        (__int64)L"Couldn't initialize our multirange pool lookaside list. Status = 0x%I64x\n",
        v10,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v10;
    }
    v21 = 0LL;
    v22 = (_QWORD *)((char *)this + 1656);
    do
    {
      v23 = ExAllocateFromLookasideListEx(*((PLOOKASIDE_LIST_EX *)this + 165));
      *v22 = v23;
      if ( !v23 )
      {
        _InterlockedIncrement(&dword_14008C830);
        WdLogSingleEntry0(6LL);
        v7 = 10405LL;
        v8 = L"Couldn't initialize our extra multirange pool elements\n";
        goto LABEL_23;
      }
      ++v21;
      ++v22;
    }
    while ( v21 < 4 );
    v24 = (struct _KTHREAD **)VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock;
    *((_DWORD *)this + 405) = 4;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v27, v24);
    v25 = (_QWORD *)qword_14008CB98;
    v26 = (_QWORD *)((char *)this + 1600);
    if ( *(struct _LIST_ENTRY **)qword_14008CB98 != &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead )
    {
      __fastfail(3u);
    }
    *v26 = &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
    v26[1] = v25;
    *v25 = v26;
    qword_14008CB98 = (__int64)v26;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27);
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C830);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 10361;
    DxgkLogInternalTriageEvent(
      v11,
      262145LL,
      v12,
      (__int64)L"Couldn't initialize our range pool lookaside list\n",
      10361LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v10;
  }
}
