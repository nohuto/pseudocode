/*
 * XREFs of LdrpLoadDependentModuleInternal
 * Callers:
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleW
 *     LdrpResolveForwarder
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareEnclaveModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeReplacedModule
 *     LdrpHandleReplacedModule
 *     LdrpPreprocessDllName
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpRecordModuleDependency
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap_0
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpLoadDependentModuleInternal(
        UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 **a5,
        __int64 *a6)
{
  int v10; // ebx
  PVOID Heap_0; // rax
  __int16 v12; // r14
  __int64 v13; // rdx
  int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // rbx
  int v18[3]; // [rsp+44h] [rbp-1B4h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-1A8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-198h]
  __int128 v21; // [rsp+70h] [rbp-188h]
  __int128 v22; // [rsp+80h] [rbp-178h]
  __int64 v23; // [rsp+90h] [rbp-168h]
  UNICODE_STRING v24; // [rsp+A0h] [rbp-158h] BYREF
  _WORD v25[128]; // [rsp+B0h] [rbp-148h] BYREF

  memset_thunk_772440563353939046(&v24, 0, 0x110uLL);
  v24.Buffer = v25;
  *(_DWORD *)&v24.Length = 0x1000000;
  v25[0] = 0;
  v19[0] = 72LL;
  v19[1] = 1LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  RtlActivateActivationContextUnsafeFast((__int64)v19, *(_QWORD *)(a3 + 136));
  v18[0] = *(_DWORD *)(a2 + 32) & 0x1800800;
  if ( a4 != 9 )
  {
    v10 = LdrpPreprocessDllName(a1, &v24, a3, v18);
    if ( v10 < 0 )
    {
      goto LABEL_27;
    }
  }
  if ( (v18[0] & 0x800000) != 0 )
  {
    v10 = LdrpFindOrPrepareEnclaveModule(
            *(_QWORD **)(a2 + 176),
            &v24,
            *(_QWORD *)(a2 + 16),
            v18[0],
            a3,
            a5,
            *(_QWORD *)(a2 + 40));
    goto LABEL_27;
  }
  if ( !*a6 )
  {
    Heap_0 = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 2621440, 0x20uLL);
    *a6 = (__int64)Heap_0;
    if ( !Heap_0 )
    {
      v10 = -1073741801;
      goto LABEL_27;
    }
  }
  v12 = v18[0];
  v10 = LdrpFindOrPrepareLoadingModule(
          (__int64)&v24,
          *(_QWORD *)(a2 + 16),
          v18[0],
          a4,
          a3,
          (__int64 *)a5,
          *(_QWORD *)(a2 + 40));
  if ( !*a5 )
  {
    goto LABEL_27;
  }
  v14 = v12 & 0x400;
  if ( v14 && v10 == -1073741515 )
  {
    v16 = (*a5)[22];
    *(_DWORD *)(v16 + 32) |= 0x4000000u;
    LOBYTE(v13) = 1;
    LdrpProcessWork(v16, v13);
    v10 = **(_DWORD **)(v16 + 40);
  }
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v15 = LdrpHandleReplacedModule((__int64)*a5);
  *(_DWORD *)(*a6 + 24) &= ~1u;
  *a6 = (__int64)LdrpRecordModuleDependency(*(_QWORD *)(a2 + 56), v15, *a6, 0LL);
  if ( v10 == -1073741515 )
  {
    if ( !v14 )
    {
      LdrpQueueWork(*(_QWORD *)(v15 + 176));
      v10 = 0;
    }
  }
  else if ( v10 == -1073741267 )
  {
    v10 = 0;
LABEL_11:
    if ( *(_DWORD *)(a2 + 108) )
    {
      if ( *a6 || *(int *)(*(_QWORD *)(v15 + 152) + 56LL) >= 2 )
      {
        --*(_DWORD *)(a2 + 108);
      }
    }
    else if ( *(int *)(*(_QWORD *)(v15 + 152) + 56LL) < 2 )
    {
      *(_QWORD *)(a2 + 80) = v15;
      ++*(_DWORD *)(a2 + 108);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 152LL) + 56LL) = 3;
      v10 = 259;
    }
    goto LABEL_14;
  }
  if ( v10 >= 0 )
  {
    goto LABEL_11;
  }
LABEL_14:
  LdrpDereferenceModule((char *)v15);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  if ( (__int64 *)v15 != *a5 )
  {
    LdrpFreeReplacedModule(*a5);
    *a5 = (__int64 *)v15;
  }
LABEL_27:
  RtlDeactivateActivationContextUnsafeFast((__int64)v19);
  if ( v25 != v24.Buffer )
  {
    RtlpSysVolFree(v24.Buffer);
  }
  return (unsigned int)v10;
}
