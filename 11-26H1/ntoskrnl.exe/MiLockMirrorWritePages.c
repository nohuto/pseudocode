/*
 * XREFs of MiLockMirrorWritePages
 * Callers:
 *     MiWriteBrownPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiDiscardTransitionPfnEx
 *     MiIsPfnPartitionCachedMemory
 *     MiPfnReferenceCountIsZero
 *     MiUnlinkPageFromListEx
 */

ULONG_PTR __fastcall MiLockMirrorWritePages(_QWORD *a1, ULONG_PTR a2, unsigned __int64 a3)
{
  ULONG_PTR v3; // rsi
  ULONG_PTR v5; // r10
  volatile signed __int32 *v6; // r9
  ULONG_PTR result; // rax
  ULONG_PTR v8; // rbx
  unsigned __int64 v9; // rax
  ULONG_PTR v10; // r15
  __int64 v11; // r12
  unsigned __int8 CurrentIrql; // bp
  char v13; // al
  int v14; // edx
  bool v15; // zf
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int8 v18; // cl
  _KSCHEDULING_GROUP_POLICY v19; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2;
  if ( *(_DWORD *)(*a1 + 24LL) )
  {
    v5 = a2 & 0x1F;
    v6 = (volatile signed __int32 *)(qword_140E2F0D0 + 4 * (a2 >> 5));
    result = v5 + a3;
    if ( v5 + a3 > 0x20 )
    {
      if ( (a2 & 0x1F) != 0 )
      {
        result = (unsigned int)(((1 << (32 - (a2 & 0x1F))) - 1) << v5);
        _InterlockedOr(v6, result);
        a3 -= 32 - (unsigned int)(a2 & 0x1F);
        ++v6;
      }
      while ( a3 >= 0x20 )
      {
        *v6++ = -1;
        a3 -= 32LL;
      }
      if ( !a3 )
      {
        return result;
      }
      result = (unsigned int)((1 << a3) - 1);
    }
    else
    {
      if ( a3 == 32 )
      {
        *v6 = -1;
        return result;
      }
      result = (unsigned int)(((1 << a3) - 1) << v5);
    }
    _InterlockedOr(v6, result);
    return result;
  }
  v8 = 48 * a2 - 0x220000000000LL;
  v9 = 256LL;
  if ( a3 <= 0x100 )
  {
    v9 = a3;
  }
  v10 = 48 * (a2 + v9) - 0x220000000000LL;
  v11 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  while ( v8 < v10 )
  {
    v19.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    if ( (unsigned __int16)*(_DWORD *)(v8 + 32) || (v13 = *(_BYTE *)(v8 + 34), (v13 & 6) == 0) || (v13 & 7u) > 4 )
    {
      v14 = qword_140E2F0D0;
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), 1 << (v3 & 0x1F));
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v15 = a1[2] == -1LL;
    }
    else
    {
      if ( (unsigned int)MiIsPfnPartitionCachedMemory(v8) )
      {
        v14 = qword_140E2F0D0;
        _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), 1 << (v3 & 0x1F));
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( (MiUnlinkPageFromListEx(v8, 0) & 3) != 0 )
        {
          MiDiscardTransitionPfnEx(v8, 0);
        }
        else
        {
          *(_QWORD *)(v8 + 24) &= 0xC000000000000000uLL;
          if ( (unsigned int)MiAddLockedPageCharge(v8, 0, v16, v17) )
          {
            v14 = qword_140E2F0D0;
            _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v3 >> 5)), ~(1 << v3));
            _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( a1[1] == -1LL )
            {
              a1[1] = v3;
            }
            ++a1[2];
            goto LABEL_39;
          }
          MiPfnReferenceCountIsZero(v8, v3);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(*a1 + 24LL) = 1;
      }
      v15 = a1[1] == -1LL;
    }
    if ( !v15 )
    {
      break;
    }
LABEL_39:
    if ( (++v11 & 0xF) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v18 = KeGetCurrentIrql();
      if ( v18 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = 2;
        KiRaiseIrqlProcessIrqlFlags(v18, v14);
      }
    }
    v8 += 48LL;
    ++v3;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
