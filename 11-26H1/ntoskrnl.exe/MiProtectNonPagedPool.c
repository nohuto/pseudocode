/*
 * XREFs of MiProtectNonPagedPool
 * Callers:
 *     MmProtectPool
 * Callees:
 *     KeYieldProcessorEx
 *     MiAddVaToProtectFlushList
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiWritePteShadow
 */

void __fastcall MiProtectNonPagedPool(volatile __int64 *a1, unsigned int a2, __int64 *a3)
{
  volatile __int64 v3; // rbx
  __int64 v5; // rbp
  __int64 v7; // rcx
  __int64 v8; // rsi
  signed __int64 ValidPte; // rdi
  signed __int64 v10; // rax
  unsigned __int64 v11; // rax
  signed __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 TransitionPte; // rbx
  __int16 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rdi
  volatile __int64 v18; // rbx
  _KSCHEDULING_GROUP_POLICY v19; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a1;
  v5 = a2;
  if ( (*a1 & 1) != 0 )
  {
    v7 = ((unsigned __int64)v3 >> 12) & 0xFFFFFFFFFFLL;
    v8 = 48 * v7 - 0x220000000000LL;
    if ( a2 == 24 )
    {
      TransitionPte = MiMakeTransitionPte(v7, 24);
      v19.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v19);
        }
        while ( *(__int64 *)(v8 + 24) < 0 );
      }
      *(_QWORD *)(v8 + 16) = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFC1FuLL ^ 0x300;
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v15 = _InterlockedExchange64(a1, TransitionPte);
      if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        MiWritePteShadow((__int64)a1);
      }
      if ( (v15 & 0x200) != 0 )
      {
        *(_QWORD *)(v8 + 24) = *(_QWORD *)(v8 + 24) & 0xC000000000000000uLL | 0x10000;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_18;
    }
    ValidPte = MiMakeValidPte((unsigned __int64)a1, ((unsigned __int64)v3 >> 12) & 0xFFFFFFFFFFLL, a2 | 0x80000000);
    v19.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    while ( 1 )
    {
      v10 = ValidPte;
      ValidPte |= 0x200uLL;
      v11 = v10 & 0xFFFFFFFFFFFFFDFFuLL;
      if ( (v3 & 0x200) == 0 )
      {
        ValidPte = v11;
      }
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v12 = _InterlockedCompareExchange64(a1, ValidPte, v3);
      if ( v3 == v12 )
      {
        break;
      }
      v3 = v12;
    }
    *(_QWORD *)(v8 + 16) = (32 * v5) ^ (*(_QWORD *)(v8 + 16) ^ (32 * v5)) & 0xFFFFFFFFFFFFFC1FuLL;
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (MiFlags & 0x400) == 0
      || (ValidPte & 0x40) == 0 && (v3 & 0x40) != 0
      || (ValidPte & 2) == 0 && (v3 & 2) != 0
      || ValidPte < 0 && v3 >= 0 )
    {
LABEL_18:
      MiAddVaToProtectFlushList((__int64)&unk_140E37800, (__int64)a1, a3);
    }
  }
  else if ( a2 != 24 )
  {
    if ( !qword_140E2DB00 || (v3 & 0x10) != 0 )
    {
      v13 = *a1;
    }
    else
    {
      v13 = v3 & qword_140E2DB08;
    }
    v16 = (v13 >> 12) & 0xFFFFFFFFFFLL;
    v17 = 48 * v16 - 0x220000000000LL;
    v18 = MiMakeValidPte((unsigned __int64)a1, v16, (unsigned int)v5 | 0x80000000);
    v19.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v17 + 24) < 0 );
    }
    if ( (*(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
    {
      *(_QWORD *)(v17 + 24) = *(_QWORD *)(v17 + 24) & 0xC000000000000000uLL | 1;
      v18 |= 0x200uLL;
    }
    *(_QWORD *)(v17 + 16) = (32 * v5) ^ (*(_QWORD *)(v17 + 16) ^ (32 * v5)) & 0xFFFFFFFFFFFFFC1FuLL;
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *a1 = v18;
  }
}
