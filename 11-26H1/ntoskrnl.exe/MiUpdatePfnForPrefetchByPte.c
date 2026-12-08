/*
 * XREFs of MiUpdatePfnForPrefetchByPte
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiSystemFault
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiInvalidPteConforms
 *     MiIsDecayPfn
 *     MiIsPartitionCachingMemory
 *     MiIssuePageHeatList
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiRelinkStandbyPage
 *     MiSafeLockPage
 */

char __fastcall MiUpdatePfnForPrefetchByPte(unsigned __int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // r15d
  unsigned __int64 v10; // rdi
  ULONG_PTR v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbp
  __int64 v14; // rdi
  char v15; // cl
  unsigned __int8 v16; // al
  unsigned __int64 v17; // r9
  _DWORD *v18; // r10
  _QWORD *v19; // r11
  unsigned int v20; // r8d
  int v21; // esi
  unsigned int v22; // r8d
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rdx
  _KPROCESS *v28; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v30; // rdx
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // cl
  _QWORD *v35; // r11
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 *v38; // r9
  __int64 PteShadow; // rax
  __int64 v40; // rcx
  unsigned int *v41; // r9
  unsigned __int64 v42; // r10
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned __int64 v45; // r11

  v6 = (__int64)(a1 << 25) >> 16;
LABEL_2:
  v7 = 0xFFFFFFFFFFLL;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)a1;
      if ( a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (v8 & 1) == 0 )
        {
          goto LABEL_58;
        }
        if ( (v8 & 0x20) == 0 || (v8 & 0x42) == 0 )
        {
          v28 = MiPteHasShadow();
          if ( v28 )
          {
            KernelWaitTime = v28[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v30 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
              if ( (v30 & 0x20) != 0 )
              {
                v8 |= 0x20uLL;
              }
              v31 = (v30 & 0x42) == 0;
              v7 = 0xFFFFFFFFFFLL;
              if ( !v31 )
              {
                v8 |= 0x42uLL;
              }
            }
          }
        }
      }
      if ( (v8 & 1) != 0 )
      {
        v9 = 6;
        v10 = v8;
        goto LABEL_6;
      }
LABEL_58:
      v12 = v8 & 0xC00;
      if ( v12 != 2048 )
      {
        return v12;
      }
      LODWORD(v12) = MiInvalidPteConforms(v8);
      if ( !(_DWORD)v12 )
      {
        return v12;
      }
      v10 = !qword_140E2DB00 || (v8 & 0x10) != 0 ? v8 : v8 & qword_140E2DB08;
      v9 = 2;
LABEL_6:
      v11 = v7 & (v10 >> 12);
      LOBYTE(v12) = MiSafeLockPage(v11);
      v13 = (unsigned __int8)v12;
      if ( (_BYTE)v12 == 17 )
      {
        return v12;
      }
      v14 = 48 * v11;
      if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) != a1
        && (*(__int64 *)(v14 - 0x21FFFFFFFFD8LL) >= 0 || a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        LOBYTE(v12) = 24;
        _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v13 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v12) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v13);
          }
          __writecr8(v13);
        }
        return v12;
      }
      v15 = *(_BYTE *)(v14 - 0x21FFFFFFFFDELL);
      v16 = v15 & 7;
      if ( v9 != 6 )
      {
        break;
      }
      if ( v16 == 6 )
      {
        goto LABEL_10;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v13 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v13);
        }
        __writecr8(v13);
      }
      v7 = 0xFFFFFFFFFFLL;
      if ( a1 >= 0xFFFFF68000000000uLL
        && a1 <= 0xFFFFF6FFFFFFFFFFuLL
        && (v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        LODWORD(v12) = MiGetSystemRegionType(v6);
        if ( (_DWORD)v12 != 8 )
        {
          goto LABEL_2;
        }
        return v12;
      }
    }
    if ( (v15 & 6) != 0 && v16 <= 4u && (*(_QWORD *)(v14 - 0x21FFFFFFFFE8LL) & 0x4000000000000000LL) == 0 )
    {
      break;
    }
LABEL_30:
    _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
    v7 = 0xFFFFFFFFFFLL;
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v13);
      }
      __writecr8(v13);
      goto LABEL_2;
    }
  }
