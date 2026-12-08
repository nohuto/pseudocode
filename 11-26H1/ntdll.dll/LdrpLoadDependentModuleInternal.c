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
  int v13; // r14d
  __int64 v14; // rsi
  __int64 v15; // rbx
  int v17[3]; // [rsp+44h] [rbp-1B4h] BYREF
  _TP_CALLBACK_INSTANCE v18; // [rsp+50h] [rbp-1A8h] BYREF

  memset_thunk_772440563353939046(&v18.SubProcessTag, 0, 0x110uLL);
  v18.Callback = &v18.Context;
  LODWORD(v18.SubProcessTag) = 0x1000000;
  LOWORD(v18.Context) = 0;
  v18.ActivationFrame.Size = 72LL;
  *(_QWORD *)&v18.ActivationFrame.Format = 1LL;
  memset(&v18.ActivationFrame.Frame, 0, 56);
  RtlActivateActivationContextUnsafeFast(&v18, *(_QWORD *)(a3 + 136));
  v17[0] = *(_DWORD *)(a2 + 32) & 0x1800800;
  if ( a4 != 9 )
  {
    v10 = LdrpPreprocessDllName(a1, (UNICODE_STRING *)&v18.SubProcessTag, a3, v17);
    if ( v10 < 0 )
    {
      goto LABEL_27;
    }
  }
  if ( (v17[0] & 0x800000) != 0 )
  {
    v10 = LdrpFindOrPrepareEnclaveModule(
            *(_QWORD **)(a2 + 176),
            (const UNICODE_STRING *)&v18.SubProcessTag,
            *(_QWORD *)(a2 + 16),
            v17[0],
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
  v12 = v17[0];
  v10 = LdrpFindOrPrepareLoadingModule(
          (__int64)&v18.SubProcessTag,
          *(_QWORD *)(a2 + 16),
          v17[0],
          a4,
          a3,
          (__int64 *)a5,
          *(_QWORD *)(a2 + 40));
  if ( !*a5 )
  {
    goto LABEL_27;
  }
  v13 = v12 & 0x400;
  if ( v13 && v10 == -1073741515 )
  {
    v15 = (*a5)[22];
    *(_DWORD *)(v15 + 32) |= 0x4000000u;
    LdrpProcessWork(v15, 1);
    v10 = **(_DWORD **)(v15 + 40);
  }
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v14 = LdrpHandleReplacedModule((__int64)*a5);
  *(_DWORD *)(*a6 + 24) &= ~1u;
  *a6 = (__int64)LdrpRecordModuleDependency(*(_QWORD *)(a2 + 56), v14, *a6, 0LL);
  if ( v10 == -1073741515 )
  {
    if ( !v13 )
    {
      LdrpQueueWork(*(_QWORD *)(v14 + 176));
      v10 = 0;
    }
  }
  else if ( v10 == -1073741267 )
  {
    v10 = 0;
LABEL_11:
    if ( *(_DWORD *)(a2 + 108) )
    {
      if ( *a6 || *(int *)(*(_QWORD *)(v14 + 152) + 56LL) >= 2 )
      {
        --*(_DWORD *)(a2 + 108);
      }
    }
    else if ( *(int *)(*(_QWORD *)(v14 + 152) + 56LL) < 2 )
    {
      *(_QWORD *)(a2 + 80) = v14;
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
  LdrpDereferenceModule((char *)v14);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  if ( (__int64 *)v14 != *a5 )
  {
    LdrpFreeReplacedModule(*a5);
    *a5 = (__int64 *)v14;
  }
LABEL_27:
  RtlDeactivateActivationContextUnsafeFast((__int64)&v18);
  if ( &v18.Context != v18.Callback )
  {
    RtlpSysVolFree(v18.Callback);
  }
  return (unsigned int)v10;
}
