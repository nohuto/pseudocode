/*
 * XREFs of MiAllocateKernelStackPages
 * Callers:
 *     MiCreateKernelStackSlow
 *     MmGrowKernelStackEx
 * Callees:
 *     KeYieldProcessorEx
 *     MiAcquireNonPagedResources
 *     MiDeleteKernelStackPages
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiGetSlabPage
 *     MiIncreaseUsedPtes
 *     MiInitializeMdlSinglePage
 *     MiInitializePageColorBase
 *     MiInitializePfn
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiMarkKernelStack
 *     MiPageToNode
 *     MiReadPteShadow
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiSetPfnIdentity
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 *     MiWaitForFreePage
 *     MiWriteValidPteNewProtection
 *     VslAllocateKernelShadowStack
 */

__int64 __fastcall MiAllocateKernelStackPages(__int64 a1)
{
  __int64 v2; // r13
  _QWORD *v3; // r14
  char v4; // bl
  unsigned __int64 v5; // rdi
  int v6; // r8d
  unsigned __int64 v7; // rax
  int v8; // r12d
  __int64 *v9; // r15
  unsigned __int64 v10; // rbx
  unsigned int v11; // edx
  ULONG_PTR v12; // rax
  unsigned int v13; // ebx
  __int64 Page; // r9
  ULONG_PTR v15; // r15
  __int64 DemandZeroPte; // rdi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r12
  ULONG_PTR v19; // r13
  struct _LIST_ENTRY **v20; // r15
  unsigned int v21; // r8d
  __int64 v22; // rsi
  unsigned __int64 v23; // r15
  __int64 v24; // rcx
  ULONG_PTR v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // r15d
  int v28; // r13d
  __int64 v30; // rcx
  int v31; // r9d
  __int64 SlabPage; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 PteShadow; // rax
  int v36; // ecx
  __int64 v37; // rbx
  int KernelShadowStack; // eax
  unsigned __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned __int64 v41; // [rsp+30h] [rbp-39h]
  __int64 v42; // [rsp+30h] [rbp-39h]
  unsigned __int64 ValidPte; // [rsp+38h] [rbp-31h] BYREF
  struct _LIST_ENTRY **v44; // [rsp+40h] [rbp-29h]
  _QWORD *v45; // [rsp+48h] [rbp-21h]
  ULONG_PTR v46; // [rsp+50h] [rbp-19h]
  ULONG_PTR v47; // [rsp+58h] [rbp-11h]
  unsigned __int64 v48; // [rsp+60h] [rbp-9h]
  __int64 v49; // [rsp+68h] [rbp-1h]
  __int128 v50; // [rsp+70h] [rbp+7h] BYREF
  char v52; // [rsp+D8h] [rbp+6Fh]
  char v53; // [rsp+D8h] [rbp+6Fh]
  int v54; // [rsp+E0h] [rbp+77h]
  int v55; // [rsp+E0h] [rbp+77h]
  unsigned int v56; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0LL;
  v4 = *(_BYTE *)(a1 + 36);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_DWORD *)(a1 + 48) + 1;
  v47 = *(_QWORD *)(a1 + 8);
  v45 = *(_QWORD **)(a1 + 72);
  v7 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 80) = 0LL;
  v48 = v7;
  v50 = 0LL;
  v49 = v2;
  v52 = v4;
  MiInitializePageColorBase(0LL, 3, v6, (__int64)&v50);
  v8 = 0;
  v9 = 0LL;
  v54 = 0;
  if ( v45 && (*(_DWORD *)(v2 + 4) & 8) != 0 )
  {
    v36 = *(_DWORD *)(a1 + 32) & 2;
    v54 = 1;
    v9 = (__int64 *)((v36 != 0) - 1LL);
    v8 = v36 == 0 ? 0x20000 : 0;
  }
  v56 = v4 == 2;
  if ( (int)MiAcquireNonPagedResources((ULONG_PTR *)v2, v5, 0LL, (*(_DWORD *)(a1 + 32) & 2) != 0 ? 2 : 0) < 0 )
  {
    return 0LL;
  }
  v10 = 0LL;
  v41 = 0LL;
  v11 = DWORD2(v50) & 0xFFF3FFFF | 0x40000;
  LODWORD(v44) = v11;
  v12 = 0LL;
