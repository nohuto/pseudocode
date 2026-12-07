/*
 * XREFs of MiComputeMaximumFaultCluster
 * Callers:
 *     MiDispatchFault
 *     MiUserFault
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRspInIstStack
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

unsigned __int64 __fastcall MiComputeMaximumFaultCluster(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r11
  unsigned __int8 *v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v7; // rbx
  __int16 v8; // ax
  __int64 (__fastcall *v9)(); // rcx
  char v10; // al
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // r14
  struct _LIST_ENTRY *Address; // rdi
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned int v27; // ecx
  int v28; // eax

  v2 = *(_QWORD *)(a1 + 16);
  v4 = (unsigned __int8 *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
  v5 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFF000uLL;
  v7 = 1LL;
  if ( v2 == (v2 & 0xFFFFFFFFFFFFFFFEuLL) )
  {
    if ( (v2 & 1) != 0 )
    {
      v27 = *v4;
      if ( (unsigned __int8)v27 <= 6u )
      {
        v28 = 74;
        if ( _bittest(&v28, v27) )
        {
          return v7;
        }
      }
      goto LABEL_10;
    }
    if ( v2 )
    {
      v8 = *(_WORD *)(v2 + 368);
      if ( v8 == 16 )
      {
        if ( (*(_DWORD *)(v2 + 376) & 0x200) != 0 )
        {
          goto LABEL_20;
        }
        v16 = *(_QWORD *)(v2 + 384);
        v17 = (unsigned int)KeIstStackSize;
        v18 = *(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 52);
        if ( KiKvaShadow )
        {
          v17 = 464LL;
        }
        if ( v16 > v18 || v16 < v18 - v17 )
        {
          if ( !KiKvaShadow
            || (v19 = *(_QWORD *)(v18 + 8), v16 > v19)
            || v16 < v19 - (unsigned int)(KeIstStackSize - 32) )
          {
            if ( !KiRspInIstStack(2u, v16) )
            {
LABEL_20:
              v9 = ExpInterlockedPopEntrySListFault;
              if ( KiDynamicTraceEnabled )
              {
                v15 = *(_QWORD *)(v2 + 360);
                if ( v15 < qword_140FC2550 && v15 >= ControlPc && KeGetCurrentIrql() == 15 )
                {
                  v10 = 1;
                  goto LABEL_8;
                }
              }
LABEL_7:
              v10 = 0;
LABEL_8:
              if ( *(__int64 (__fastcall **)())(v2 + 360) == v9 || v10 )
              {
                return v7;
              }
            }
          }
        }
      }
      else if ( v8 == 51 )
      {
        v9 = (__int64 (__fastcall *)())qword_140FC25B0;
        goto LABEL_7;
      }
    }
LABEL_10:
    v11 = 1LL;
    v12 = (unsigned __int64)*(unsigned int *)(a1 + 80) >> 9;
    if ( (unsigned __int8)v12 > 1uLL )
    {
      v11 = (unsigned __int8)v12;
    }
    v13 = 0;
    goto LABEL_13;
  }
  if ( (v2 & 1) != 0 && (*v4 == 2 || *v4 == 5) )
  {
    v13 = 1;
    v11 = (((*(_QWORD *)(*((_QWORD *)v4 + 1) + 16LL * *((_QWORD *)v4 + 3)) & 0xFFFuLL)
          + *(_QWORD *)(*((_QWORD *)v4 + 1) + 16LL * *((_QWORD *)v4 + 3) + 8)
          + 4095LL) >> 12)
        - ((v5 - (*(_QWORD *)(*((_QWORD *)v4 + 1) + 16LL * *((_QWORD *)v4 + 3)) & 0xFFFFFFFFFFFFF000uLL)) >> 12);
  }
  else
  {
    v11 = 1LL;
    v13 = 1;
  }
LABEL_13:
  if ( v11 == 1 )
  {
    return v7;
  }
  if ( a2 )
  {
    if ( a2 > v11 )
    {
      a2 = v11;
    }
    v11 = a2;
  }
  v20 = 512LL - (((unsigned int)(v5 >> 9) >> 3) & 0x1FF);
  v21 = v20;
  if ( v11 <= v20 )
  {
    v21 = v11;
  }
  if ( v5 < 0xFFFF800000000000uLL )
  {
    Address = *(struct _LIST_ENTRY **)(a1 + 88);
    if ( Address
      || (MiLockVadTree(1),
          Address = MiLocateAddress(v5),
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1),
          Address) )
    {
      v7 = (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) - (v5 >> 12) + 1;
    }
    goto LABEL_42;
  }
  if ( v13 )
  {
    v7 = 512LL - (((unsigned int)(v5 >> 9) >> 3) & 0x1FF);
    if ( v21 <= v20 )
    {
      return v21;
    }
    return v7;
  }
  if ( *(_UNKNOWN **)(a1 + 56) != &unk_140E37300 )
  {
LABEL_42:
    if ( v21 <= v7 )
    {
      return v21;
    }
    return v7;
  }
  MiLockVadTree(5);
  v23 = P;
  if ( !P )
  {
    goto LABEL_61;
  }
  while ( 1 )
  {
    v24 = v23[4];
    v25 = v23[11] & 0xFFFFFFFFFFFFF000uLL;
    if ( v5 >= v24 + v25 )
    {
      v23 = (_QWORD *)v23[1];
      goto LABEL_60;
    }
    if ( v5 >= v25 )
    {
      break;
    }
    v23 = (_QWORD *)*v23;
LABEL_60:
    if ( !v23 )
    {
      goto LABEL_61;
    }
  }
  v7 = 8LL;
  v26 = (v24 >> 12) - ((v5 - v25) >> 12);
  if ( v26 < 8 )
  {
    v7 = v26;
  }
LABEL_61:
  MiUnlockVadTree(5, 0x11u);
  if ( v21 <= v7 )
  {
    return v21;
  }
  return v7;
}
