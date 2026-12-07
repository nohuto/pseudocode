/*
 * XREFs of MiCheckVadSequential
 * Callers:
 *     MiZeroFault
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiCheckVadSequential(__int64 a1)
{
  unsigned __int64 v1; // r14
  unsigned int v2; // ebp
  __int64 v4; // rdi
  unsigned int v5; // r15d
  int i; // ecx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r11
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  int v14; // ecx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r11
  _QWORD *v19; // r15
  __int64 v20; // r8
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(v4 + 64), 0x1Fu) )
    {
      v5 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v4 + 64), 0xFFu);
    }
    for ( i = *(_DWORD *)(v4 + 64); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(v4 + 64) )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 64), 0x40000000u);
      }
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v4 + 64), 0xFFu);
  }
  v7 = *(_QWORD *)(v4 + 128);
  v8 = 128LL;
  *(_DWORD *)a1 |= 0x80u;
  v9 = v7 & 0xFFF;
  v10 = **(_QWORD **)(v4 + 80);
  v11 = (v7 & 0x7FFFFFFFFFFFF000LL) + (v9 << 12);
  if ( !*(_QWORD *)(v10 + 64)
    || (*(_DWORD *)(v10 + 56) & 0x20) != 0
    || (*(_DWORD *)(v10 + 56) & 0x30000000) != 0x10000000 )
  {
    v8 = 8LL;
  }
  if ( (v1 & 0xFFFFFFFFFFFFF000uLL) == v11 )
  {
    if ( v9 == 4095 )
    {
      v12 = ((v7 & 0xFFFFFFFFFFFFF000uLL) + 4096) & 0x7FFFFFFFFFFFF000LL | 0xFFF;
    }
    else
    {
      v12 = v7 & 0x7FFFFFFFFFFFF000LL | ((_WORD)v7 + 1) & 0xFFF;
    }
  }
  else
  {
    v12 = v1 & 0x7FFFFFFFFFFFF000LL | 1;
    if ( v1 > v11 && (v13 = (v1 - v11) >> 12, v13 < v8) )
    {
      v18 = (((v1 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF;
      if ( v18 <= v13 )
      {
        if ( ((v1 >> 9) & 0xFF8) != 0 )
        {
          *(_DWORD *)a1 &= ~0x80u;
        }
      }
      else
      {
        LODWORD(v18) = (v1 - v11) >> 12;
      }
      if ( (*(_DWORD *)a1 & 0x80u) != 0 )
      {
        v19 = (_QWORD *)(((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL);
        if ( (_DWORD)v18 )
        {
          while ( (*v19 & 1) != 0 && (*v19 & 0x20) != 0 )
          {
            LODWORD(v18) = v18 - 1;
            if ( !(_DWORD)v18 )
            {
              goto LABEL_39;
            }
            --v19;
          }
          goto LABEL_20;
        }
LABEL_39:
        if ( v9 + (unsigned __int64)(unsigned int)(v13 + 1) > 0xFFF )
        {
          v20 = v7 + ((unsigned __int64)((v7 & 0xFFF) - 4094 + (unsigned int)v13) << 12);
          v12 = v20 ^ (v7 ^ v20) & 0x8000000000000FFFuLL | 0xFFF;
        }
        else
        {
          v12 = (v7 + (unsigned int)(v13 + 1)) ^ (v7 ^ (v7 + (unsigned int)(v13 + 1))) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
    }
    else if ( v11 || v1 >> 12 != (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) )
    {
LABEL_20:
      *(_DWORD *)a1 &= ~0x80u;
    }
  }
  v14 = *(_DWORD *)(v4 + 72);
  if ( (*(_DWORD *)a1 & 0x80u) != 0 )
  {
    if ( (v14 & 2) != 0 )
    {
      v17 = v1;
      if ( v11 )
      {
        v17 = v11 - 4096;
      }
      v16 = *(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32);
      if ( (((v17 >> 12) - v16) >> 8) + 1 == ((v1 >> 12) - v16) >> 8 )
      {
        v2 = -1073741280;
      }
    }
  }
  else
  {
    *(_DWORD *)(v4 + 72) = v14 & 0xFFFFFFFD;
  }
  *(_QWORD *)(v4 + 128) = v12;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *(_DWORD *)(v4 + 64) = 0;
    return v2;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v4 + 64), retaddr);
    return v2;
  }
}
