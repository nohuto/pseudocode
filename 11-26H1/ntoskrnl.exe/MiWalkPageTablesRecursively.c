/*
 * XREFs of MiWalkPageTablesRecursively
 * Callers:
 *     MiWalkPageTables
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiGetLeafVa
 *     MiGetNextVad
 *     MiLocateAddress
 *     MiLockPageTableInternal
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMarkResumptionPoint
 *     MiPeriodicGoodCitizen
 *     MiPteHasShadow
 *     MiReleaseWalkLocks
 *     MiSkipWalkLock
 *     MiUnlockPageTableInternal
 *     MiUnlockVadTree
 *     MiWaitForFreePage
 *     MiWalkPageTablesEvaluatePte
 *     MiWalkPageTablesPrepareToDescend
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 */

void __fastcall MiWalkPageTablesRecursively(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 i; // rdi
  int v5; // r14d
  __int64 v6; // rsi
  unsigned __int64 v7; // r13
  unsigned int v8; // ebp
  int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // rax
  int v18; // eax
  int v19; // edx
  unsigned __int64 v20; // r9
  __int64 *v21; // r8
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // rsi
  unsigned __int64 LeafVa; // r14
  int v29; // r15d
  unsigned __int64 Address; // rbp
  int v31; // edx
  __int64 v32; // r14
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r9
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  int v38; // eax
  unsigned __int64 v39; // rsi
  int v40; // eax
  unsigned __int64 v41; // rcx
  int v42; // edx
  __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  __int64 v45; // rbp
  int v46; // edx
  __int64 v47; // rax
  int v48; // edx
  int v49; // eax
  __int64 v50; // rsi
  __int64 v51; // rax
  int v52; // edi
  unsigned __int64 v53; // rdx
  char v54; // cl
  int v55; // eax
  int v56; // edx
  __int64 v57; // rdx
  unsigned __int64 v58; // rdx
  __int64 v59; // [rsp+38h] [rbp-60h]
  unsigned __int64 *v60; // [rsp+40h] [rbp-58h]
  int v61; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v62; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v64; // [rsp+B8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
  i = a2;
  v5 = a3;
  v64 = 0LL;
  v6 = a3;
  v59 = a3;
  if ( a2 < *(_QWORD *)(a1 + 8LL * a3 + 96) )
  {
    i = *(_QWORD *)(a1 + 8LL * a3 + 96);
  }
  v60 = (unsigned __int64 *)(a1 + 128 + 8LL * a3);
  v7 = i & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  if ( v7 > *v60 )
  {
    v7 = *v60;
  }
  v62 = v7;
  if ( i <= v7 )
  {
    v8 = a3 - 1;
    v61 = a3 - 1;
    do
    {
      v9 = MiWalkPageTablesEvaluatePte(a1, i, v5, v7, &v64);
      if ( v9 == 1 )
      {
        break;
      }
      i = v64;
      if ( v9 != 2 )
      {
        v10 = *(_DWORD *)(a1 + 4);
        if ( (v10 & 0xE00000) == 0x200000 )
        {
          v11 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
          *(_DWORD *)(a1 + 4) = v10 & 0xFFE3FFFF;
          v12 = v5;
          v13 = i + 8 * v11;
          *(_QWORD *)(a1 + 8 * v6 + 96) = v13;
          for ( i = v13; v12; *(_QWORD *)(a1 + 8LL * v12 + 96) = v13 )
          {
            --v12;
            v13 = v13 << 25 >> 16;
          }
          v14 = *(_DWORD *)(a1 + 4);
          *(_DWORD *)(a1 + 12) = 0;
          if ( (v14 & 0x100001) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v14 | 0x20000;
          }
        }
        else
        {
          if ( (v10 & 0xE00000) == 0x400000 )
          {
            if ( v5 || (*(_DWORD *)a1 & 1) != 0 || (*(_QWORD *)v64 & 1) == 0 )
            {
              goto LABEL_28;
            }
            v20 = 0xFFFFF68000000000uLL;
            v21 = (__int64 *)(((((__int64)(v64 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL);
            v22 = *v21;
            if ( (unsigned __int64)v21 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v21 <= 0xFFFFF6FB7DBED7F8uLL
              && (v22 & 1) != 0
              && ((v22 & 0x20) == 0 || (v22 & 0x42) == 0) )
            {
              MiPteHasShadow();
            }
            if ( (unsigned __int8)((HIBYTE(v22) & 0xF) - 9) <= 1u )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 0 )
              {
                *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFF1FFFFF | 0x400000;
              }
              else
              {
                v27 = i;
                if ( i >= v20 )
                {
                  do
                  {
                    if ( v27 > 0xFFFFF6FFFFFFFFFFuLL )
                    {
                      break;
                    }
                    v27 = (__int64)(v27 << 25) >> 16;
                  }
                  while ( v27 >= v20 );
                  v7 = v62;
                }
                LeafVa = MiGetLeafVa(i);
                v29 = 0;
                MiLockVadTree(1);
                Address = (unsigned __int64)MiLocateAddress(LeafVa);
                if ( Address )
                {
                  do
                  {
                    v31 = *(_DWORD *)(Address + 48);
                    if ( (((v31 & 0x1C) - 4) & 0xFFFFFFF7) != 0
                      && ((v31 & 0x80000) == 0 || (v31 & 0x200000) == 0 && (v31 & 0x40000) == 0)
                      && (v31 & 0x1C) != 0x14 )
                    {
                      break;
                    }
                    ++v29;
                    LeafVa = ((*(unsigned int *)(Address + 28) | ((unsigned __int64)*(unsigned __int8 *)(Address + 33) << 32)) << 12) | 0xFFF;
                    if ( !(_BYTE)v29 && MiPeriodicGoodCitizen((int *)a1, i, 0) )
                    {
                      break;
                    }
                    Address = MiGetNextVad(Address);
                  }
                  while ( Address );
                  v7 = v62;
                }
                MiUnlockVadTree(1, 0x11u);
                if ( v27 != LeafVa )
                {
                  v32 = (LeafVa >> 9) & 0x7FFFFFFFF8LL;
                  v33 = v32 - 0x98000000000LL;
                  v34 = v32 - 0x98000000000LL + 8;
                  v35 = *v60;
                  if ( ((i >> 9) & 0x7FFFFFFFF8LL) != (((unsigned __int64)(v32 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) )
                  {
                    v44 = v32 - 0x98000000000LL + 8;
                    if ( v34 >= 0xFFFFF68000000000uLL )
                    {
                      do
                      {
                        if ( v44 > 0xFFFFF6FFFFFFFFFFuLL )
                        {
                          break;
                        }
                        v44 = (__int64)(v44 << 25) >> 16;
                      }
                      while ( v44 >= 0xFFFFF68000000000uLL );
                      v7 = v62;
                    }
                    *(_QWORD *)(a1 + 80) = v44;
                    v33 = i & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
                  }
                  *(_QWORD *)(a1 + 8 * v59 + 96) = v33 + 8;
                  v36 = *(_DWORD *)(a1 + 4) & 0xFF1FFFFF;
                  *(_DWORD *)(a1 + 12) = 0;
                  v37 = (v35 < v34 ? 0x800000 : 0) | v36;
                  *(_DWORD *)(a1 + 4) = v37;
                  if ( v34 > v35 )
                  {
                    v37 = v37 & 0xFFE3FFFF | 0x100000;
                    *(_DWORD *)(a1 + 4) = v37;
                  }
                  i = *(_QWORD *)(a1 + 8 * v59 + 96);
                  v8 = v61;
                  *(_DWORD *)(a1 + 4) = v37 | 0x20000;
                  goto LABEL_14;
                }
                v5 = a3;
                v6 = v59;
                *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFF1FFFFF | 0x400000;
              }
              goto LABEL_33;
            }
            if ( (HIBYTE(v22) & 0xF) != 8 || (*(_DWORD *)a1 & 0x8000) != 0 )
            {
LABEL_28:
              *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
              goto LABEL_29;
            }
LABEL_33:
            v23 = *(_DWORD *)(a1 + 4);
            if ( (v23 & 0x1C0000) == 0x80000 )
            {
              *(_DWORD *)(a1 + 4) = v23 & 0xFFE3FFFF;
            }
            else if ( (v23 & 0x1C0000) == 0xC0000 )
            {
              v47 = *(_QWORD *)(a1 + 176);
              *(_DWORD *)(a1 + 4) = v23 & 0xFFE3FFDF | 0x20;
              if ( v47 )
              {
                v48 = guard_dispatch_icall_no_overrides(a1);
              }
              else
              {
                v48 = 0;
              }
              v49 = *(_DWORD *)(a1 + 4);
              *(_DWORD *)(a1 + 4) = v49 & 0xFFFFFFDF;
              if ( (v49 & 1) == 0 && v48 < 4 )
              {
                if ( (*(_DWORD *)a1 & 2) != 0 )
                {
                  MiReleaseWalkLocks(a1);
                }
                else
                {
                  v57 = *(_QWORD *)(a1 + 56);
                  if ( v57 )
                  {
                    *(_DWORD *)(a1 + 4) = v49 & 0xFFFFFFDD | 2;
                    if ( !MiSkipWalkLock((_DWORD *)a1, v57) )
                    {
                      MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), v58);
                    }
                    *(_QWORD *)(a1 + 56) = 0LL;
                  }
                }
              }
              MiWaitForFreePage(*(_QWORD *)(a1 + 88), 0);
              *(_DWORD *)(a1 + 4) |= 0x20000u;
            }
            else
            {
              v24 = v5;
              i += 8LL * (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
              *(_QWORD *)(a1 + 8 * v6 + 96) = i;
              v25 = i;
              if ( v5 )
              {
                do
                {
                  --v24;
                  v25 = v25 << 25 >> 16;
                  *(_QWORD *)(a1 + 8LL * v24 + 96) = v25;
                }
                while ( v24 );
              }
              *(_DWORD *)(a1 + 12) = 0;
            }
            v26 = *(_DWORD *)(a1 + 4);
            if ( (v26 & 0x100001) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v26 | 0x20000;
            }
            v8 = v61;
            goto LABEL_14;
          }
          if ( v5 <= (int)((v10 >> 6) & 7) )
          {
            goto LABEL_29;
          }
          v38 = MiWalkPageTablesPrepareToDescend(a1, v64);
          if ( v38 == 2 )
          {
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
          else
          {
            if ( v38 )
            {
              goto LABEL_81;
            }
            *(_DWORD *)(a1 + 4) &= 0xFF1FFFFF;
            v39 = i << 25;
            MiWalkPageTablesRecursively(a1, (__int64)(i << 25) >> 16, v8);
            v40 = *(_DWORD *)(a1 + 4);
            if ( (v40 & 3) != 0 )
            {
              if ( (v40 & 0x1C) == 0
                && *(_QWORD *)(a1 + 8LL * v5 + 88) >= (unsigned __int64)((__int64)(v39 + 0x10000000) >> 16) )
              {
                MiMarkResumptionPoint(a1, i, v5, 2);
              }
            }
            else
            {
              if ( (v40 & 0x100000) == 0 )
              {
LABEL_81:
                if ( (*(_DWORD *)a1 & 4) != 0 )
                {
                  if ( (v45 = *(_QWORD *)(a1 + 32), (*(_DWORD *)a1 & 0x800) != 0)
                    && ((i >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL
                    || (unsigned int)MiLockPageTableInternal(
                                       *(_QWORD *)(a1 + 32),
                                       ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                                       1) )
                  {
                    MiUnlockPageTableInternal(v45, i);
                    *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
                    v46 = *(_DWORD *)(a1 + 4);
                    *(_QWORD *)(a1 + 56) = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                  }
                  else
                  {
                    if ( v5 )
                    {
                      v55 = *(_DWORD *)(a1 + 4);
                      *(_QWORD *)(a1 + 72) = i;
                      *(_DWORD *)(a1 + 4) = v55 ^ ((unsigned __int8)v55 ^ (unsigned __int8)(4 * v5)) & 0x1C;
                    }
                    v56 = MiYieldPageTableWalk(a1, 1);
                    if ( v56 != 5 )
                    {
                      v56 = 2;
                    }
                    v46 = *(_DWORD *)(a1 + 4) ^ (*(_DWORD *)(a1 + 4) ^ (v56 << 18)) & 0x1C0000;
                    *(_DWORD *)(a1 + 4) = v46;
                  }
                  if ( (v46 & 0x1C0000) != 0 )
                  {
                    v8 = v61;
                    if ( (v46 & 0x1C0000) == 0x80000 )
                    {
                      v46 &= 0xFFE3FFFF;
                    }
                    *(_DWORD *)(a1 + 4) = v46 | 0x20000;
                    goto LABEL_14;
                  }
                }
LABEL_29:
                if ( (*(_DWORD *)a1 & 0x20) != 0
                  || v5 >= 1 && (*(_DWORD *)a1 & 1) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 0 )
                {
                  *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
                }
                else
                {
                  *(_DWORD *)(a1 + 4) ^= (*(_DWORD *)(a1 + 4) ^ ((unsigned int)guard_dispatch_icall_no_overrides(
                                                                                 a1,
                                                                                 i,
                                                                                 (unsigned int)v5) << 18)) & 0x1C0000;
                }
                v6 = v5;
                goto LABEL_33;
              }
              v41 = *(_QWORD *)(a1 + 8LL * v5 + 88);
              if ( v41 >= (__int64)(v39 + 0x10000000) >> 16 )
              {
                i = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v42 = v5;
                v64 = i;
                v43 = i;
                for ( *(_QWORD *)(a1 + 8LL * v5 + 96) = i; v42; *(_QWORD *)(a1 + 8LL * v42 + 96) = v43 )
                {
                  --v42;
                  v43 = v43 << 25 >> 16;
                }
              }
            }
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
      }
LABEL_14:
      v5 = a3;
      v6 = a3;
    }
    while ( i <= v7 );
  }
  v15 = *(_DWORD *)(a1 + 4);
  LOBYTE(v16) = v15;
  *(_DWORD *)(a1 + 4) = v15 & 0xFF1DFFFF;
  if ( v5 == 3 )
  {
    v50 = *(_QWORD *)(a1 + 32);
    if ( (v15 & 1) == 0 && ((*(_DWORD *)a1 & 0x20) == 0 || (v15 & 0x1C0000) != 0x100000) )
    {
      v51 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 4) = v15 & 0xFF1DFFDF | 0x20;
      if ( v51 )
      {
        v52 = guard_dispatch_icall_no_overrides(a1);
      }
      else
      {
        v52 = 0;
      }
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v53 = *(_QWORD *)(a1 + 56);
      v16 = *(_DWORD *)(a1 + 4);
      if ( v53 )
      {
        if ( (*(_DWORD *)a1 & 0x800) == 0 || v53 != 0xFFFFF6FB7DBEDF68uLL )
        {
          MiUnlockPageTableInternal(v50, v53);
          v16 = *(_DWORD *)(a1 + 4);
        }
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      if ( v52 == 5 )
      {
        v16 = v16 & 0xFFE3FFFF | 0x140000;
        *(_DWORD *)(a1 + 4) = v16;
      }
    }
    if ( (v16 & 1) != 0 )
    {
      v54 = *(_BYTE *)(a1 + 9);
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        if ( v54 != 17 )
        {
          MiLockWorkingSetShared(v50);
          *(_DWORD *)(a1 + 4) &= ~1u;
          return;
        }
        MiLockWorkingSetSharedAtDpc(v50);
      }
      else if ( v54 == 17 )
      {
        MiLockWorkingSetExclusiveAtDpc(v50);
      }
      else
      {
        MiLockWorkingSetExclusive(v50);
      }
      *(_DWORD *)(a1 + 4) &= ~1u;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 176);
    *(_DWORD *)(a1 + 4) = v15 & 0xFF1DFFDF | 0x20;
    if ( v17 )
    {
      v18 = guard_dispatch_icall_no_overrides(a1);
      v19 = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 4) = v19 & 0xFFFFFFDF;
      if ( v18 == 5 )
      {
        *(_DWORD *)(a1 + 4) = v19 & 0xFFE3FFDF | 0x140000;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4) &= ~0x20u;
    }
  }
}
