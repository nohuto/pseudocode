/*
 * XREFs of MiRewriteTrimPteAsDemandZero
 * Callers:
 *     MiWsleFree
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiMapPageInHyperSpaceWorker
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiSanitizeShadowPxe
 *     MiTransferSoftwarePte
 */

__int64 __fastcall MiRewriteTrimPteAsDemandZero(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  int v9; // ecx
  _KPROCESS *v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD v28[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp+38h] BYREF

  v2 = a2[2];
  if ( (v2 & 4) != 0 )
  {
    v25 = a2[2];
    v26 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((a2[5] >> 43) & 0x3FFLL))
                    + 8LL * ((unsigned __int8)HIBYTE(*((_WORD *)a2 + 8)) >> 4)
                    + 22304);
    if ( qword_140E2DB00 && (v25 & 0x10) == 0 )
    {
      HIDWORD(v25) &= HIDWORD(qword_140E2DB08);
    }
    v7 = MiTransferSoftwarePte(a2[2], v26, HIDWORD(v25), 2);
  }
  else
  {
    v28[0] = a2[2];
    v5 = v2;
    if ( (unsigned __int64)v28 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v28 <= 0xFFFFF6FB7DBED7F8uLL
      && (v2 & 1) != 0
      && ((v2 & 0x20) == 0 || (v2 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v22 = v2;
            v23 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v28 >> 3) & 0x1FF));
            if ( (v23 & 0x20) != 0 )
            {
              v22 = v2 | 0x20;
            }
            v5 = v22 | 0x42;
            if ( (v23 & 0x42) == 0 )
            {
              v5 = v22;
            }
          }
        }
      }
    }
    v6 = ((v5 & 0x400) != 0 ? -5LL : -65537LL) & v5;
    v28[0] = v6;
    v7 = v6;
    if ( (v2 & 0x400) == 0 )
    {
      v7 = v6 & 0xFFFFFFFFFFFFFFF3uLL;
    }
  }
  v8 = a2[1] | 0x8000000000000000uLL;
  if ( (__int64)a2[5] < 0 )
  {
    v15 = a2[5] & 0xFFFFFFFFFFLL;
    v16 = 48 * v15 - 0x220000000000LL;
    v17 = MiMapPageInHyperSpaceWorker(v15, 0LL, 0x80000000) + 8 * ((v8 >> 3) & 0x1FF);
    *(_QWORD *)v17 = v7;
    v18 = (_QWORD *)((((v17 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v19 = 1LL;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    do
    {
      *v18++ = 0LL;
      --v19;
    }
    while ( v19 );
    LODWORD(v29) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v29);
      }
      while ( *(__int64 *)(v16 + 24) < 0 );
    }
    if ( (*(_BYTE *)(v16 + 34) & 7) != 6 )
    {
      MiBadShareCount(v16);
    }
    v27 = *(_QWORD *)(v16 + 24);
    *(_QWORD *)(v16 + 24) = ((v27 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v27 ^ ((v27 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
    if ( (v27 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
    {
      MiPfnShareCountIsZero(v16, 0LL);
    }
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v9 = 0;
    v29 = v7;
    if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v24 = MiSanitizeShadowPxe();
      v7 = v29;
      v9 = v24;
    }
    *(_QWORD *)v8 = v7;
    if ( v9 )
    {
      v10 = MiPteHasShadow();
      if ( v10 )
      {
        v11 = v10[2].KernelWaitTime;
        if ( v11 )
        {
          v12 = (v8 >> 3) & 0x1FF;
          if ( (v7 & 1) != 0 )
          {
            v13 = v7 & 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v13 = 0LL;
          }
          *(_QWORD *)(v11 + 8 * v12) = v13;
        }
      }
    }
    result = *(unsigned int *)(a1 + 184);
    if ( (result & 0xF) == 0 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(a1 - 376));
    }
  }
  return result;
}
