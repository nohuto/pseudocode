/*
 * XREFs of ?MapViewOfAllocation@VIDMM_PROCESS_HEAP@@UEAAPEAXPEAUVIDMM_HEAP_ALLOC@@_K1_N2PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
char *__fastcall VIDMM_PROCESS_HEAP::MapViewOfAllocation(
        VIDMM_PROCESS_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        bool a5,
        bool a6,
        void **a7)
{
  __int64 v7; // rax
  char *v8; // r14
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // r12d
  void *v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  int v17; // edx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  ULONG_PTR v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 CurrentProcess; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v31; // rdx
  char *v32; // r14
  __int64 v33; // rbx
  NTSTATUS v34; // eax
  char *v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r8
  char *result; // rax
  __int64 v40; // [rsp+60h] [rbp-10h] BYREF
  PVOID MappedBase; // [rsp+B0h] [rbp+40h] BYREF
  ULONG_PTR ViewSize; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+58h] BYREF

  v43 = a4;
  v7 = *((_QWORD *)this + 1);
  v8 = 0LL;
  MappedBase = 0LL;
  v11 = *(_QWORD *)(v7 + 16);
  if ( PsGetCurrentProcess(this) != v11 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v13 = 4;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v14 = (void *)*((_QWORD *)a2 + 4);
    v15 = a3;
    v16 = *((_DWORD *)a2 + 6);
    ViewSize = (ULONG_PTR)v14;
    if ( v16 != 4 && v16 != 6 )
    {
      v13 = 1028;
    }
  }
  else
  {
    v12 = *((_QWORD *)a2 + 1);
    v15 = a3 + *((_QWORD *)a2 + 2);
    v14 = *(void **)(v12 + 88);
    v17 = *(_DWORD *)(v12 + 80);
    ViewSize = (ULONG_PTR)v14;
    if ( v17 != 4 )
    {
      v18 = 4;
      if ( v17 != 6 )
      {
        v18 = 1028;
      }
      v13 = v18;
    }
  }
  v40 = v15;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    _InterlockedIncrement(&dword_14008C87C);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2373;
    DxgkLogInternalTriageEvent(
      v19,
      262145LL,
      v20,
      (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
      2373LL,
      0LL,
      0LL,
      0LL);
    v21 = -1073741823;
  }
  else
  {
    v28 = v43;
    CurrentProcess = PsGetCurrentProcess(v12);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v31 = CurrentProcess;
    v14 = (void *)ViewSize;
    v21 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
           + 3))(
            ViewSize,
            v31,
            &MappedBase,
            0LL,
            v28,
            &v40,
            &v43,
            2,
            0,
            v13);
    if ( v21 >= 0 )
    {
      v32 = (char *)MappedBase;
      *(_DWORD *)a2 |= 2u;
      v33 = v15 - v40;
      *((_QWORD *)a2 + 11) = v32;
      v8 = &v32[v33];
      goto LABEL_23;
    }
  }
  _InterlockedIncrement(&dword_14008C87C);
  v22 = a5;
  v23 = v21;
  WdLogSingleEntry2(6LL, a5, v21);
  WdLogGlobalForLineNumber = 2419;
  DxgkLogInternalTriageEvent(
    v24,
    262145LL,
    v25,
    (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x\n",
    v22,
    v23,
    0LL,
    0LL);
  if ( a5 )
  {
    v8 = (char *)MappedBase;
  }
  else
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      v26 = *((_QWORD *)a2 + 7);
      v27 = 0LL;
    }
    else
    {
      v27 = *((_QWORD *)a2 + 2);
      v26 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 40LL);
    }
    ViewSize = v26;
    v34 = MmMapViewInSystemSpace(v14, &MappedBase, &ViewSize);
    if ( v34 < 0 )
    {
      _InterlockedIncrement(&dword_14008C87C);
      v36 = v34;
      WdLogSingleEntry1(6LL, v34);
      WdLogGlobalForLineNumber = 2469;
      DxgkLogInternalTriageEvent(
        v37,
        262145LL,
        v38,
        (__int64)L"Failed creation of Allocation VA mapping. Status = 0x%I64x\n",
        v36,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v35 = (char *)MappedBase;
      *(_DWORD *)a2 |= 4u;
      *((_QWORD *)a2 + 11) = v35;
      v8 = &v35[v27 + a3];
    }
  }
LABEL_23:
  result = v8;
  *a7 = v8;
  return result;
}
