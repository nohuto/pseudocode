/*
 * XREFs of MiFilterCrashDumpPte
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiIsPageSecured
 *     MiPteHasShadow
 */

__int64 __fastcall MiFilterCrashDumpPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v7; // r15
  unsigned __int64 LeafVa; // rax
  int SystemRegionType; // eax
  unsigned __int64 v10; // rbx
  _KPROCESS *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  int v17; // eax
  bool v18; // sf
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r8
  unsigned __int64 v23; // rbx

  v3 = *(_QWORD *)(a1 + 184);
  v7 = *(_QWORD *)v3;
  if ( a3 == 3 && (*(_DWORD *)a1 & 0x11000) != 0 )
  {
    LeafVa = MiGetLeafVa(a2);
    SystemRegionType = MiGetSystemRegionType(LeafVa);
    if ( SystemRegionType == 7 || (*(_DWORD *)(v7 + 40) & 4) != 0 && SystemRegionType == 3 )
    {
      return 1LL;
    }
  }
  v10 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v10 & 1) != 0
    && ((v10 & 0x20) == 0 || (v10 & 0x42) == 0) )
  {
    v11 = MiPteHasShadow();
    if ( v11 )
    {
      KernelWaitTime = v11[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v14 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v14 & 0x20) != 0 )
        {
          v12 |= 0x20uLL;
        }
        v10 = v12 | 0x42;
        if ( (v14 & 0x42) == 0 )
        {
          v10 = v12;
        }
      }
    }
  }
  if ( !a3 )
  {
    if ( (*(_DWORD *)(v3 + 8) & 1) == 0 )
    {
      if ( (v10 & 1) == 0 )
      {
        if ( (v10 & 0xC00) != 0x800 )
        {
          return 0LL;
        }
        if ( qword_140E2DB00 && (v10 & 0x10) == 0 )
        {
          v10 &= qword_140E2DB08;
        }
      }
      v23 = (v10 >> 12) & 0xFFFFFFFFFFLL;
      if ( v23 > qword_140E2DB60
        || ((*(_QWORD *)(48 * v23 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0
        || (unsigned int)MiIsPageSecured(48 * v23 - 0x220000000000LL)
        || (unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) == 8
        && (*(_QWORD *)(48 * v23 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
        && (*(_QWORD *)(48 * v23 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
        && ((*(_QWORD *)(48 * v23 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 0
         || (*(_BYTE *)(48 * v23 - 0x21FFFFFFFFDELL) & 7) != 6
         || (*(_QWORD *)(48 * v23 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL) )
      {
        return 0LL;
      }
      v17 = guard_dispatch_icall_no_overrides(v7, v23, 1LL);
      if ( v17 >= 0 )
      {
        return 0LL;
      }
      v18 = *(int *)(v3 + 12) < 0;
      goto LABEL_49;
    }
    return 0LL;
  }
  if ( (v10 & 1) == 0 )
  {
    return 0LL;
  }
  v15 = (v10 >> 12) & 0xFFFFFFFFFFLL;
  if ( v15 > qword_140E2DB60 || ((*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    return 1LL;
  }
  if ( (v10 & 0x80u) != 0LL )
  {
    if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
    {
      return 0LL;
    }
    MiGetLeafVa(a2);
    v19 = MiGetLeafVa(a2 + 8) - 1;
    v15 = (__int64)(*(_QWORD *)(a1 + 96) << 25) >> 16;
    if ( v20 >= v15 )
    {
      v15 = v20;
    }
    v21 = ((__int64)(*(_QWORD *)(a1 + 128) << 25) >> 16) | 0xFFF;
    if ( v19 <= v21 )
    {
      v21 = v19;
    }
    v16 = (v21 - v15 + 1) >> 12;
  }
  else
  {
    v16 = 1LL;
  }
  v17 = guard_dispatch_icall_no_overrides(v7, v15, v16);
  if ( v17 < 0 )
  {
    v18 = *(int *)(v3 + 12) < 0;
LABEL_49:
    if ( !v18 )
    {
      *(_DWORD *)(v3 + 12) = v17;
    }
  }
  return 0LL;
}
