/*
 * XREFs of MiDereferenceHugeContext
 * Callers:
 *     MiDereferenceAnyActiveHugeContext
 *     MiGetBackgroundHugePageToZero
 *     MiGetUltraHugeAlreadyActive
 *     MiUnlockZeroedPage
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteUltraThreadContext
 *     MiFreeUltraMapping
 *     MiLockHugePfnInternal
 *     MiRemoveFaultNode
 *     MiRewritePteWithLockBit
 *     MiSafeLockPageAtDpc
 *     MiStopPageAccessor
 */

void __fastcall MiDereferenceHugeContext(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rbp
  ULONG_PTR v11; // rdi
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // rcx

  v1 = *(_QWORD *)(a1 + 328);
  if ( (*(_DWORD *)(v1 + 316))-- == 1 )
  {
    v4 = v1 + 72;
    v5 = *(_QWORD *)(v1 + 72);
    if ( v5 )
    {
      if ( *(_QWORD *)(v5 + 8) != v4 || (v6 = *(_QWORD **)(v1 + 80), *v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      v7 = *(_QWORD *)(v1 + 24);
      if ( (v7 & 8) != 0 )
      {
        v8 = 0LL;
        v9 = v7 >> 12;
        if ( *(_BYTE *)(v1 + 68) )
        {
          v10 = qword_140E2EFC0 + 8 * (v9 & 0x3FFFFF);
          MiLockHugePfnInternal(v10, 0);
        }
        else
        {
          v10 = 0LL;
          v11 = v9 & 0x3FFFFFFFFFLL;
          if ( MiSafeLockPageAtDpc(v11, v4) != 17 )
          {
            v8 = 48 * v11 - 0x220000000000LL;
          }
        }
        if ( (*(_QWORD *)(v1 + 24) & 1) == 0 )
        {
          v12 = ((*(_QWORD *)(v1 + 304) >> 27) & 0x1FFFF8LL) - 0x90482600000LL;
          v13 = v10;
          if ( !*(_BYTE *)(v1 + 68) )
          {
            v13 = v8;
          }
          MiStopPageAccessor(v13, 0);
          if ( v12 )
          {
            MiRewritePteWithLockBit(0LL, 0, v12, *(unsigned __int64 *)&RtlpInterceptorRoutines);
          }
        }
        if ( *(_BYTE *)(v1 + 68) )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140E2EFC8
                                      + 4LL * (((unsigned int)((v10 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
            ~(1 << ((v10 - qword_140E2EFC0) >> 3)));
        }
        else if ( v8 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      MiFreeUltraMapping(*(_QWORD *)(v1 + 304));
      MiDeleteUltraThreadContext(v1 + 176);
    }
    MiRemoveFaultNode(v1, 1);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
  *(_QWORD *)(a1 + 328) = 0LL;
}
