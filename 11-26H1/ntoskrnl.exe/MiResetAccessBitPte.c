/*
 * XREFs of MiResetAccessBitPte
 * Callers:
 *     <none>
 * Callees:
 *     MiAcquirePrcbAgeTrimLists
 *     MiClearPteAccessed
 *     MiDemoteCombinedPte
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiIsPageTableLocked
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiSetVaAgeListEx
 */

__int64 __fastcall MiResetAccessBitPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // r13
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r8
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r12
  __int64 *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // ebp
  __int64 v15; // rbx
  _KPROCESS *v17; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  unsigned __int64 PteShadow; // rax
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  ULONG_PTR *v24; // rax
  int PagePrivilege; // eax
  _DWORD *v26; // rcx

  v3 = *(_QWORD *)(a1 + 184);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v6 & 1) != 0
    && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
  {
    v17 = MiPteHasShadow();
    if ( v17 )
    {
      KernelWaitTime = v17[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v19 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v19 & 0x20) != 0 )
        {
          v6 |= 0x20uLL;
        }
        if ( (v19 & 0x42) != 0 )
        {
          v6 |= 0x42uLL;
        }
      }
    }
  }
  if ( (v6 & 0x20) != 0 )
  {
    v7 = 48 * ((v6 >> 12) & 0xFFFFFFFFFFLL);
    if ( !a3
      || (*(_QWORD *)(v7 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 && !(unsigned int)MiIsPageTableLocked(v5, a2) )
    {
      v8 = *(_QWORD *)(v7 - 0x21FFFFFFFFF8LL);
      if ( v8 > 0
        && (*(_QWORD *)(v7 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) == 0
        && (unsigned int)MiDemoteCombinedPte(v5, a2, v8 | 0x8000000000000000uLL) )
      {
        v6 = *(_QWORD *)a2;
      }
      v9 = (__int64)(a2 << 25) >> 16;
      if ( !*(_QWORD *)(v3 + 24) )
      {
        goto LABEL_8;
      }
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
      {
        if ( (MiGetPagePrivilege(48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) != 0 )
        {
LABEL_58:
          if ( *(_QWORD *)(v3 + 24) == 1LL )
          {
            MiAcquirePrcbAgeTrimLists(v5, (__int64 **)(v3 + 8));
          }
          v26 = *(_DWORD **)(v3 + 24);
          *(_QWORD *)&v26[2 * (*v26)++ + 2] = v9 & 0xFFFFFFFFFFFFF000uLL;
          return 0LL;
        }
      }
      else if ( v9 < 0x7FFFFFFF0000LL )
      {
        if ( *(_QWORD *)(v5 + 624) )
        {
          goto LABEL_58;
        }
        PagePrivilege = MiGetPagePrivilege(48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL);
        if ( PagePrivilege )
        {
          if ( (*(_BYTE *)(v5 - 656) & 1) != 0 || (PagePrivilege & 8) == 0 )
          {
            goto LABEL_58;
          }
        }
      }
LABEL_8:
      v10 = v7 - 0x220000000000LL;
      if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v11 = (__int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v12 = *v11;
        if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL
          && (v12 & 1) != 0
          && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
        {
          MiPteHasShadow();
        }
        LODWORD(v13) = HIBYTE(v12) & 0xF;
      }
      else
      {
        v20 = (__int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        PteShadow = *v20;
        if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v20 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v20, *v20);
        }
        v13 = (*(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 46) & 7LL;
      }
      if ( (_DWORD)v13 != 7 )
      {
        goto LABEL_12;
      }
      v22 = *(_DWORD *)(v7 - 0x21FFFFFFFFE0LL);
      if ( (*(_QWORD *)(v7 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
      {
        goto LABEL_72;
      }
      if ( (*(_DWORD *)(v7 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
      {
LABEL_47:
        v23 = HIBYTE(v22) & 7;
        goto LABEL_48;
      }
      if ( v10 < 0xFFFFDE0000000000uLL
        || v10 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
        || MiIsDecayPfn(v7 / 48, (__int64)((unsigned __int128)(v7 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
      {
LABEL_72:
        v23 = 5;
      }
      else
      {
        if ( (v22 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v10) != 9 )
        {
          goto LABEL_47;
        }
        v23 = 5;
      }
LABEL_48:
      if ( (*(_DWORD *)(v5 + 184) & 0xF) == 1 )
      {
        v24 = &MiSystemPartition;
      }
      else
      {
        v24 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v5 + 174));
      }
      if ( v23 < *((_DWORD *)v24 + 4540) )
      {
        v14 = 0;
LABEL_14:
        v15 = 0LL;
        if ( *(_DWORD *)(v3 + 4) )
        {
          if ( !*(_QWORD *)(v3 + 8) )
          {
            MiAcquirePrcbAgeTrimLists(v5, (__int64 **)(v3 + 8));
          }
          v15 = *(_QWORD *)(v3 + 8);
        }
        if ( (unsigned int)MiClearPteAccessed(v5, v10, a2, v15, *(_DWORD *)v3 != 0) && v14 && *(_DWORD *)v3 && !v15 )
        {
          MiLogPageAccess(v5, a2);
        }
        return 0LL;
      }
LABEL_12:
      v14 = 1;
      if ( (unsigned int)(v13 - 1) <= 5 )
      {
        MiSetVaAgeListEx(v5, (__int64)(a2 << 25) >> 16, 1u, 0, 0);
      }
      goto LABEL_14;
    }
  }
  return 0LL;
}
