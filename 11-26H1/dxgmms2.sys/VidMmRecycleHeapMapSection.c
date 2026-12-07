/*
 * XREFs of ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EEPEAPEAX2EPEAE@Z
 * Callers:
 *     ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_K3@Z
 *     ?Map@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAX_K0H@Z
 *     ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 *     ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmRecycleHeapMapSection(
        PVOID Section,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
        void **a6,
        void **a7,
        unsigned __int8 a8,
        unsigned __int8 *ViewSize)
{
  unsigned __int8 *v9; // r15
  int v12; // edi
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v16; // r14
  char *v17; // rdx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  NTSTATUS v22; // eax
  char *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF
  PVOID MappedBase; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+50h] BYREF

  v28 = a3;
  v9 = ViewSize;
  v26 = a2;
  v12 = a4 != 0 ? 4 : 1028;
  MappedBase = 0LL;
  if ( ViewSize )
  {
    *ViewSize = 0;
  }
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    LODWORD(v16) = -1073741823;
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess();
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    LODWORD(v16) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
                    + 3))(
                     Section,
                     CurrentProcess,
                     &MappedBase,
                     0LL,
                     a3,
                     &v26,
                     &v28,
                     2,
                     0,
                     v12);
    if ( (int)v16 >= 0 )
    {
      v17 = (char *)MappedBase;
      *a7 = MappedBase;
      *a6 = &v17[a2 - v26];
      return (unsigned int)v16;
    }
  }
  _InterlockedIncrement(&dword_14008C87C);
  v19 = a8;
  WdLogSingleEntry2(6LL, a8, (int)v16);
  WdLogGlobalForLineNumber = 994;
  DxgkLogInternalTriageEvent(
    v20,
    262145LL,
    v21,
    (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x",
    v19,
    (int)v16,
    0LL,
    0LL);
  if ( !(_BYTE)v19 )
  {
    ViewSize = 0LL;
    v22 = MmMapViewInSystemSpace(Section, &MappedBase, (PSIZE_T)&ViewSize);
    v16 = v22;
    if ( v22 < 0 )
    {
      _InterlockedIncrement(&dword_14008C87C);
      WdLogSingleEntry1(6LL, v22);
      WdLogGlobalForLineNumber = 1019;
      DxgkLogInternalTriageEvent(
        v24,
        262145LL,
        v25,
        (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x",
        v16,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      if ( v9 )
      {
        *v9 = 1;
      }
      v23 = (char *)MappedBase;
      *a7 = MappedBase;
      *a6 = &v23[a2];
    }
  }
  return (unsigned int)v16;
}
