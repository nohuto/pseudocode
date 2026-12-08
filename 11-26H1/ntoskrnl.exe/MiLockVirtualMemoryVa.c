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

__int64 __fastcall MiLockVirtualMemoryVa(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r9
  __int64 v7; // r9
  unsigned int v8; // ebx
  ULONG_PTR v9; // rsi
  __int64 v10; // r13
  unsigned int v11; // edi
  unsigned __int64 v12; // rax
  unsigned int v14; // r15d
  __int64 v15; // rax
  int v16; // eax
  unsigned int EffectivePagePriorityThread; // ebx
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v4 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v2 + 174));
  v5 = a2 << 25 >> 16;
  if ( (MiGetWsleContents(a1, v5) & 0xF) == 8 )
  {
    return 1073741849;
  }
  v7 = (v6 >> 12) & 0xFFFFFFFFFFLL;
  v8 = 0;
  v9 = 48 * v7 - 0x220000000000LL;
  if ( *(__int64 *)(v9 + 40) < 0 )
  {
    if ( !(unsigned int)MiLockPageTablePage(48 * v7 - 0x220000000000LL, 1) )
    {
      return (unsigned int)-1073741670;
    }
    v8 = 2;
  }
  v10 = 48
      * ((*(_QWORD *)((((v5 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  if ( !(unsigned int)MiLockPageTablePage(v10, 2) )
  {
    goto LABEL_6;
  }
  if ( !(unsigned int)MiChargeResident((ULONG_PTR *)v4, 1uLL, 512LL) )
  {
    v8 |= 1u;
LABEL_6:
    v11 = -1073741670;
    goto LABEL_7;
  }
  v14 = v8;
  v15 = *(_QWORD *)(v9 + 16);
  v8 |= 5u;
  if ( (v15 & 0x400) != 0 )
  {
    if ( *(__int64 *)(v9 + 40) < 0 && *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) == v4 )
    {
      if ( !(unsigned int)MiChargeCommit((ULONG_PTR *)v4, 1uLL, 0) )
      {
        v11 = -1073741523;
        goto LABEL_7;
      }
      v8 = v14 | 0xD;
      _InterlockedIncrement64((volatile signed __int64 *)(v4 + 23472));
    }
  }
  else if ( (v15 & 8) != 0 )
  {
    MiLockPageAndSetDirty(v9, 1);
  }
  v16 = MiSetVaAgeListEx(v2, v5, 1u, 8u, (*(_DWORD *)(a1 + 4) & 0x20) != 0 ? 1 : 3);
  if ( !v16 )
  {
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
    v18.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    MiUpdatePfnPriority(v9, EffectivePagePriorityThread, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)((*(_QWORD *)(a1 + 144) >> 3) + *(_QWORD *)(a1 + 136)) |= 1 << (*(_BYTE *)(a1 + 144) & 7);
    return 0;
  }
  v11 = (v16 & 1) != 0 ? -1073741748 : -1073741663;
LABEL_7:
  if ( (v8 & 2) != 0 )
  {
    MiUnlockPageTableCharges(48 * (*(_QWORD *)(v9 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  }
  if ( (v8 & 1) != 0 )
  {
    MiUnlockPageTableCharges(v10, 2);
  }
  if ( (v8 & 4) != 0 )
  {
    v12 = MiReturnResavailToPrcb((ULONG_PTR *)v4, 1uLL);
    if ( v12 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 22528), v12);
    }
  }
  if ( v8 >= 8 )
  {
    MiReturnCommit(v4, 1uLL, 0);
    _InterlockedDecrement64((volatile signed __int64 *)(v4 + 23472));
  }
  return v11;
}
