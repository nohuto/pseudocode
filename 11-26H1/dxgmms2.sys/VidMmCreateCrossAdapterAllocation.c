/*
 * XREFs of VidMmCreateCrossAdapterAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmCreateCrossAdapterAllocation(void **a1, void *a2, SIZE_T a3, char a4)
{
  unsigned int v4; // ebp
  HANDLE v5; // rdi
  KSPIN_LOCK *v8; // rax
  KSPIN_LOCK *v9; // rbx
  _QWORD *v10; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8

  v4 = 0;
  v5 = 0LL;
  if ( !a2 || a4 || (v5 = MmSecureVirtualMemory(a2, a3, 4u)) != 0LL )
  {
    v8 = (KSPIN_LOCK *)operator new(0x48uLL, 0x64356956u, POOL_FLAG_NON_PAGED);
    v9 = v8;
    if ( v8 )
    {
      v10 = v8 + 2;
      v10[1] = v10;
      *v10 = v10;
      KeInitializeSpinLock(v9 + 4);
      *a1 = v9;
      v9[1] = (KSPIN_LOCK)v5;
    }
    else
    {
      *a1 = 0LL;
      _InterlockedIncrement(&dword_14008C8D0);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 2203;
      DxgkLogInternalTriageEvent(
        v14,
        262145LL,
        v15,
        (__int64)L"Couldn't allocate VIDMM_CROSSADAPTER_ALLOC.",
        2203LL,
        0LL,
        0LL,
        0LL);
      v4 = -1073741801;
      if ( v5 )
      {
        MmUnsecureVirtualMemory(v5);
      }
      if ( *a1 )
      {
        operator delete(*a1);
      }
    }
    return v4;
  }
  else
  {
    WdLogSingleEntry2(1LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 2190;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Failed to secure ExistingMemory pointer:0x%I64x , returning 0x%I64x",
      (__int64)a2,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
