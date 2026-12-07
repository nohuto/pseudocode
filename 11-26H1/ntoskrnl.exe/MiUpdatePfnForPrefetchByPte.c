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

char __fastcall MiUpdatePfnForPrefetchByPte(unsigned __int64 a1, unsigned int a2, unsigned __int64 a3)
{
  unsigned int *v4; // r14
  unsigned __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rbx
  int v10; // r15d
  unsigned __int64 v11; // rdi
  ULONG_PTR v12; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbp
  __int64 v15; // rdi
  char v16; // cl
  unsigned __int8 v17; // al
  unsigned __int64 v18; // r9
  _DWORD *v19; // r10
  _QWORD *v20; // r11
  unsigned int v21; // r8d
  int v22; // esi
  __int64 v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rdx
  _KPROCESS *v30; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v32; // rdx
  bool v33; // zf
  __int64 v34; // rcx
  char v35; // cl
  _QWORD *v36; // r11
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 *v39; // r9
  __int64 PteShadow; // rax
  __int64 v41; // rcx
  unsigned int *v42; // r9
  unsigned __int64 v43; // r10
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // r11

  v4 = (unsigned int *)a3;
  v6 = (__int64)(a1 << 25) >> 16;
LABEL_2:
  v7 = 0xFFFFFFFFFFLL;
  v8 = 0xFFFFF6FB7DBED7F8uLL;
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)a1;
      if ( a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (v9 & 1) == 0 )
        {
          goto LABEL_58;
        }
        if ( (v9 & 0x20) == 0 || (v9 & 0x42) == 0 )
        {
          v30 = MiPteHasShadow();
          if ( v30 )
          {
            KernelWaitTime = v30[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v32 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
              if ( (v32 & 0x20) != 0 )
              {
                v9 |= 0x20uLL;
              }
              v33 = (v32 & 0x42) == 0;
              v7 = 0xFFFFFFFFFFLL;
              if ( !v33 )
              {
                v9 |= 0x42uLL;
              }
            }
          }
        }
      }
      if ( (v9 & 1) != 0 )
      {
        v10 = 6;
        v11 = v9;
        goto LABEL_6;
      }
LABEL_58:
      v13 = v9 & 0xC00;
      if ( v13 != 2048 )
      {
        return v13;
      }
      LODWORD(v13) = MiInvalidPteConforms(v9);
      if ( !(_DWORD)v13 )
      {
        return v13;
      }
      v11 = !qword_140E2DB00 || (v9 & 0x10) != 0 ? v9 : v9 & qword_140E2DB08;
      v10 = 2;
LABEL_6:
      v12 = v7 & (v11 >> 12);
      LOBYTE(v13) = MiSafeLockPage(v12, v7, a3, v8);
      v14 = (unsigned __int8)v13;
      if ( (_BYTE)v13 == 17 )
      {
        return v13;
      }
      v15 = 48 * v12;
      if ( (*(_QWORD *)(v15 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) != a1
        && (*(__int64 *)(v15 - 0x21FFFFFFFFD8LL) >= 0 || a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        LOBYTE(v13) = 24;
        _InterlockedAnd64((volatile signed __int64 *)(v15 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v14 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v13) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v14);
          }
          __writecr8(v14);
        }
        return v13;
      }
      v16 = *(_BYTE *)(v15 - 0x21FFFFFFFFDELL);
      v17 = v16 & 7;
      if ( v10 != 6 )
      {
        break;
      }
      if ( v17 == 6 )
      {
        goto LABEL_10;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v15 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v14 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v14);
        }
        __writecr8(v14);
      }
      v8 = 0xFFFFF6FB7DBED7F8uLL;
      v7 = 0xFFFFFFFFFFLL;
      if ( a1 >= 0xFFFFF68000000000uLL )
      {
        a3 = 0xFFFFF6FFFFFFFFFFuLL;
        if ( a1 <= 0xFFFFF6FFFFFFFFFFuLL && (v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL) )
        {
          LODWORD(v13) = MiGetSystemRegionType(v6);
          if ( (_DWORD)v13 != 8 )
          {
            goto LABEL_2;
          }
          return v13;
        }
      }
    }
    if ( (v16 & 6) != 0 && v17 <= 4u && (*(_QWORD *)(v15 - 0x21FFFFFFFFE8LL) & 0x4000000000000000LL) == 0 )
    {
      break;
    }
LABEL_30:
    _InterlockedAnd64((volatile signed __int64 *)(v15 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
    v8 = 0xFFFFF6FB7DBED7F8uLL;
    v7 = 0xFFFFFFFFFFLL;
    if ( (unsigned __int8)v14 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v14);
      }
      __writecr8(v14);
      goto LABEL_2;
    }
  }
