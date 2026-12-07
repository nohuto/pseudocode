/*
 * XREFs of MiTradePageMarkedTransition
 * Callers:
 *     MiTradePage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCanPageMove
 *     MiCheckSameSlabType
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiIsPageOnBadList
 *     MiIsPartitionCachingMemory
 *     MiMakeDemandZeroPte
 *     MiPageToChannel
 *     MiPageToNode
 *     MiReleaseFreshPage
 *     MiReplaceTransitionPage
 *     MiReturnFreeZeroPage
 *     MiReuseStandbyPage
 *     MiSafeLockPage
 */

char __fastcall MiTradePageMarkedTransition(__int64 a1, __int64 a2, __int64 *a3)
{
  int v3; // r15d
  int v5; // ebx
  ULONG_PTR v6; // r12
  __int64 v7; // rcx
  ULONG_PTR v8; // rsi
  __int64 Page; // rax
  __int64 *v10; // r9
  unsigned __int64 v11; // rdi
  unsigned __int8 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned __int64 v18; // rbx
  int v19; // ebx
  int v20; // edi
  unsigned __int64 v21; // rbx
  int v22; // ebx
  unsigned int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // rbx
  int PfnSlabType; // eax
  unsigned __int64 v28; // rbx
  unsigned int v30; // [rsp+80h] [rbp+8h]
  int v31; // [rsp+80h] [rbp+8h]
  _WORD *v32; // [rsp+88h] [rbp+10h]
  __int64 v34; // [rsp+98h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 56) = 1;
  if ( (v3 & 0x400000) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 28);
  }
  else
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)a1;
  v7 = 48LL * *(_QWORD *)a1;
  v34 = v7;
  v8 = v7 - 0x220000000000LL;
  if ( (v3 & 0x4000000) == 0 && *(__int64 *)(v8 + 8) > 0 )
  {
    Page = *(_QWORD *)(v8 + 40) >> 40;
    if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) == 0 )
    {
      _InterlockedAdd(&dword_140EF967C, 1u);
LABEL_67:
      v28 = *(unsigned __int8 *)(a1 + 8);
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v28 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = v28;
          LOBYTE(Page) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
        }
        __writecr8(v28);
      }
      *(_WORD *)(a1 + 8) = 273;
      return Page;
    }
  }
  if ( (v3 & 0x200000) != 0 )
  {
    LODWORD(Page) = MiIsPageOnBadList(v7 - 0x220000000000LL, a2, a3, a3);
    if ( (_DWORD)Page )
    {
      _InterlockedAdd(&dword_140EF9680, 1u);
      goto LABEL_67;
    }
  }
  LODWORD(Page) = *(_DWORD *)(v8 + 32);
  if ( (_WORD)Page )
  {
    _InterlockedAdd(&dword_140EF9664, 1u);
    goto LABEL_67;
  }
  LODWORD(Page) = MiCanPageMove(v8);
  if ( !(_DWORD)Page )
  {
    _InterlockedAdd(&dword_140EF966C, 1u);
    goto LABEL_67;
  }
  v32 = (_WORD *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
  v30 = *(_DWORD *)(v8 + 32);
  if ( *(_DWORD *)(a1 + 12) == 2
    && (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL))) )
  {
    LODWORD(Page) = MiReuseStandbyPage(v8);
    if ( (_DWORD)Page )
    {
      _InterlockedAdd(&dword_140EF9620, 1u);
      *(_DWORD *)(a1 + 56) = 0;
    }
    else
    {
      LOBYTE(Page) = MiReturnFreeZeroPage(v8, 0);
      _InterlockedAdd(&dword_140EF9660, 1u);
    }
    v26 = *(unsigned __int8 *)(a1 + 8);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v26 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v25) = v26;
        LOBYTE(Page) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
      }
      __writecr8(v26);
    }
    *(_BYTE *)(a1 + 8) = 17;
    return Page;
  }
  v11 = *(unsigned __int8 *)(a1 + 8);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v11 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v11;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      v10 = a3;
    }
    __writecr8(v11);
  }
  v12 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 8) = 17;
  if ( !v10 || (v13 = *v10, *v10 == -1) )
  {
    if ( (v3 & 0x4000) != 0 )
    {
      v24 = 12288LL;
      v23 = v5 ^ (unsigned __int8)(v5 ^ v6);
    }
    else
    {
      v22 = MiPageToChannel(v6) & 1;
      v23 = (unsigned __int8)v6 | ((v22 | (2 * ((((v30 >> 22) & 3) << 9) | MiPageToNode(v6) & 0x3F | 0x180))) << 8);
      v24 = 131073 - (unsigned int)(v12 < 2u);
      if ( (v3 & 0x1000000) != 0 )
      {
        v24 = 163841 - (unsigned int)(v12 < 2u);
      }
      if ( (v3 & 0x2000000) != 0 )
      {
        LODWORD(v24) = v24 | 0x800;
      }
    }
    Page = MiGetPage(v32, v23, v24);
    v13 = Page;
    if ( Page == -1 )
    {
      _InterlockedIncrement(&dword_140EF9698);
      *(_BYTE *)(a1 + 9) = 1;
      return Page;
    }
    v31 = 1;
  }
  else
  {
    v31 = 0;
  }
  v14 = 48 * v13 - 0x220000000000LL;
  LOBYTE(Page) = MiSafeLockPage(v6);
  *(_BYTE *)(a1 + 8) = Page;
  if ( (_BYTE)Page == 17 )
  {
    goto LABEL_35;
  }
  LODWORD(Page) = *(_DWORD *)(v8 + 32) >> 30;
  if ( (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 && (v3 & 0x10000000) == 0 )
  {
    _InterlockedIncrement(&dword_140EF9678);
    goto LABEL_35;
  }
  if ( 48 * v13 == v34 )
  {
    v13 = -1LL;
  }
  else
  {
    LODWORD(Page) = MiGetPfnSlabType(v8);
    v19 = Page;
    if ( (*(_QWORD *)(v8 + 40) & 0x20000000000000LL) != 0
      || (unsigned __int16)*(_DWORD *)(v8 + 32)
      || *(int *)(v8 + 32) < 0
      || (LOWORD(Page) = (*(_QWORD *)(v8 + 40) >> 43) & 0x3FF, (_WORD)Page != *v32)
      || (LODWORD(Page) = MiCanPageMove(v8), !(_DWORD)Page)
      || (PfnSlabType = MiGetPfnSlabType(48 * v13 - 0x220000000000LL),
          LODWORD(Page) = MiCheckSameSlabType(v8, v19, 48 * v13 - 0x220000000000LL, PfnSlabType, 1),
          !(_DWORD)Page) )
    {
      _InterlockedIncrement(&dword_140EF9664);
LABEL_35:
      v20 = v31;
      goto LABEL_36;
    }
    LOBYTE(Page) = *(_BYTE *)(v8 + 34);
    if ( (Page & 6) == 0 || (LOBYTE(Page) = Page & 7, (unsigned __int8)Page > 4u) )
    {
      *(_DWORD *)(a1 + 56) = 2;
      _InterlockedIncrement(&dword_140EF9664);
      v20 = v31;
      goto LABEL_37;
    }
    LODWORD(Page) = MiReplaceTransitionPage(v8, 48 * v13 - 0x220000000000LL, v19, 0);
    if ( !(_DWORD)Page )
    {
      _InterlockedIncrement(&dword_140EF9668);
      v20 = v31;
      if ( v31 )
      {
        *(_DWORD *)(a1 + 56) = 2;
        goto LABEL_37;
      }
LABEL_36:
      *(_BYTE *)(a1 + 9) = 1;
LABEL_37:
      v21 = *(unsigned __int8 *)(a1 + 8);
      if ( (_BYTE)v21 != 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v21 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v15) = v21;
            LOBYTE(Page) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
          }
          __writecr8(v21);
        }
        *(_BYTE *)(a1 + 8) = 17;
      }
      if ( v20 )
      {
        LOBYTE(Page) = MiReleaseFreshPage(v14);
      }
      return Page;
    }
  }
  _InterlockedIncrement(&dword_140EF961C);
  *(_QWORD *)(v8 + 16) = 0LL;
  v16 = *(_QWORD *)(v8 + 16);
  if ( v16 )
  {
    DemandZeroPte = v16 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  v18 = *(unsigned __int8 *)(a1 + 8);
  *(_QWORD *)(v8 + 16) = DemandZeroPte;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v18 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v15) = v18;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    __writecr8(v18);
  }
  LOBYTE(Page) = (_BYTE)a3;
  *(_BYTE *)(a1 + 8) = 17;
  if ( a3 )
  {
    *a3 = v13;
  }
  *(_DWORD *)(a1 + 56) = 0;
  return Page;
}
