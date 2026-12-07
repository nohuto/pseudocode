/*
 * XREFs of VmpInvalidateOutstandingFaults
 * Callers:
 *     VmpFlushTb
 *     VmpFlushTbVaRange
 *     VmpInvalidateSlatBatched
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

__int64 __fastcall VmpInvalidateOutstandingFaults(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r14
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  _QWORD *v11; // r10
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax

  v4 = a2 + a3 - 1;
  v6 = 0LL;
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 112));
  v7 = *(_QWORD *)(a1 + 96);
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v7 )
  {
    v7 ^= a1 + 96;
  }
  v8 = 0LL;
  while ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 24) & 0xFFFFFFFFFFFFFLL;
    if ( a2 > v9 )
    {
      v10 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v10 = *(_QWORD *)v7;
      v8 = (_QWORD *)v7;
      if ( a2 >= v9 )
      {
        if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v10 )
        {
          v10 ^= v7;
        }
        v11 = 0LL;
        if ( v10 )
        {
          do
          {
            v12 = *(_QWORD *)(v10 + 24) & 0xFFFFFFFFFFFFFLL;
            if ( a2 > v12 )
            {
              v13 = *(_QWORD *)(v10 + 8);
            }
            else
            {
              v13 = *(_QWORD *)v10;
              if ( a2 >= v12 )
              {
                v11 = (_QWORD *)v10;
              }
            }
            if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v13 )
            {
              v10 ^= v13;
            }
            else
            {
              v10 = v13;
            }
          }
          while ( v10 );
          if ( v11 )
          {
            v8 = v11;
          }
        }
        break;
      }
    }
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && v10 )
    {
      v7 ^= v10;
    }
    else
    {
      v7 = v10;
    }
  }
  while ( v8 && (v8[3] & 0xFFFFFFFFFFFFFuLL) <= v4 )
  {
    ++v6;
    v8[3] |= 0x10000000000000uLL;
    v14 = (_QWORD *)v8[1];
    if ( v14 )
    {
      v8 = (_QWORD *)v8[1];
      if ( *v14 )
      {
        do
        {
          v8 = (_QWORD *)*v8;
        }
        while ( *v8 );
      }
    }
    else
    {
      do
      {
        v15 = v8;
        v8 = (_QWORD *)(v8[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v8 && (_QWORD *)*v8 != v15 );
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 112));
  return v6;
}