LABEL_10:
  v18 = v15 - 0x220000000000LL;
  LOBYTE(v13) = 0;
  if ( a1 >= 0xFFFFF68000000000uLL )
  {
    LOBYTE(v13) = -1;
    if ( a1 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v29 = *(_QWORD *)a1;
      LOBYTE(v13) = 0;
      if ( a1 >= 0xFFFFF6FB7DBED000uLL )
      {
        LOBYTE(v13) = -8;
        if ( a1 <= 0xFFFFF6FB7DBED7F8uLL && (v29 & 1) != 0 && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
        {
          v13 = (unsigned __int64)MiPteHasShadow();
          if ( v13 )
          {
            v34 = *(_QWORD *)(v13 + 1288);
            if ( v34 )
            {
              v13 = (a1 >> 3) & 0x1FF;
              a3 = *(_QWORD *)(v34 + 8 * v13);
              if ( (a3 & 0x20) != 0 )
              {
                v29 |= 0x20uLL;
              }
              if ( (a3 & 0x42) != 0 )
              {
                v29 |= 0x42uLL;
              }
            }
          }
        }
      }
      if ( v9 != v29 )
      {
        goto LABEL_30;
      }
    }
  }
  if ( !v18 )
  {
    return v13;
  }
  v19 = (_DWORD *)(v15 - 0x21FFFFFFFFE0LL);
  v20 = (_QWORD *)(v15 - 0x21FFFFFFFFD8LL);
  v21 = *(_DWORD *)(v15 - 0x21FFFFFFFFE0LL);
  v22 = 0;
  v23 = 0x2AAAAAAAAAAAAAABLL;
  if ( (*(_QWORD *)(v15 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_80;
  }
  if ( (*v19 & 0x8000000) == 0 )
  {
    goto LABEL_14;
  }
  if ( v18 < 0xFFFFDE0000000000uLL
    || v18 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn(v15 / 48, (__int64)((unsigned __int128)(v15 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_80:
    v24 = 5;
  }
  else if ( (v21 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v18) != 9 )
  {
LABEL_14:
    v24 = HIBYTE(v21) & 7;
  }
  else
  {
    v24 = 5;
  }
  if ( a2 != v24 && a2 >= v24 )
  {
    v35 = *(_BYTE *)(v15 - 0x21FFFFFFFFDELL) & 7;
    if ( v35 == 2 )
    {
      if ( v24
        || (*(_DWORD *)(v15 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0
        || (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*v20 >> 43) & 0x3FFLL)), v23)
        || (v37 = *(_QWORD *)(v15 - 0x21FFFFFFFFF0LL), (v37 & 8) == 0)
        || (unsigned __int16)v37 >> 12 != *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*v36 >> 43) & 0x3FFLL)) + 1316LL) )
      {
        MiRelinkStandbyPage(v18, a2);
      }
    }
    else if ( (*(_QWORD *)(v15 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      *(_DWORD *)(v15 - 0x21FFFFFFFFE0LL) = ((char)a2 << 24) ^ (*v19 ^ ((char)a2 << 24)) & 0xF8FFFFFF;
    }
  }
  if ( v4 && (*(_BYTE *)(v15 - 0x21FFFFFFFFDELL) & 7) == 2 )
  {
    v38 = *(_QWORD *)(v15 - 0x21FFFFFFFFF0LL) >> 16;
    if ( (*(_QWORD *)(v15 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0 )
    {
      v38 = *(_QWORD *)(v15 - 0x21FFFFFFFFF0LL) >> 2;
    }
    if ( (v38 & 1) != 0 )
    {
      v39 = (__int64 *)(v15 - 0x21FFFFFFFFF0LL);
      PteShadow = *(_QWORD *)(v15 - 0x21FFFFFFFFF0LL);
      if ( (unsigned __int64)(v15 - 0x21FFFFFFFFF0LL) >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v39 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v15 - 0x21FFFFFFFFF0LL, *(_QWORD *)(v15 - 0x21FFFFFFFFF0LL));
      }
      v41 = -65537LL;
      v22 = 1;
      if ( (PteShadow & 0x400) != 0 )
      {
        v41 = -5LL;
      }
      *v39 = v41 & PteShadow;
    }
  }
  LOBYTE(v13) = -1;
  _InterlockedAnd64((volatile signed __int64 *)(v15 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v14 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v13) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v14);
    }
    __writecr8(v14);
  }
  if ( v22 )
  {
    v25 = v4[1];
    v26 = v15 / 48;
    if ( !(_DWORD)v25 )
    {
      goto LABEL_24;
    }
    v42 = &v4[2 * (unsigned int)(v25 - 1) + 4];
    if ( !v42 )
    {
      goto LABEL_24;
    }
    v43 = *(_QWORD *)v42;
    if ( (*(_QWORD *)v42 & 0xC00LL) != 0 )
    {
      goto LABEL_24;
    }
    v44 = *(_QWORD *)v42 & 0x3FFLL;
    if ( v44 == 1023 )
    {
      goto LABEL_24;
    }
    v45 = v44 + 1;
    v46 = v43 >> 12;
    if ( v26 == (v43 >> 12) + v44 + 1 )
    {
      v13 = v45 ^ (v43 ^ v45) & 0xFFFFFFFFFFFFFC00uLL;
      *(_QWORD *)v42 = v13;
      return v13;
    }
    LOBYTE(v13) = v46 - 1;
    if ( v26 == v46 - 1 )
    {
      *(_QWORD *)v42 = (v26 << 12) | v45 & 0x3FF;
    }
    else
    {
LABEL_24:
      v27 = v26 << 12;
      *(_QWORD *)&v4[2 * v25 + 4] = v27;
      v28 = *v4;
      ++v4[1];
      LODWORD(v13) = v28 >> 3;
      if ( v4[1] == (_DWORD)v13 )
      {
        LOBYTE(v13) = MiIssuePageHeatList((int *)v4, v27, v25);
      }
    }
  }
  return v13;
}
