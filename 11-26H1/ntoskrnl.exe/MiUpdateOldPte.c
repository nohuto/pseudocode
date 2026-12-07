/*
 * XREFs of MiUpdateOldPte
 * Callers:
 *     <none>
 * Callees:
 *     MiAcquirePrcbAgeTrimLists
 *     MiDemoteCombinedPte
 *     MiGetPagePrivilege
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiUpdateOldPteWorker
 */

__int64 __fastcall MiUpdateOldPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // r13
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  _QWORD *v9; // r15
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  __int64 *v12; // r8
  __int64 v13; // rdx
  char v14; // dl
  __int64 v15; // rdi
  __int64 result; // rax
  _KPROCESS *v17; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  unsigned __int64 PteShadow; // rax
  int v22; // eax
  int PagePrivilege; // eax
  _DWORD *v24; // rcx

  if ( a3 >= 1 )
  {
    return 0LL;
  }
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
  v7 = 0xFFFFDE0000000000uLL;
  v8 = 0xFFFFFFFFFFLL;
  v9 = (_QWORD *)(48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  v10 = v9[1];
  if ( v10 > 0 && (v9[5] & 0x10000000000LL) == 0 )
  {
    v22 = MiDemoteCombinedPte(v5, a2, v10 | 0x8000000000000000uLL);
    v7 = 0xFFFFDE0000000000uLL;
    v8 = 0xFFFFFFFFFFLL;
    if ( v22 )
    {
      v6 = *(_QWORD *)a2;
    }
  }
  v11 = (__int64)(a2 << 25) >> 16;
  if ( v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v12 = (__int64 *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v13 = *v12;
    if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v12 <= 0xFFFFF6FB7DBED7F8uLL
      && (v13 & 1) != 0
      && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
    {
      MiPteHasShadow();
    }
    v14 = HIBYTE(v13) & 0xF;
  }
  else
  {
    v20 = (__int64 *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    PteShadow = *v20;
    if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v20 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v20, *v20);
    }
    v14 = (*(_QWORD *)(v7 + 48 * (v8 & (PteShadow >> 12))) >> 46) & 7;
  }
  if ( v14 != 6 )
  {
    return 0LL;
  }
  v15 = *(_QWORD *)(a1 + 184);
  if ( (v9[3] & 0x3FFFFFFFFFFFFFFFLL) == 1 && ((*(_DWORD *)v15 & 1) == 0 || (__int64)v9[5] >= 0) )
  {
    if ( (v6 & 0x20) == 0 )
    {
      MiUpdateOldPteWorker(a1, a2, (unsigned __int64)v9, *(unsigned int **)(a1 + 184));
      goto LABEL_9;
    }
    if ( *(_QWORD *)(v15 + 40) )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0 )
      {
        if ( v11 >= 0x7FFFFFFF0000LL )
        {
          goto LABEL_9;
        }
        if ( !*(_QWORD *)(v5 + 624) )
        {
          PagePrivilege = MiGetPagePrivilege(v7 + 48 * (v8 & (v6 >> 12)), 2, 0LL);
          if ( !PagePrivilege || (*(_BYTE *)(v5 - 656) & 1) == 0 && (PagePrivilege & 8) != 0 )
          {
            goto LABEL_9;
          }
        }
LABEL_45:
        if ( *(_QWORD *)(v15 + 40) == 1LL )
        {
          MiAcquirePrcbAgeTrimLists(v5, (__int64 **)(v15 + 24));
        }
        v24 = *(_DWORD **)(v15 + 40);
        *(_QWORD *)&v24[2 * (*v24)++ + 2] = v11 & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_9;
      }
      if ( (MiGetPagePrivilege(v7 + 48 * (v8 & (v6 >> 12)), 2, 0LL) & 0x41) != 0 )
      {
        goto LABEL_45;
      }
    }
  }
LABEL_9:
  ++*(_QWORD *)(v15 + 16);
  result = 0LL;
  if ( *(_QWORD *)(v15 + 16) >= *(_QWORD *)(v15 + 8) )
  {
    return 4LL;
  }
  return result;
}
