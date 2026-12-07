/*
 * XREFs of MiReplaceTransitionPageFinish
 * Callers:
 *     MiReplaceTransitionPage
 * Callees:
 *     MiClearPfnReuseFields
 *     MiGetSystemRegionType
 *     MiInsertPageInList
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 */

__int64 __fastcall MiReplaceTransitionPageFinish(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r12
  unsigned __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9
  __int64 v11; // rsi
  unsigned __int64 v12; // r8
  int v13; // edx
  _KPROCESS *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  int v18; // r15d
  _QWORD *v19; // rbx
  __int64 v20; // rax
  signed __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // r8
  _KPROCESS *v25; // rax
  unsigned __int64 KernelWaitTime; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned __int64 v29; // rax
  bool v30; // zf
  __int64 v31; // rsi
  signed __int32 v32[22]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp+8h]

  v2 = 48LL * *(_QWORD *)(a1 + 16) - 0x220000000000LL;
  v3 = 48LL * *(_QWORD *)(a1 + 24) - 0x220000000000LL;
  *(_DWORD *)(v2 + 32) = *(_DWORD *)(v2 + 32) & 0xFFF8FFFF | 0x50000;
  *(_QWORD *)(v2 + 24) &= 0xFFFFFF0000000000uLL;
  _InterlockedOr(v32, 0);
  v4 = 0x8000000000000000uLL;
  *(_QWORD *)(v2 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(v2 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
  if ( (*(_QWORD *)(v2 + 40) & 0xFFFFFFFFFFLL) == *(_QWORD *)(a1 + 16) )
  {
    v7 = *(_QWORD *)(v2 + 8) | 0x8000000000000000uLL;
  }
  else
  {
    v5 = *(_QWORD *)(v2 + 40);
    *(_DWORD *)(a1 + 48) |= 1u;
    v6 = MiMapPageInHyperSpaceWorker(v5 & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL);
    v4 = 0x8000000000000000uLL;
    v7 = v6 + 8 * ((*(_QWORD *)(v2 + 8) >> 3) & 0x1FFLL);
  }
  v8 = *(_QWORD *)v7;
  v9 = 0xFFFFF6FB7DBED000uLL;
  v10 = 0xFFFFF6FB7DBED7F8uLL;
  if ( v7 >= 0xFFFFF6FB7DBED000uLL
    && v7 <= 0xFFFFF6FB7DBED7F8uLL
    && (v8 & 1) != 0
    && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0) )
  {
    v25 = MiPteHasShadow();
    if ( v25 )
    {
      KernelWaitTime = v25[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v27 = v8;
        v28 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
        if ( (v28 & 0x20) != 0 )
        {
          v27 = v8 | 0x20;
        }
        v8 = v27 | 0x42;
        if ( (v28 & 0x42) == 0 )
        {
          v8 = v27;
        }
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 24);
  if ( qword_140E2DB00 )
  {
    if ( (v8 & 0x10) != 0 )
    {
      v8 &= ~0x10uLL;
    }
    else
    {
      v8 &= qword_140E2DB08;
    }
  }
  v12 = (v11 << 12) ^ (v8 ^ (v11 << 12)) & 0xFFF0000000000FFFuLL;
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & v12) != 0 )
    {
      v12 |= 0x10uLL;
    }
    else
    {
      v12 |= qword_140E2DB00;
    }
  }
  v33 = v12;
  v13 = 0;
  if ( v7 >= v9 && v7 <= v10 )
  {
    if ( MiPteHasShadow() )
    {
      v13 = 1;
      if ( HIBYTE(word_140E2DD04) )
      {
        goto LABEL_11;
      }
      v29 = v33;
      v30 = (v33 & 1) == 0;
    }
    else
    {
      if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
      {
        goto LABEL_11;
      }
      v29 = v33;
      v30 = (v33 & 1) == 0;
    }
    if ( !v30 )
    {
      v12 = v4 | v29;
    }
  }
LABEL_11:
  *(_QWORD *)v7 = v12;
  if ( v13 )
  {
    v14 = MiPteHasShadow();
    if ( v14 )
    {
      v17 = v14[2].KernelWaitTime;
      if ( v17 )
      {
        *(_QWORD *)(v17 + 8 * ((v7 >> 3) & 0x1FF)) = v16 & v15 & -(__int64)((v15 & 1) != 0);
      }
    }
  }
  v18 = *(_DWORD *)(a1 + 48);
  if ( (v18 & 1) != 0 )
  {
    v19 = (_QWORD *)((((v7 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v20 = 1LL;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    do
    {
      *v19++ = 0LL;
      --v20;
    }
    while ( v20 );
    v7 = v4 | *(_QWORD *)(v2 + 8);
  }
  if ( *(__int64 *)(v2 + 40) >= 0 && (unsigned int)MiGetSystemRegionType(v7) == 4 )
  {
    v31 = v11 << 12;
    if ( KiFlushPcid )
    {
      v31 |= 2uLL;
    }
    *(_QWORD *)(v7 - 768) = v31;
  }
  if ( (v18 & 4) != 0 )
  {
    MiInsertPageInList(v3, 2048LL);
  }
  if ( (*(_DWORD *)(a1 + 44) & 2) == 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(a1 + 48) & 2) != 0 )
  {
    *(_DWORD *)(v2 + 32) &= ~0x8000000u;
  }
  v21 = *(_QWORD *)(v2 + 40);
  v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 40), v21 & 0x8FFFFFFFFFFFFFFFuLL, v21);
  if ( v21 != v22 )
  {
    do
    {
      v23 = v22;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 40), v22 & 0x8FFFFFFFFFFFFFFFuLL, v22);
    }
    while ( v23 != v22 );
  }
  return MiClearPfnReuseFields(v2);
}
