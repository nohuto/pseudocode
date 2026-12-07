/*
 * XREFs of MiCopyPageTablePageContents
 * Callers:
 *     MiReplacePageTablePage
 * Callees:
 *     MiIsPdeOrAboveAccessible
 *     MiLockTransitionLeafPageEx
 *     MiPteHasShadow
 *     MiReadPteShadow
 */

__int64 __fastcall MiCopyPageTablePageContents(__int64 a1, _QWORD *a2)
{
  ULONG_PTR v2; // rdi
  __int64 v4; // rbp
  __int64 v6; // r14
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int64 PteShadow; // rdx
  _KPROCESS *v12; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v14; // r8
  bool v15; // zf
  unsigned __int64 v16; // rax
  _BOOL8 v18; // r10
  __int64 v19; // r9

  v2 = a2[1];
  v4 = *(_QWORD *)(a1 + 24);
  v6 = a2[3];
  v7 = *(unsigned __int64 **)(a1 + 32);
  v8 = 0xFFFFF68000000000uLL;
  v9 = 0xFFFFF6FFFFFFFFFFuLL;
  while ( 2 )
  {
    v10 = (__int64)(v2 << 25) >> 16;
    while ( 1 )
    {
      PteShadow = *(_QWORD *)v2;
      if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (PteShadow & 1) == 0 )
        {
          goto LABEL_5;
        }
        if ( (PteShadow & 0x20) == 0 || (PteShadow & 0x42) == 0 )
        {
          v12 = MiPteHasShadow();
          if ( v12 )
          {
            KernelWaitTime = v12[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v14 = *(_QWORD *)(KernelWaitTime + 8 * ((v2 >> 3) & 0x1FF));
              if ( (v14 & 0x20) != 0 )
              {
                PteShadow |= 0x20uLL;
              }
              v15 = (v14 & 0x42) == 0;
              v8 = 0xFFFFF68000000000uLL;
              if ( !v15 )
              {
                PteShadow |= 0x42uLL;
              }
            }
          }
        }
      }
      if ( (PteShadow & 1) != 0 )
      {
        break;
      }
LABEL_5:
      if ( (PteShadow & 0xC00) != 0x800 )
      {
        goto LABEL_6;
      }
      v18 = *(_DWORD *)(a1 + 8) != 0;
      if ( v10 >= v8 && v10 <= v9 && !MiIsPdeOrAboveAccessible((unsigned __int64 *)v2, PteShadow, v8) )
      {
        _InterlockedIncrement(&dword_140EF95C4);
        return 3221225473LL;
      }
      v19 = MiLockTransitionLeafPageEx(v2, (char *)v18, 0LL);
      v8 = 0xFFFFF68000000000uLL;
      v9 = 0xFFFFF6FFFFFFFFFFuLL;
      if ( v19 )
      {
        PteShadow = *(_QWORD *)v2;
        if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(v2, PteShadow);
        }
        if ( (*(_QWORD *)(v19 + 40) & 0xFFFFFFFFFFLL) != v4 && (*(_QWORD *)(v19 + 40) & 0x10000000000LL) != 0 )
        {
          ++*(_DWORD *)(a1 + 12);
        }
        if ( (*(_BYTE *)(v19 + 34) & 0x20) != 0 )
        {
          _InterlockedIncrement(&dword_140EF95C0);
          _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return 3221225473LL;
        }
        ++*(_DWORD *)(a1 + 8);
        v9 = 0xFFFFF6FFFFFFFFFFuLL;
LABEL_6:
        if ( v4 == v6 )
        {
          goto LABEL_7;
        }
        goto LABEL_27;
      }
    }
    ++*(_DWORD *)a1;
    if ( (PteShadow & 0x80u) != 0LL )
    {
      goto LABEL_24;
    }
    v16 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
    if ( v16 == qword_140E363F8 )
    {
      ++*(_DWORD *)(a1 + 16);
    }
    else if ( v16 <= qword_140E2DB60
           && (*(_QWORD *)(48 * v16 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0
           && (*(_QWORD *)(48 * v16 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
    {
LABEL_24:
      ++*(_DWORD *)(a1 + 4);
    }
    if ( v4 == v6 )
    {
      goto LABEL_7;
    }
    PteShadow = *(_QWORD *)(((v2 - a2[1]) & 0xFFFFFFFFFFFFFFF8uLL) + a2[9]);
LABEL_27:
    if ( (PteShadow & 1) == 0 )
    {
      PteShadow = 0LL;
    }
LABEL_7:
    v2 += 8LL;
    *v7 = PteShadow;
    if ( (v2 & 0xFFF) != 0 )
    {
      ++v7;
      v8 = 0xFFFFF68000000000uLL;
      continue;
    }
    return 0LL;
  }
}
