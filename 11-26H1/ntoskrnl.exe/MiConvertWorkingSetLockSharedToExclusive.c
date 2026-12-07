/*
 * XREFs of MiConvertWorkingSetLockSharedToExclusive
 * Callers:
 *     MiInsertLargeVadMapping
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 */

__int64 __fastcall MiConvertWorkingSetLockSharedToExclusive(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rsi
  _DWORD *MmInternal; // rcx
  int v4; // edi
  unsigned int i; // ebx
  signed __int32 v6; // eax
  signed __int32 v7; // ecx
  signed __int32 v8; // ett
  volatile signed __int32 *v10; // r8
  signed __int32 v11; // r9d
  signed __int32 v12; // eax
  signed __int32 v13; // ecx
  unsigned int v14; // ecx
  signed __int32 v15; // ecx

  v1 = &qword_140E37BC0;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v1 = (__int64 *)(a1 + 192);
  }
  v2 = *v1;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    v4 = MmInternal[81];
  }
  else
  {
    v4 = 0;
  }
  for ( i = 0; i < 4; ++i )
  {
    if ( i == v4 )
    {
      v6 = 1;
      v7 = 0x80000000;
      while ( 1 )
      {
        v8 = v6;
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + ((unsigned __int64)i << 6)), v7, v6);
        if ( v8 == v6 )
        {
          break;
        }
        if ( v6 == 1 )
        {
          v7 &= ~0x40000000u;
        }
        else
        {
          if ( v6 != 1073741825 )
          {
            goto LABEL_25;
          }
          v7 |= 0x40000000u;
        }
      }
    }
    else if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + ((unsigned __int64)i << 6))) )
    {
      goto LABEL_25;
    }
  }
  if ( i == 4 )
  {
    return 1LL;
  }
LABEL_25:
  while ( i )
  {
    v10 = (volatile signed __int32 *)(v2 + ((unsigned __int64)--i << 6));
    if ( i == v4 )
    {
      v11 = 1;
      v12 = _InterlockedCompareExchange(v10, 1, 0x80000000);
      if ( v12 != 0x80000000 )
      {
        do
        {
          v13 = v11;
          v11 |= 0x40000000u;
          v14 = v13 & 0xBFFFFFFF;
          if ( (v12 & 0x40000000) == 0 )
          {
            v11 = v14;
          }
          v15 = v12;
          v12 = _InterlockedCompareExchange(v10, v11, v12);
        }
        while ( v12 != v15 );
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + ((unsigned __int64)i << 6)));
    }
  }
  return 0LL;
}
