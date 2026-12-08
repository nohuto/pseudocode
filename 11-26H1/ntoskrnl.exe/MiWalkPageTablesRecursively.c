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
  int v8; // ebp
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
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // edx
  __int64 v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rsi
  unsigned __int64 LeafVa; // r14
  int v30; // r15d
  unsigned __int64 Address; // rbp
  int v32; // edx
  __int64 v33; // r14
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r9
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  int v39; // eax
  unsigned __int64 v40; // rsi
  int v41; // eax
  unsigned __int64 v42; // rcx
  int v43; // edx
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbp
  int v47; // edx
  __int64 v48; // rax
  int v49; // edx
  int v50; // eax
  _KPROCESS *v51; // rsi
  __int64 v52; // rax
  int v53; // edi
  unsigned __int64 v54; // rdx
  char v55; // cl
  int v56; // eax
  int v57; // edx
  __int64 v58; // rdx
  unsigned __int64 v59; // rdx
  __int64 v60; // [rsp+38h] [rbp-60h]
  unsigned __int64 *v61; // [rsp+40h] [rbp-58h]
  int v62; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v63; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v65; // [rsp+B8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
  i = a2;
  v5 = a3;
  v65 = 0LL;
  v6 = a3;
  v60 = a3;
  if ( a2 < *(_QWORD *)(a1 + 8LL * a3 + 96) )
  {
    i = *(_QWORD *)(a1 + 8LL * a3 + 96);
  }
  v61 = (unsigned __int64 *)(a1 + 128 + 8LL * a3);
  v7 = i & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  if ( v7 > *v61 )
  {
    v7 = *v61;
  }
  v63 = v7;
  if ( i <= v7 )
  {
    v8 = a3 - 1;
    v62 = a3 - 1;
    do
    {
      v9 = MiWalkPageTablesEvaluatePte(a1, i, v5, v7, &v65);
      if ( v9 == 1 )
      {
        break;
      }
      i = v65;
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
            if ( v5 || (*(_DWORD *)a1 & 1) != 0 || (*(_QWORD *)v65 & 1) == 0 )
            {
              goto LABEL_28;
            }
            v20 = 0xFFFFF68000000000uLL;
            v21 = (__int64 *)(((((__int64)(v65 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL);
            v22 = *v21;
            if ( (unsigned __int64)v21 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v21 <= 0xFFFFF6FB7DBED7F8uLL
              && (v22 & 1) != 0
              && ((v22 & 0x20) == 0 || (v22 & 0x42) == 0) )
            {
              MiPteHasShadow();
            }
            v23 = HIBYTE(v22) & 0xF;
            if ( (unsigned __int8)(v23 - 9) <= 1u )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 0 )
              {
                *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFF1FFFFF | 0x400000;
              }
              else
              {
                v28 = i;
                if ( i >= v20 )
                {
                  do
                  {
                    if ( v28 > 0xFFFFF6FFFFFFFFFFuLL )
                    {
                      break;
                    }
                    v28 = (__int64)(v28 << 25) >> 16;
                  }
                  while ( v28 >= v20 );
                  v7 = v63;
                }
                LeafVa = MiGetLeafVa(i);
                v30 = 0;
                MiLockVadTree(1);
                Address = (unsigned __int64)MiLocateAddress(LeafVa);
                if ( Address )
                {
                  do
                  {
                    v32 = *(_DWORD *)(Address + 48);
                    if ( (((v32 & 0x1C) - 4) & 0xFFFFFFF7) != 0
                      && ((v32 & 0x80000) == 0 || (v32 & 0x200000) == 0 && (v32 & 0x40000) == 0)
                      && (v32 & 0x1C) != 0x14 )
                    {
                      break;
                    }
                    ++v30;
                    LeafVa = ((*(unsigned int *)(Address + 28) | ((unsigned __int64)*(unsigned __int8 *)(Address + 33) << 32)) << 12) | 0xFFF;
                    if ( !(_BYTE)v30 && MiPeriodicGoodCitizen((int *)a1, i, 0) )
                    {
                      break;
                    }
                    Address = MiGetNextVad(Address);
                  }
                  while ( Address );
                  v7 = v63;
                }
                MiUnlockVadTree(1, 0x11u);
                if ( v28 != LeafVa )
                {
                  v33 = (LeafVa >> 9) & 0x7FFFFFFFF8LL;
                  v34 = v33 - 0x98000000000LL;
                  v35 = v33 - 0x98000000000LL + 8;
                  v36 = *v61;
                  if ( ((i >> 9) & 0x7FFFFFFFF8LL) != (((unsigned __int64)(v33 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) )
                  {
                    v45 = v33 - 0x98000000000LL + 8;
                    if ( v35 >= 0xFFFFF68000000000uLL )
                    {
                      do
                      {
                        if ( v45 > 0xFFFFF6FFFFFFFFFFuLL )
                        {
                          break;
                        }
                        v45 = (__int64)(v45 << 25) >> 16;
                      }
                      while ( v45 >= 0xFFFFF68000000000uLL );
                      v7 = v63;
                    }
                    *(_QWORD *)(a1 + 80) = v45;
                    v34 = i & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
                  }
                  *(_QWORD *)(a1 + 8 * v60 + 96) = v34 + 8;
                  v37 = *(_DWORD *)(a1 + 4) & 0xFF1FFFFF;
                  *(_DWORD *)(a1 + 12) = 0;
                  v38 = (v36 < v35 ? 0x800000 : 0) | v37;
                  *(_DWORD *)(a1 + 4) = v38;
                  if ( v35 > v36 )
                  {
                    v38 = v38 & 0xFFE3FFFF | 0x100000;
                    *(_DWORD *)(a1 + 4) = v38;
                  }
                  i = *(_QWORD *)(a1 + 8 * v60 + 96);
                  v8 = v62;
                  *(_DWORD *)(a1 + 4) = v38 | 0x20000;
                  goto LABEL_14;
                }
                v5 = a3;
                v6 = v60;
                *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0xFF1FFFFF | 0x400000;
              }
              goto LABEL_33;
            }
            if ( (_BYTE)v23 != 8 || (*(_DWORD *)a1 & 0x8000) != 0 )
            {
LABEL_28:
              *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
              goto LABEL_29;
            }
LABEL_33:
            v24 = *(_DWORD *)(a1 + 4);
            if ( (v24 & 0x1C0000) == 0x80000 )
            {
              *(_DWORD *)(a1 + 4) = v24 & 0xFFE3FFFF;
            }
            else if ( (v24 & 0x1C0000) == 0xC0000 )
            {
              v48 = *(_QWORD *)(a1 + 176);
              *(_DWORD *)(a1 + 4) = v24 & 0xFFE3FFDF | 0x20;
              if ( v48 )
              {
                v49 = guard_dispatch_icall_no_overrides(a1);
              }
              else
              {
                v49 = 0;
              }
              v50 = *(_DWORD *)(a1 + 4);
              *(_DWORD *)(a1 + 4) = v50 & 0xFFFFFFDF;
              if ( (v50 & 1) == 0 && v49 < 4 )
              {
                if ( (*(_DWORD *)a1 & 2) != 0 )
                {
                  MiReleaseWalkLocks(a1);
                }
                else
                {
                  v58 = *(_QWORD *)(a1 + 56);
                  if ( v58 )
                  {
                    *(_DWORD *)(a1 + 4) = v50 & 0xFFFFFFDD | 2;
                    if ( !MiSkipWalkLock((_DWORD *)a1, v58) )
                    {
                      MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), v59);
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
              v25 = v5;
              i += 8LL * (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
              *(_QWORD *)(a1 + 8 * v6 + 96) = i;
              v26 = i;
              if ( v5 )
              {
                do
                {
                  --v25;
                  v26 = v26 << 25 >> 16;
                  *(_QWORD *)(a1 + 8LL * v25 + 96) = v26;
                }
                while ( v25 );
              }
              *(_DWORD *)(a1 + 12) = 0;
            }
            v27 = *(_DWORD *)(a1 + 4);
            if ( (v27 & 0x100001) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v27 | 0x20000;
            }
            v8 = v62;
            goto LABEL_14;
          }
          if ( v5 <= (int)((v10 >> 6) & 7) )
          {
            goto LABEL_29;
          }
          v39 = MiWalkPageTablesPrepareToDescend(a1, v65);
          if ( v39 == 2 )
          {
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
          else
          {
            if ( v39 )
            {
              goto LABEL_81;
            }
            *(_DWORD *)(a1 + 4) &= 0xFF1FFFFF;
            v40 = i << 25;
            MiWalkPageTablesRecursively(a1, (__int64)(i << 25) >> 16, v8);
            v41 = *(_DWORD *)(a1 + 4);
            if ( (v41 & 3) != 0 )
            {
              if ( (v41 & 0x1C) == 0
                && *(_QWORD *)(a1 + 8LL * v5 + 88) >= (unsigned __int64)((__int64)(v40 + 0x10000000) >> 16) )
              {
                MiMarkResumptionPoint(a1, i, v5, 2);
              }
            }
            else
            {
              if ( (v41 & 0x100000) == 0 )
              {
LABEL_81:
                if ( (*(_DWORD *)a1 & 4) != 0 )
                {
                  if ( (v46 = *(_QWORD *)(a1 + 32), (*(_DWORD *)a1 & 0x800) != 0)
                    && ((i >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL
                    || (unsigned int)MiLockPageTableInternal(
                                       *(_QWORD *)(a1 + 32),
                                       ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                                       1) )
                  {
                    MiUnlockPageTableInternal(v46, i);
                    *(_DWORD *)(a1 + 4) &= 0xFFE3FFFF;
                    v47 = *(_DWORD *)(a1 + 4);
                    *(_QWORD *)(a1 + 56) = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                  }
                  else
                  {
                    if ( v5 )
                    {
                      v56 = *(_DWORD *)(a1 + 4);
                      *(_QWORD *)(a1 + 72) = i;
                      *(_DWORD *)(a1 + 4) = v56 ^ ((unsigned __int8)v56 ^ (unsigned __int8)(4 * v5)) & 0x1C;
                    }
                    v57 = MiYieldPageTableWalk(a1, 1);
                    if ( v57 != 5 )
                    {
                      v57 = 2;
                    }
                    v47 = *(_DWORD *)(a1 + 4) ^ (*(_DWORD *)(a1 + 4) ^ (v57 << 18)) & 0x1C0000;
                    *(_DWORD *)(a1 + 4) = v47;
                  }
                  if ( (v47 & 0x1C0000) != 0 )
                  {
                    v8 = v62;
                    if ( (v47 & 0x1C0000) == 0x80000 )
                    {
                      v47 &= 0xFFE3FFFF;
                    }
                    *(_DWORD *)(a1 + 4) = v47 | 0x20000;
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
              v42 = *(_QWORD *)(a1 + 8LL * v5 + 88);
              if ( v42 >= (__int64)(v40 + 0x10000000) >> 16 )
              {
                i = ((v42 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v43 = v5;
                v65 = i;
                v44 = i;
                for ( *(_QWORD *)(a1 + 8LL * v5 + 96) = i; v43; *(_QWORD *)(a1 + 8LL * v43 + 96) = v44 )
                {
                  --v43;
                  v44 = v44 << 25 >> 16;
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
    v51 = *(_KPROCESS **)(a1 + 32);
    if ( (v15 & 1) == 0 && ((*(_DWORD *)a1 & 0x20) == 0 || (v15 & 0x1C0000) != 0x100000) )
    {
      v52 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 4) = v15 & 0xFF1DFFDF | 0x20;
      if ( v52 )
      {
        v53 = guard_dispatch_icall_no_overrides(a1);
      }
      else
      {
        v53 = 0;
      }
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v54 = *(_QWORD *)(a1 + 56);
      v16 = *(_DWORD *)(a1 + 4);
      if ( v54 )
      {
        if ( (*(_DWORD *)a1 & 0x800) == 0 || v54 != 0xFFFFF6FB7DBEDF68uLL )
        {
          MiUnlockPageTableInternal((__int64)v51, v54);
          v16 = *(_DWORD *)(a1 + 4);
        }
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      if ( v53 == 5 )
      {
        v16 = v16 & 0xFFE3FFFF | 0x140000;
        *(_DWORD *)(a1 + 4) = v16;
      }
    }
    if ( (v16 & 1) != 0 )
    {
      v55 = *(_BYTE *)(a1 + 9);
      if ( (*(_DWORD *)a1 & 4) != 0 )
      {
        if ( v55 != 17 )
        {
          MiLockWorkingSetShared(v51);
          *(_DWORD *)(a1 + 4) &= ~1u;
          return;
        }
        MiLockWorkingSetSharedAtDpc((__int64)v51);
      }
      else if ( v55 == 17 )
      {
        MiLockWorkingSetExclusiveAtDpc((__int64)v51);
      }
      else
      {
        MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)v51);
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
