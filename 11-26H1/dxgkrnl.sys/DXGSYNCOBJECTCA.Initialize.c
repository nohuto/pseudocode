/*
 * XREFs of ?Initialize@DXGSYNCOBJECTCA@@QEAAJXZ
 * Callers:
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAEI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECTCA::Initialize(DXGSYNCOBJECTCA *this)
{
  _OWORD *Pool2; // rax
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'KgxD');
  *((_QWORD *)this + 57) = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *((_QWORD *)Pool2 + 6) = 0LL;
    v3 = *((_QWORD *)this + 57);
    *(_QWORD *)(v3 + 24) = v3 + 16;
    *(_QWORD *)(v3 + 16) = v3 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)(*((_QWORD *)this + 57) + 8LL));
    _InterlockedIncrement(*((volatile signed __int32 **)this + 57));
    v4 = *((_DWORD *)this + 105);
    if ( v4 == 3 || v4 == 5 )
    {
      v5 = *((_QWORD *)this + 29);
    }
    else
    {
      v5 = 0LL;
      if ( v4 == 7 )
      {
        v5 = *((_QWORD *)this + 38);
      }
    }
    *(_QWORD *)(*((_QWORD *)this + 57) + 40LL) = v5;
    *(_QWORD *)(*((_QWORD *)this + 57) + 32LL) = v5;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 2232;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating VIDSCH_CROSS_ADAPTER_SYNC_OBJECT_INFO class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
