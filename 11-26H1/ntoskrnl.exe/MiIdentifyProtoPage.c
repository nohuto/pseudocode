/*
 * XREFs of MiIdentifyProtoPage
 * Callers:
 *     MiIdentifyPfn
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetSharedProtos
 */

unsigned __int64 __fastcall MiIdentifyProtoPage(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2[2];
  if ( (v3 & 0x400) != 0 )
  {
    if ( qword_140E2DB00 && (v3 & 0x10) == 0 )
    {
      v3 &= qword_140E2DB08;
    }
    v6 = (v3 >> 12) & 0x3FFFFFFFFFFLL;
    if ( v6 )
    {
      v7 = qword_140E37F50 - 8 + 8 * v6;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = *(_QWORD *)v7;
    v9 = *(unsigned int *)(*(_QWORD *)v7 + 56LL);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)v7 + 72LL));
    if ( (*(_QWORD *)(v8 + 64) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      a3[2] = *(_QWORD *)((*(_QWORD *)(v8 + 64) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18);
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd((volatile signed __int32 *)(v8 + 72), 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 72));
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v8 + 72, retaddr);
      }
      a3[2] = (v9 >> 5) ^ (a3[2] ^ (v9 >> 5)) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_QWORD *)(v7 + 8) )
      {
        if ( (*(_DWORD *)(v7 + 32) & 0x20000) != 0
          && (*(_DWORD *)(v8 + 56) & 8) != 0
          && (*(_DWORD *)(v8 + 56) & 0x20) != 0 )
        {
          v10 = *(_QWORD *)(v7 + 8);
        }
        else
        {
          v10 = a2[1] | 0x8000000000000000uLL;
        }
        v11 = *(_QWORD *)(v7 + 8);
        if ( (*(_DWORD *)(*(_QWORD *)v7 + 56LL) & 0x20) != 0 )
        {
          if ( v10 < v11 || v10 >= v11 + 8LL * *(unsigned int *)(v7 + 44) )
          {
            v16 = (v10 << 9) - (*(_QWORD *)(MiGetSharedProtos(*(_QWORD *)v7, 0xFFFFFFFF, v7) + 72) << 9);
          }
          else
          {
            v16 = (v10 << 9) - (v11 << 9);
          }
          v13 = ((unsigned __int64)*(unsigned int *)(v7 + 36) << 9) + (v16 & 0xFFFFFFFFFFFFF000uLL);
        }
        else
        {
          if ( v11 )
          {
            v12 = (__int64)(v10 - v11) >> 3 << 12;
          }
          else
          {
            v12 = 0LL;
          }
          v13 = v12 + ((*(unsigned int *)(v7 + 36) | ((unsigned __int64)(*(_DWORD *)(v7 + 32) & 0xFFC0) << 26)) << 12);
        }
        *a3 = v13 ^ (*a3 ^ v13) & 0xFE000000000001FFuLL;
      }
      v14 = *a3;
      if ( (v9 & 0x29) == 8 )
      {
        result = v14 & 0xFFFFFFFFFFFFFFF0uLL | 8;
      }
      else
      {
        result = v14 & 0xFFFFFFFFFFFFFFF0uLL | 1;
      }
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v8 + 72));
      result = *a3 & 0xFFFFFFFFFFFFFE8FuLL | 0x10;
    }
    *a3 = result;
  }
  else
  {
    a3[2] = a2[1] | 0x8000000000000000uLL;
    if ( (__int64)a2[1] > 0 && (a2[5] & 0x10000000000LL) == 0 )
    {
      a3[2] |= 1uLL;
      v17 = *(_QWORD *)((a2[1] | 0x8000000000000000uLL) + 0x18);
      if ( v17 >= 0x1000000000000LL )
      {
        v17 = 0xFFFFFFFFFFFFLL;
      }
      *a3 = (v17 << 9) ^ (*a3 ^ (v17 << 9)) & 0xFE000000000001FFuLL;
    }
    result = *a3 & 0xFFFFFFFFFFFFFFF0uLL | 2;
    *a3 = result;
  }
  return result;
}
