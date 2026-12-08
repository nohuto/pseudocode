/*
 * XREFs of MiActOnTransitionPte
 * Callers:
 *     MiActOnPte
 * Callees:
 *     MI_IS_RESET_PTE
 *     MiCanPfnOriginalPteBeLost
 *     MiDiscardTransitionPfnEx
 *     MiGetSubsectionFromPte
 *     MiInsertPageInList
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiReadPteShadow
 *     MiSetSubsectionModified
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePfnPriority
 */

__int64 __fastcall MiActOnTransitionPte(__int64 a1)
{
  unsigned __int64 *v1; // rsi
  int v2; // r14d
  __int64 v4; // r15
  unsigned __int64 v5; // rax
  ULONG_PTR v6; // rbx
  char v7; // al
  unsigned int v8; // esi
  char v9; // cl
  __int64 v10; // rax
  __int64 updated; // rax
  int v13; // r10d
  __int64 v14; // rax
  __int64 PteShadow; // rax
  unsigned int v16; // edx
  ULONG_PTR v17; // rcx
  int v18; // edi
  int v19; // r8d
  char v20; // al
  __int64 v21; // rax
  _DWORD *SubsectionFromPte; // rax
  _QWORD v23[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(unsigned __int64 **)(a1 + 32);
  v2 = *(_DWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)a1 = 0;
  if ( v1 )
  {
    v5 = MiLockLeafPage(v1, 0);
  }
  else
  {
    v5 = MiLockTransitionLeafPageEx(*(_QWORD *)(a1 + 24), 0LL, 0);
  }
  v6 = v5;
  if ( !v5 )
  {
    goto LABEL_20;
  }
  if ( !v1 || (*v1 & 1) == 0 )
  {
    if ( v2 == 2 )
    {
      MiUpdatePfnPriority(v5, v4, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return 0LL;
    }
    v7 = *(_BYTE *)(v5 + 34);
    v8 = 0;
    v9 = *(_BYTE *)(v6 + 34) & 7;
    if ( v9 == 2 )
    {
      if ( v2 != 1 )
      {
        if ( (v7 & 0x28) == 0 )
        {
          v10 = *(_QWORD *)(v6 + 16);
          if ( (v10 & 8) != 0 )
          {
            *(_QWORD *)(v6 + 16) &= ~8uLL;
          }
          else
          {
            v10 &= -(__int64)((v10 & 4) != 0);
          }
          *(_QWORD *)(a1 + 16) = v10;
          if ( v10 )
          {
            *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
          }
          updated = MiUpdatePageFileHighInPte(*(_QWORD *)(v6 + 16), 1u);
          v23[0] = updated;
          if ( (unsigned __int64)v23 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v23 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            updated = MiReadPteShadow((unsigned __int64)v23, updated);
          }
          v23[0] = updated & 0xFFFFFFFFFFFFFFFBuLL;
          *(_QWORD *)(v6 + 16) = updated & 0xFFFFFFFFFFFFFFFBuLL;
        }
        goto LABEL_15;
      }
      if ( MI_IS_RESET_PTE(*(_QWORD *)(v6 + 16)) )
      {
        *(_QWORD *)(v6 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v6 + 16), 0);
      }
      else
      {
        v8 = -1073740748;
      }
      if ( (*(_DWORD *)(v6 + 16) & 8LL) == 0 )
      {
        v18 = *(_DWORD *)(v6 + 32);
        v19 = 1024;
        if ( *(__int64 *)(v6 + 40) < 0 && (*(_QWORD *)(v6 + 16) & 0x400000000000400LL) == 0x400 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
            && (SubsectionFromPte[8] & 0x20000) == 0 )
          {
            KeBugCheckEx(0x1Au, 0x8840uLL, v6, 0LL, 1uLL);
          }
        }
        if ( *(__int64 *)(v6 + 40) < 0
          && (*(_DWORD *)(v6 + 16) & v19) != 0
          && (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) == 0 )
        {
          v21 = MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)v21 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v21 + 152) & 1) == 0 )
          {
            MiSetSubsectionModified((__int64 *)v21, 0);
          }
        }
        if ( (v18 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v6)
          && (v18 & 0x100000) == 0
          && (*(_BYTE *)(v6 + 16) & 8) != 0 )
        {
          *(_QWORD *)(v6 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v6 + 32) = v18 | 0x100000;
        if ( (unsigned __int16)*(_DWORD *)(v6 + 32) )
        {
          *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFF8FFFF | 0x30000;
          goto LABEL_15;
        }
        v20 = MiUnlinkPageFromListEx(v6, 0);
        v17 = v6;
        if ( (v20 & 3) == 0 )
        {
          v16 = 8;
LABEL_36:
          MiInsertPageInList(v17, v16);
          goto LABEL_15;
        }
        MiDiscardTransitionPfnEx(v6, 0);
        goto LABEL_54;
      }
    }
    else if ( v9 == 3 )
    {
      if ( v2 != 1 )
      {
        if ( (v7 & 8) != 0 || v2 || (v7 & 0x20) != 0 )
        {
          goto LABEL_15;
        }
        if ( (unsigned __int16)*(_DWORD *)(v6 + 32) )
        {
          *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFF8FFFF | 0x20000;
        }
        else
        {
          MiUnlinkPageFromListEx(v6, 0);
        }
        v13 = *(_DWORD *)(v6 + 32);
        if ( (v13 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v6)
          && (v13 & 0x100000) == 0
          && (*(_BYTE *)(v6 + 16) & 8) != 0 )
        {
          *(_QWORD *)(v6 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v6 + 32) = v13 & 0xFFEFFFFF;
        v14 = *(_QWORD *)(v6 + 16);
        if ( (v14 & 8) != 0 )
        {
          *(_QWORD *)(v6 + 16) &= ~8uLL;
        }
        else
        {
          v14 &= -(__int64)((v14 & 4) != 0);
        }
        *(_QWORD *)(a1 + 16) = v14;
        if ( v14 )
        {
          *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
        }
        PteShadow = MiUpdatePageFileHighInPte(*(_QWORD *)(v6 + 16), 1u);
        v23[0] = PteShadow;
        if ( (unsigned __int64)v23 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v23 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v23, PteShadow);
        }
        v23[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
        *(_QWORD *)(v6 + 16) = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
        if ( (unsigned __int16)*(_DWORD *)(v6 + 32) )
        {
          goto LABEL_15;
        }
        v16 = 4;
        v17 = v6;
        goto LABEL_36;
      }
LABEL_54:
      v8 = -1073740748;
    }
LABEL_15:
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return v8;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_20:
  *(_DWORD *)a1 = 2;
  return 3221226029LL;
}
