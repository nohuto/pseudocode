/*
 * XREFs of MiLockVirtualMemoryVa
 * Callers:
 *     NtLockVirtualMemory
 * Callees:
 *     KeYieldProcessorEx
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetEffectivePagePriorityThread
 *     MiGetWsleContents
 *     MiLockPageAndSetDirty
 *     MiLockPageTablePage
 *     MiReturnCommit
 *     MiReturnResavailToPrcb
 *     MiSetVaAgeListEx
 *     MiUnlockPageTableCharges
 *     MiUpdatePfnPriority
 */

__int64 __fastcall MiLockVirtualMemoryVa(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  __int64 v4; // r8
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // r9
  unsigned int v9; // ebx
  ULONG_PTR v10; // rsi
  __int64 v11; // r13
  unsigned int v12; // edi
  unsigned __int64 v13; // rax
  unsigned int v15; // r15d
  __int64 v16; // rax
  int v17; // eax
  unsigned int EffectivePagePriorityThread; // ebx
  unsigned int v19; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v4 = *(unsigned __int16 *)(v2 + 174);
  v5 = *((_QWORD *)qword_140E2EF88 + v4);
  v6 = (__int64)((_QWORD)a2 << 25) >> 16;
  if ( (MiGetWsleContents(a1, v6, v4, *a2) & 0xF) == 8 )
  {
    return 1073741849;
  }
  v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
  v9 = 0;
  v10 = 48 * v8 - 0x220000000000LL;
  if ( *(__int64 *)(v10 + 40) < 0 )
  {
    if ( !(unsigned int)MiLockPageTablePage(48 * v8 - 0x220000000000LL, 1) )
    {
      return (unsigned int)-1073741670;
    }
    v9 = 2;
  }
  v11 = 48
      * ((*(_QWORD *)((((v6 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  if ( !(unsigned int)MiLockPageTablePage(v11, 2) )
  {
    goto LABEL_6;
  }
  if ( !(unsigned int)MiChargeResident((ULONG_PTR *)v5, 1uLL, 512LL) )
  {
    v9 |= 1u;
LABEL_6:
    v12 = -1073741670;
    goto LABEL_7;
  }
  v15 = v9;
  v16 = *(_QWORD *)(v10 + 16);
  v9 |= 5u;
  if ( (v16 & 0x400) != 0 )
  {
    if ( *(__int64 *)(v10 + 40) < 0 && *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) == v5 )
    {
      if ( !(unsigned int)MiChargeCommit((ULONG_PTR *)v5, 1uLL, 0) )
      {
        v12 = -1073741523;
        goto LABEL_7;
      }
      v9 = v15 | 0xD;
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 23472));
    }
  }
  else if ( (v16 & 8) != 0 )
  {
    MiLockPageAndSetDirty(v10, 1);
  }
  v17 = MiSetVaAgeListEx(v2, v6, 1u, 8u, (*(_DWORD *)(a1 + 4) & 0x20) != 0 ? 1 : 3);
  if ( !v17 )
  {
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    MiUpdatePfnPriority(v10, EffectivePagePriorityThread, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)((*(_QWORD *)(a1 + 144) >> 3) + *(_QWORD *)(a1 + 136)) |= 1 << (*(_BYTE *)(a1 + 144) & 7);
    return 0;
  }
  v12 = (v17 & 1) != 0 ? -1073741748 : -1073741663;
LABEL_7:
  if ( (v9 & 2) != 0 )
  {
    MiUnlockPageTableCharges(48 * (*(_QWORD *)(v10 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  }
  if ( (v9 & 1) != 0 )
  {
    MiUnlockPageTableCharges(v11, 2);
  }
  if ( (v9 & 4) != 0 )
  {
    v13 = MiReturnResavailToPrcb((ULONG_PTR *)v5, 1uLL);
    if ( v13 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 22528), v13);
    }
  }
  if ( v9 >= 8 )
  {
    MiReturnCommit(v5, 1uLL, 0);
    _InterlockedDecrement64((volatile signed __int64 *)(v5 + 23472));
  }
  return v12;
}