LABEL_4:
  v46 = v12;
  if ( v12 < v5 )
  {
    v13 = v11 ^ (unsigned __int8)(_InterlockedExchangeAdd((volatile signed __int32 *)v50, 1u) ^ v11);
    while ( 1 )
    {
      if ( v54 )
      {
        v31 = 16;
        if ( v52 != 2 )
        {
          v31 = 0;
        }
        SlabPage = MiGetSlabPage(v2, 3, v13, v31, v9, v8);
        if ( SlabPage != -1 )
        {
          break;
        }
      }
      Page = MiGetPage(v2, v13, v56);
      if ( Page != -1 )
      {
        v10 = v41;
LABEL_9:
        v11 = (unsigned int)v44;
        v12 = v46 + 1;
        *(_QWORD *)(48 * Page - 0x220000000000LL) = v3;
        v3 = (_QWORD *)(48 * Page - 0x220000000000LL);
        goto LABEL_4;
      }
      if ( (*(_DWORD *)(a1 + 32) & 2) != 0 )
      {
        MiReleaseNonPagedResources(v2, v5);
        while ( v3 )
        {
          v30 = (__int64)v3;
          v3 = (_QWORD *)*v3;
          MiReleaseFreshPage(v30);
        }
        return 0LL;
      }
      MiWaitForFreePage(v2, 0);
    }
    v10 = v41;
    if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(48 * SlabPage - 0x220000000000LL, v33, v34, SlabPage) )
    {
      v10 = ++v41;
    }
    goto LABEL_9;
  }
  v15 = v47;
  v46 = v47 + 8 * v5;
  if ( v10 )
  {
    MiReleaseNonPagedResources(v2, v10);
  }
  _InterlockedAdd64((volatile signed __int64 *)(v2 + 528), v5 - v10);
  DemandZeroPte = MiMakeDemandZeroPte(4);
  ValidPte = MiMakeValidPte(v47, 0LL, v45 != 0LL ? 536870913 : -1610612732);
  v17 = ValidPte;
  if ( v45 )
  {
    PteShadow = ValidPte;
    if ( (unsigned __int64)&ValidPte >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&ValidPte <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)&ValidPte, ValidPte);
    }
    MiWriteValidPteNewProtection((unsigned __int64)&ValidPte, PteShadow | 0x40);
    v17 = ValidPte;
  }
  v42 = 0LL;
  v55 = 0;
  v18 = 0LL;
  v19 = v15;
  v20 = MiVaToFlushVm(v15);
  v44 = v20;
  *(_DWORD *)(a1 + 52) = MiPageToNode((__int64)(v3 + 0x44000000000LL) / 48);
  if ( v52 == 2 )
  {
    v53 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)v20);
  }
  else
  {
    v53 = MiLockWorkingSetShared((__int64)v20);
  }
  v21 = 0;
  v22 = (__int64)v20;
  do
  {
    v23 = (unsigned __int64)v3;
    if ( v3 )
    {
      v3 = (_QWORD *)*v3;
    }
    v47 = (__int64)(v23 + 0x220000000000LL) / 48;
    v17 = v17 & 0xFFF0000000000FFFuLL | ((v47 & 0xFFFFFFFFFFLL) << 12);
    if ( !v18 )
    {
      goto LABEL_44;
    }
    if ( (v19 & 0xFFF) == 0 )
    {
      if ( v21 )
      {
        MiIncreaseUsedPtes((v47 & 0xFFFFFFFFFFLL) << 12, v18, v21, 2);
        v55 = 0;
      }
      MiUnlockPageTableInternal(v22, v18);
LABEL_44:
      v18 = ((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v22, v18, 0);
    }
    v56 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v56);
      }
      while ( *(__int64 *)(v23 + 24) < 0 );
    }
    if ( v45 )
    {
      MiFinalizePageAttribute(v23, 1u, 1);
      MiInitializeMdlSinglePage(v23, (unsigned __int64 *)v23, v48, *(unsigned __int64 *)&RtlpInterceptorRoutines, 0);
      *(_QWORD *)(v23 + 8) = v19;
      MiSetPfnIdentity(v23, 3u);
      v26 = (__int64)v45;
      v25 = v47;
      v45[v42] = v47;
    }
    else
    {
      *(_QWORD *)v19 = DemandZeroPte;
      MiInitializePfn(v23, v19, 4, 5);
      MiMarkKernelStack(v24, v23, v48);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v21 = v55 + 1;
    v27 = v42 + 1;
    *(_QWORD *)v19 = v17;
    v19 += 8LL;
    ++v55;
    ++v42;
  }
  while ( v19 < v46 );
  v28 = v49;
  if ( v18 )
  {
    if ( v21 )
    {
      MiIncreaseUsedPtes(v26, v18, v21, 2);
    }
    MiUnlockPageTableInternal((__int64)v44, v18);
  }
  LOBYTE(v25) = v53;
  MiUnlockWorkingSetShared(v44, v25);
  if ( v45 )
  {
    if ( (MiFlags & 0x80000000000LL) != 0 )
    {
      v37 = (*(_QWORD *)(a1 + 8) - 8LL) << 25 >> 16;
      KernelShadowStack = VslAllocateKernelShadowStack(
                            v37,
                            *(_DWORD *)(a1 + 16) << 12,
                            *(_DWORD *)(a1 + 56),
                            v45,
                            v27,
                            (unsigned __int64 *)(a1 + 80));
      if ( KernelShadowStack >= 0 )
      {
        return 1LL;
      }
      v39 = (unsigned int)(KernelShadowStack + 1073741811);
      if ( (unsigned int)v39 <= 0x36 )
      {
        v40 = 0x40000000200801LL;
        if ( _bittest64(&v40, v39) )
        {
          KeBugCheckEx(0x1Au, 0x51540uLL, v37, *(int *)(a1 + 56), KernelShadowStack);
        }
      }
    }
    MiDeleteKernelStackPages(v28, *(_QWORD *)(a1 + 8) - 8, v27, *(_DWORD *)(a1 + 56), 0LL);
    return 0LL;
  }
  return 1LL;
}