LABEL_10:
  v17 = v14 - 0x220000000000LL;
  LOBYTE(v12) = 0;
  if ( a1 >= 0xFFFFF68000000000uLL )
  {
    LOBYTE(v12) = -1;
    if ( a1 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v27 = *(_QWORD *)a1;
      LOBYTE(v12) = 0;
      if ( a1 >= 0xFFFFF6FB7DBED000uLL )
      {
        LOBYTE(v12) = -8;
        if ( a1 <= 0xFFFFF6FB7DBED7F8uLL && (v27 & 1) != 0 && ((v27 & 0x20) == 0 || (v27 & 0x42) == 0) )
        {
          v12 = (unsigned __int64)MiPteHasShadow();
          if ( v12 )
          {
            v32 = *(_QWORD *)(v12 + 1288);
            if ( v32 )
            {
              v12 = (a1 >> 3) & 0x1FF;
              v33 = *(_QWORD *)(v32 + 8 * v12);
              if ( (v33 & 0x20) != 0 )
              {
                v27 |= 0x20uLL;
              }
              if ( (v33 & 0x42) != 0 )
              {
                v27 |= 0x42uLL;
              }
            }
          }
        }
      }
      if ( v8 != v27 )
      {
        goto LABEL_30;
      }
    }
  }
  if ( !v17 )
  {
    return v12;
  }
  v18 = (_DWORD *)(v14 - 0x21FFFFFFFFE0LL);
  v19 = (_QWORD *)(v14 - 0x21FFFFFFFFD8LL);
  v20 = *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL);
  v21 = 0;
  if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_80;
  }
  if ( (*v18 & 0x8000000) == 0 )
  {
    goto LABEL_14;
  }
  if ( v17 < 0xFFFFDE0000000000uLL || v17 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL || MiIsDecayPfn(v14 / 48) )
  {
LABEL_80:
    v22 = 5;
  }
  else if ( (v20 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v17) != 9 )
  {
LABEL_14:
    v22 = HIBYTE(v20) & 7;
  }
  else
  {
    v22 = 5;
  }
  if ( a2 != v22 && a2 >= v22 )
  {
    v34 = *(_BYTE *)(v14 - 0x21FFFFFFFFDELL) & 7;
    if ( v34 == 2 )
    {
      if ( v22
        || (*(_DWORD *)(v14 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0
        || (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*v19 >> 43) & 0x3FFLL)))
        || (v36 = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL), (v36 & 8) == 0)
        || (unsigned __int16)v36 >> 12 != *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*v35 >> 43) & 0x3FFLL)) + 1316LL) )
      {
        MiRelinkStandbyPage(v17, a2);
      }
    }
    else if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) = ((char)a2 << 24) ^ (*v18 ^ ((char)a2 << 24)) & 0xF8FFFFFF;
    }
  }
  if ( a3 && (*(_BYTE *)(v14 - 0x21FFFFFFFFDELL) & 7) == 2 )
  {
    v37 = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) >> 16;
    if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0 )
    {
      v37 = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) >> 2;
    }
    if ( (v37 & 1) != 0 )
    {
      v38 = (__int64 *)(v14 - 0x21FFFFFFFFF0LL);
      PteShadow = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL);
      if ( (unsigned __int64)(v14 - 0x21FFFFFFFFF0LL) >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v38 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v14 - 0x21FFFFFFFFF0LL, *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL));
      }
      v40 = -65537LL;
      v21 = 1;
      if ( (PteShadow & 0x400) != 0 )
      {
        v40 = -5LL;
      }
      *v38 = v40 & PteShadow;
    }
  }
  LOBYTE(v12) = -1;
  _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v13 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v13);
    }
    __writecr8(v13);
  }
  if ( v21 )
  {
    v23 = a3[1];
    v24 = v14 / 48;
    if ( !(_DWORD)v23 )
    {
      goto LABEL_24;
    }
    v41 = &a3[2 * (unsigned int)(v23 - 1) + 4];
    if ( !v41 )
    {
      goto LABEL_24;
    }
    v42 = *(_QWORD *)v41;
    if ( (*(_QWORD *)v41 & 0xC00LL) != 0 )
    {
      goto LABEL_24;
    }
    v43 = *(_QWORD *)v41 & 0x3FFLL;
    if ( v43 == 1023 )
    {
      goto LABEL_24;
    }
    v44 = v43 + 1;
    v45 = v42 >> 12;
    if ( v24 == (v42 >> 12) + v43 + 1 )
    {
      v12 = v44 ^ (v42 ^ v44) & 0xFFFFFFFFFFFFFC00uLL;
      *(_QWORD *)v41 = v12;
      return v12;
    }
    LOBYTE(v12) = v45 - 1;
    if ( v24 == v45 - 1 )
    {
      *(_QWORD *)v41 = (v24 << 12) | v44 & 0x3FF;
    }
    else
    {
LABEL_24:
      v25 = v24 << 12;
      *(_QWORD *)&a3[2 * v23 + 4] = v25;
      v26 = *a3;
      ++a3[1];
      LODWORD(v12) = v26 >> 3;
      if ( a3[1] == (_DWORD)v12 )
      {
        LOBYTE(v12) = MiIssuePageHeatList((int *)a3, v25, v23);
      }
    }
  }
  return v12;
}
