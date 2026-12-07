/*
 * XREFs of MiPrefetchPreallocatePages
 * Callers:
 *     MiPrefetchVirtualMemory
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiConvertLargeActivePageToChain
 *     MiGetLargePage
 *     MiObtainReferencedVadEx
 *     MiPageToNode
 *     MiPrefetchReleasePreallocatedPages
 *     MiProtectionToCacheAttribute
 *     MiThreadIdealNode
 *     MiUnlockAndDereferenceVadShared
 */

void __fastcall MiPrefetchPreallocatePages(
        __int64 a1,
        _QWORD *a2,
        ULONG_PTR *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  ULONG_PTR v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // zf
  int v23; // eax
  int v24; // ebx
  unsigned int v25; // ebx
  unsigned __int8 CurrentIrql; // r14
  __int64 LargePage; // rax
  __int64 v28; // rdx
  __int64 v29; // rbx
  int v30; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 != 1 )
  {
    v30 = 0;
    if ( (*(_DWORD *)(a4 + 184) & 0xF) == 0 )
    {
      v11 = *(_QWORD *)a1;
      v12 = a6;
      if ( v11 && (a6 & 0xFFFFFFFFFFE00000uLL) == v11 )
      {
        goto LABEL_37;
      }
      if ( a6 - 1 <= 0x7FFFFFFEFFFELL && (a6 & 0xFFFFFFFFFFE00000uLL) == a6 && *a5 + a5[1] - a6 >= 0x200000 )
      {
        *(_QWORD *)a1 = 0LL;
        if ( v12 >= *(_QWORD *)(a1 + 24) && v12 <= *(_QWORD *)(a1 + 32) )
        {
LABEL_16:
          if ( a2[13] )
          {
            v21 = a2[11];
            if ( v21 == *(_QWORD *)(a1 + 8)
              && (unsigned int)MiPageToNode((v21 + 0x220000000000LL) / 48) == *(_DWORD *)(a1 + 40) - 1 )
            {
              *(_QWORD *)a1 = v12;
              goto LABEL_37;
            }
            MiPrefetchReleasePreallocatedPages(a1, (__int64)a2, (__int64)a3, 0);
          }
          v22 = *(_DWORD *)(a1 + 16) == 0;
          *(_QWORD *)(a1 + 8) = 0LL;
          if ( !v22
            || (v23 = MiAcquireNonPagedResources(a3, 0x200uLL, 1024LL, 6LL), (*(_DWORD *)(a1 + 16) = v23 >= 0) != 0) )
          {
            v24 = *(_DWORD *)(a1 + 40);
            if ( v24 )
            {
              v25 = v24 - 1;
            }
            else
            {
              v25 = MiThreadIdealNode(a4, 0LL);
            }
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
            }
            LargePage = MiGetLargePage(a3, v12, 1u, v25, 1, 18, a7, 0LL);
            v29 = LargePage;
            if ( LargePage )
            {
              MiConvertLargeActivePageToChain(LargePage);
              a2[11] = v29;
              a2[12] = v29 + 24528;
              a2[13] = 512LL;
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v28) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
            }
            __writecr8(CurrentIrql);
            *(_QWORD *)a1 = v12;
            *(_QWORD *)(a1 + 8) = v29;
          }
          goto LABEL_37;
        }
        v13 = MiObtainReferencedVadEx(v12, 6LL, &v30);
        v14 = v13;
        if ( !v13 )
        {
          goto LABEL_37;
        }
        v15 = *(unsigned __int8 *)(v13 + 33);
        v16 = *(_DWORD *)(v13 + 48);
        v17 = *(unsigned int *)(v13 + 28);
        if ( (*(_DWORD *)(v14 + 48) & 0x8001C) == 0x80000
          && (((v17 | (v15 << 32)) << 12) | 0xFFF) - v12 + 1 >= 0x200000
          && (*(_DWORD *)(v14 + 48) & 0x1FC00) != 0
          && (unsigned int)MiProtectionToCacheAttribute((v16 >> 5) & 0x1F) == 1 )
        {
          v19 = *(unsigned int *)(v14 + 28);
          *(_QWORD *)(a1 + 24) = (*(unsigned int *)(v14 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 32) << 32)) << 12;
          v20 = v18 | ((v19 | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32)) << 12);
          *(_DWORD *)(a1 + 40) = (*(_DWORD *)(v14 + 48) >> 10) & 0x7F;
          *(_QWORD *)(a1 + 32) = v20;
          MiUnlockAndDereferenceVadShared(v14);
          goto LABEL_16;
        }
        MiUnlockAndDereferenceVadShared(v14);
      }
      else
      {
        *(_QWORD *)a1 = 0LL;
      }
LABEL_37:
      if ( !*(_QWORD *)a1 )
      {
        MiPrefetchReleasePreallocatedPages(a1, (__int64)a2, (__int64)a3, 0);
      }
    }
  }
}
