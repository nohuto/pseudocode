/*
 * XREFs of MiTrimSharedPage
 * Callers:
 *     MiFileOnlyPfnMarkedBad
 *     MiTradePage
 *     MiWalkImageReleasePage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiClusterVadFull
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsection
 *     MiGetSubsectionFromPte
 *     MiIncrementModifiedWriteCount
 *     MiReferencePfBackedSection
 *     MiReferenceSubsection
 *     MiReleaseControlAreaWaiters
 *     MiTrimSection
 */

__int64 __fastcall MiTrimSharedPage(unsigned __int64 a1, unsigned __int8 a2, int a3)
{
  __int64 v3; // r10
  unsigned __int64 v6; // rbp
  int v7; // ecx
  unsigned __int64 v8; // r10
  int v9; // r8d
  unsigned int v10; // eax
  int v11; // r12d
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 SubsectionFromPte; // r12
  _DWORD *v16; // rsi
  LONG *v17; // r15
  int v18; // ecx
  int v20; // edx
  int v21; // ecx
  bool v22; // zf
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v24; // rcx
  LONG *v25; // rbp
  KIRQL v26; // al
  __int64 *v27; // rbx
  __int64 *v28; // rsi
  __int64 v29; // rcx
  __int64 *v30; // r13
  __int64 *v31; // r12
  __int64 v32; // rdx
  __int64 v33; // r15
  unsigned int v34; // ebx
  _QWORD *v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rdx
  _QWORD v38[5]; // [rsp+20h] [rbp-58h] BYREF
  int v39; // [rsp+48h] [rbp-30h]
  int v40; // [rsp+4Ch] [rbp-2Ch]
  unsigned __int64 v41; // [rsp+80h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  v6 = a2;
  v40 = 0;
  v7 = a3 & 0x80000;
  v8 = v3 | 0x8000000000000000uLL;
  v41 = v8;
  v9 = (a3 & 0x80000) != 0 ? 2 : 0;
  if ( (a3 & 0x20000) != 0 )
  {
    v9 = v7 != 0 ? 6 : 4;
  }
  v10 = v9 | 8;
  if ( (a3 & 0x10000000) == 0 )
  {
    v10 = v9;
  }
  v11 = a3 & 0x800000;
  if ( (a3 & 0x800000) != 0 && (a3 & 0x8000000) == 0 )
  {
    v10 |= 0x10u;
  }
  v12 = v10 | 0x40;
  if ( (a3 & 0x1000000) == 0 )
  {
    v12 = v10;
  }
  v13 = v12 | 0x80;
  if ( (a3 & 0x2000000) == 0 )
  {
    v13 = v12;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 )
  {
    SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
    if ( (*(_DWORD *)(SubsectionFromPte + 32) & 0x20000) != 0 )
    {
LABEL_14:
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v14) = v6;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
        }
        __writecr8(v6);
      }
      _InterlockedIncrement(&dword_140EF95DC);
      return 1LL;
    }
    v16 = *(_DWORD **)SubsectionFromPte;
    v17 = (LONG *)(*(_QWORD *)SubsectionFromPte + 72LL);
    ExAcquireSpinLockExclusiveAtDpcLevel(v17);
    v18 = v16[14];
    if ( v18 & 1 | ((v18 & 2) != 0) )
    {
LABEL_13:
      ExReleaseSpinLockExclusiveFromDpcLevel(v17);
      goto LABEL_14;
    }
    v30 = 0LL;
    if ( (v18 & 0x20) == 0 )
    {
      if ( (*(_DWORD *)(SubsectionFromPte + 32) & 0x10000) != 0
        || !*(_QWORD *)(SubsectionFromPte + 8)
        || *(_DWORD *)(SubsectionFromPte + 108) )
      {
        goto LABEL_13;
      }
      MiReferenceSubsection((__int64 *)SubsectionFromPte, 0LL);
      v30 = (__int64 *)SubsectionFromPte;
    }
    v31 = MiIncrementModifiedWriteCount((__int64)v16);
    ExReleaseSpinLockExclusiveFromDpcLevel(v17);
    if ( !v16 )
    {
      goto LABEL_14;
    }
    v33 = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v6 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v32) = v6;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v32);
      }
      __writecr8(v6);
    }
    MiReleaseControlAreaWaiters(v31);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v6 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = v6;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        v8 = v41;
      }
      __writecr8(v6);
    }
    v35 = (_QWORD *)MiReferencePfBackedSection(v8);
    v33 = (__int64)v35;
    if ( !v35 )
    {
      _InterlockedIncrement(&dword_140EF95E0);
      return 1LL;
    }
    v16 = (_DWORD *)*v35;
    v30 = 0LL;
    if ( v11 && (int)v16[14] < 0 && (unsigned int)MiClusterVadFull(a1, 16LL, (__int64)v35) )
    {
      _InterlockedIncrement(&dword_140EF95B4);
      v36 = MiDecrementModifiedWriteCount((__int64)v16, 0);
      if ( v36 )
      {
        MiReleaseControlAreaWaiters(v36);
      }
      return 1LL;
    }
  }
  v34 = v13 | 0x100;
  v38[0] = v16;
  v38[1] = v41;
  v38[2] = v41;
  v38[3] = v33;
  v38[4] = v33;
  v39 = 0;
  v20 = MiTrimSection(v38, 0LL, v34);
  if ( v20 || (*(_DWORD *)(a1 + 32) & 0x70000) == 0x60000 )
  {
    v20 = MiTrimSection(v38, 0LL, v34);
    if ( v20 || (*(_DWORD *)(a1 + 32) & 0x70000) == 0x60000 )
    {
      _InterlockedIncrement(&dword_140EF95F0);
    }
    else
    {
      _InterlockedIncrement(&dword_140EF953C);
    }
  }
  v21 = v16[14];
  if ( v20 )
  {
    if ( (v21 & 0x20) != 0 )
    {
      v23 = (volatile signed __int32 *)&unk_140EF95E4;
      goto LABEL_28;
    }
    v22 = (v21 & 0x80u) == 0;
    v23 = (volatile signed __int32 *)&unk_140EF95E8;
    v24 = (volatile signed __int32 *)&unk_140EF95EC;
  }
  else
  {
    if ( (v21 & 0x20) != 0 )
    {
      v23 = (volatile signed __int32 *)&unk_140EF9534;
      goto LABEL_28;
    }
    v22 = (v21 & 0x80u) == 0;
    v23 = (volatile signed __int32 *)&unk_140EF9538;
    v24 = (volatile signed __int32 *)&unk_140EF9540;
  }
  if ( v22 )
  {
    v23 = v24;
  }
LABEL_28:
  _InterlockedIncrement(v23);
  if ( v30 )
  {
    MiDecrementSubsection(v30);
  }
  v25 = v16 + 18;
  v26 = ExAcquireSpinLockExclusive(v16 + 18);
  --v16[19];
  v27 = 0LL;
  v28 = (__int64 *)(v16 + 20);
  v29 = *v28;
  if ( *v28 )
  {
    do
    {
      v37 = *(_QWORD *)v29;
      if ( (*(_DWORD *)(v29 + 8) & 8) != 0 )
      {
        *(_QWORD *)v29 = v27;
        v27 = (__int64 *)v29;
        *v28 = v37;
      }
      else
      {
        v28 = (__int64 *)v29;
      }
      v29 = v37;
    }
    while ( v37 );
  }
  if ( v26 != 17 )
  {
    ExReleaseSpinLockExclusive(v25, v26);
  }
  if ( v27 )
  {
    MiReleaseControlAreaWaiters(v27);
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x70000) == 0x60000 )
  {
    _InterlockedIncrement(&dword_140EF95F4);
    return 1LL;
  }
  _InterlockedIncrement(&dword_140EF952C);
  return 2LL;
}
