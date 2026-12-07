/*
 * XREFs of MiSectionProtectValidPte
 * Callers:
 *     MiSectionProtectAllPtes
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCopyOnWrite
 *     MiGetPfnProtection
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiLocateCloneAddress
 *     MiMakeDemandZeroPte
 *     MiRevertValidPte
 *     MiSectionProtectTrimValidPtes
 *     MiSetWsleProtection
 */

__int64 __fastcall MiSectionProtectValidPte(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v4; // r12d
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  __int64 v11; // rsi
  unsigned int v12; // ebx
  unsigned int v13; // edi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 *ProcessorFlushList; // rax
  BOOL v22; // edx
  __int64 result; // rax
  __int64 v24; // rdi
  __int64 ProtoPteAddress; // rax
  int PfnProtection; // eax
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  int v33; // eax
  _QWORD *CloneAddress; // rbx
  __int64 v35; // [rsp+70h] [rbp+8h]
  __int64 v37; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a1 + 68);
  LOWORD(v5) = a4;
  v35 = *(_QWORD *)(a1 + 32);
  v6 = a3;
  v8 = a1;
  v9 = (__int64)(a3 << 25) >> 16;
  v10 = (a4 >> 12) & 0xFFFFFFFFFFLL;
  v11 = 48 * v10 - 0x220000000000LL;
  if ( *(__int64 *)(v11 + 40) < 0 )
  {
    v24 = *(_QWORD *)(v11 + 8);
    ProtoPteAddress = MiGetProtoPteAddress(*(_QWORD *)(a1 + 32), v9 >> 12, 8, &v37);
    a1 = 0x8000000000000000uLL;
    if ( (v24 | 0x8000000000000000uLL) == ProtoPteAddress )
    {
      v6 = a3;
    }
    else
    {
      if ( *(__int64 *)(v11 + 8) <= 0 || (CloneAddress = 0LL, (*(_QWORD *)(v11 + 40) & 0x10000000000LL) != 0) )
      {
        CloneAddress = MiLocateCloneAddress(*(_QWORD *)(v8 + 8), *(_QWORD *)(v11 + 8) | 0x8000000000000000uLL);
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 1040LL) + 1192LL) <= CloneAddress[12] )
        {
          CloneAddress = 0LL;
        }
      }
      v6 = a3;
      result = MiCopyOnWrite(v9, (unsigned __int64 *)a3, -1LL, 0, (__int64 *)(a2 + 24));
      if ( (int)result < 0 )
      {
        *(_BYTE *)(a2 + 16) = 1;
        return result;
      }
      if ( CloneAddress )
      {
        --*(_QWORD *)(v8 + 72);
      }
      v5 = *(_QWORD *)a3;
      v10 = (*(_QWORD *)a3 >> 12) & 0xFFFFFFFFFFLL;
      v11 = 48 * v10 - 0x220000000000LL;
    }
  }
  if ( (*(_DWORD *)(v8 + 64) & 0x101) != 0 || v4 && *(__int64 *)(v11 + 40) >= 0 )
  {
    MiSectionProtectTrimValidPtes(v8, a2, v6);
    return 3221226029LL;
  }
  if ( *(__int64 *)(v11 + 40) >= 0 )
  {
    v12 = *(_DWORD *)(v8 + 60);
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    v14 = *(_QWORD *)(v11 + 16);
    if ( v12 == 24 )
    {
      v12 = 24;
      goto LABEL_17;
    }
    v15 = (v14 >> 5) & 0x1F;
    if ( (_DWORD)v15 == 24
      && ((v30 = *(_DWORD *)(v35 + 48), (v30 & 0x80000) == 0)
        ? (v31 = *(_DWORD *)(*(_QWORD *)(v35 + 80) + 32LL) >> 1)
        : (v31 = v30 >> 5),
          LODWORD(v15) = v31 & 0x1F,
          (_DWORD)v15 == 24)
      || (v16 = v15 & 0x18) == 0 )
    {
      v17 = v12 & 0x18;
      if ( v17 == 24 )
      {
        v12 &= 0xFFFFFFE7;
        goto LABEL_17;
      }
      if ( v17 != 8 )
      {
LABEL_17:
        if ( v14 )
        {
          DemandZeroPte = (32LL * v12) ^ (v14 ^ (32LL * v12)) & 0xFFFFFFFFFFFFFC1FuLL;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(v12);
        }
        *(_QWORD *)(v11 + 16) = DemandZeroPte;
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v19 = v35;
        goto LABEL_20;
      }
    }
    else if ( v16 != 16 )
    {
      if ( v16 == 8 )
      {
        v12 = v12 & 0xFFFFFFE7 | 8;
      }
      else if ( v16 == 24 )
      {
        v12 |= 0x18u;
      }
      goto LABEL_17;
    }
    v12 &= ~8u;
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(v8 + 89) && (v5 & 0x200) != 0 )
  {
    ++*(_QWORD *)(v8 + 96);
  }
  PfnProtection = MiGetPfnProtection(a1, v9, v11);
  v12 = *(_DWORD *)(v8 + 56);
  v19 = v35;
  if ( v12 == 24 )
  {
    v12 = 24;
    MiSetWsleProtection(v27, v9, 24);
    goto LABEL_20;
  }
  if ( PfnProtection == 24
    && ((v32 = *(_DWORD *)(v35 + 48), (v32 & 0x80000) == 0)
      ? (v33 = *(_DWORD *)(*(_QWORD *)(v35 + 80) + 32LL) >> 1)
      : (v33 = v32 >> 5),
        PfnProtection = v33 & 0x1F,
        PfnProtection == 24)
    || (v28 = PfnProtection & 0x18) == 0 )
  {
    v29 = *(_DWORD *)(v8 + 56) & 0x18;
    if ( v29 == 24 )
    {
      v12 &= 0xFFFFFFE7;
      MiSetWsleProtection(v27, v9, v12);
      goto LABEL_20;
    }
    if ( v29 != 8 )
    {
      goto LABEL_37;
    }
  }
  else if ( v28 != 16 )
  {
    if ( v28 == 8 )
    {
      v12 = v12 & 0xFFFFFFE7 | 8;
      MiSetWsleProtection(v27, v9, v12);
      goto LABEL_20;
    }
    if ( v28 == 24 )
    {
      v12 |= 0x18u;
      MiSetWsleProtection(v27, v9, v12);
      goto LABEL_20;
    }
    goto LABEL_37;
  }
  v12 &= ~8u;
LABEL_37:
  MiSetWsleProtection(v27, v9, v12);
LABEL_20:
  if ( !*(_QWORD *)a2 )
  {
    v20 = *(_QWORD *)(v8 + 16);
    ProcessorFlushList = MiGetProcessorFlushList();
    *(_QWORD *)(a2 + 8) = ProcessorFlushList;
    *(_QWORD *)a2 = ProcessorFlushList;
    *((_DWORD *)ProcessorFlushList + 4) = 0;
    *((_DWORD *)ProcessorFlushList + 5) = 32;
    *ProcessorFlushList = v20;
    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v20 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v20 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v20 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v22 = (*(_DWORD *)(v20 + 184) & 0xF) == 0;
    }
    else
    {
      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
      v22 = 0;
    }
    *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
    *((_DWORD *)ProcessorFlushList + 2) = v22;
    *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
    *((_DWORD *)ProcessorFlushList + 7) = 0;
    ProcessorFlushList[4] = 0LL;
    ProcessorFlushList[5] = 0LL;
  }
  MiRevertValidPte(v19, a3, v12, v10, *(_QWORD *)a2);
  return 0LL;
}
