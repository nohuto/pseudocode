/*
 * XREFs of MiUnlockWsle
 * Callers:
 *     MiDecommitAddToList
 *     MiTerminateWsle
 *     MiUnlockVa
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetWsleContents
 *     MiPteHasShadow
 *     MiReleaseLockedVaLeafCharges
 *     MiSanitizeShadowPxe
 *     MiSetVaAgeListEx
 *     MiUnlockPageTableCharges
 *     MiWritePteShadow
 */

__int64 __fastcall MiUnlockWsle(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v6; // r14
  volatile __int64 *v8; // rbx
  unsigned int EffectivePagePriorityThread; // eax
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // r9
  ULONG_PTR ContainingPageTable; // rax
  int v14; // ebp
  volatile __int64 v15; // rdx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // r10
  int v22; // eax
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+68h] [rbp+20h] BYREF

  v6 = a2;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
  {
    MiReleaseLockedVaLeafCharges(a1, a3, 0);
  }
  v8 = (volatile __int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( !a4 )
  {
    LOBYTE(a2) = (*v8 & 0x20) == 0;
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread(), a2);
    v11 = v10;
    if ( EffectivePagePriorityThread < 5 )
    {
      v11 = 7;
    }
    MiSetVaAgeListEx(a1, v6, 1u, v11, 1);
    goto LABEL_7;
  }
  MiGetWsleContents(0xFFFFF68000000000uLL, v6);
  if ( *(__int64 *)(a3 + 40) >= 0 )
  {
    v14 = 1;
    v24 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v24);
      }
      while ( *(__int64 *)(a3 + 24) < 0 );
    }
    *(_QWORD *)(a3 + 24) |= 0x4000000000000000uLL;
  }
  else
  {
    v14 = 0;
  }
  v15 = *v8;
  v16 = 0xFFFFF6FB7DBED000uLL;
  v17 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v8 <= 0xFFFFF6FB7DBED7F8uLL
    && MiPteHasShadow() )
  {
    goto LABEL_27;
  }
  v18 = ((unsigned __int64)MiFlags >> 28) & 3;
  if ( v18 <= 1 )
  {
    if ( !v18
      || (unsigned __int64)v8 >= 0xFFFFF6FB40000000uLL
      && (unsigned __int64)v8 <= 0xFFFFF6FB7FFFFFFFuLL
      && (v15 & 0x80u) == 0LL )
    {
LABEL_27:
      LOBYTE(v15) = v15 | 0x20;
    }
  }
  else if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  if ( (v15 & 0x20) != 0 )
  {
    v19 = 0LL;
    v20 = 0;
    v23 = 0LL;
    if ( (unsigned __int64)v8 >= v16 && (unsigned __int64)v8 <= v17 )
    {
      v22 = MiSanitizeShadowPxe(0LL, (__int64)&v23);
      v19 = v23;
      v20 = v22;
    }
    *v8 = v19;
    if ( v20 )
    {
      MiWritePteShadow(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v19);
    }
LABEL_22:
    a4 = 1;
    goto LABEL_23;
  }
  if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  v21 = _InterlockedExchange64(v8, 0LL);
  if ( (unsigned __int64)v8 >= v16 && (unsigned __int64)v8 <= v17 )
  {
    MiWritePteShadow(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 0LL);
  }
  if ( (v21 & 0x20) != 0 )
  {
    goto LABEL_22;
  }
  a4 = 0;
LABEL_23:
  if ( v14 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
LABEL_7:
  if ( v6 < 0xFFFF800000000000uLL )
  {
    if ( *(__int64 *)(a3 + 40) < 0 )
    {
      MiUnlockPageTableCharges(48 * (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
    }
    ContainingPageTable = MiGetContainingPageTable(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    MiUnlockPageTableCharges(48 * ContainingPageTable - 0x220000000000LL, 2);
  }
  return a4;
}
