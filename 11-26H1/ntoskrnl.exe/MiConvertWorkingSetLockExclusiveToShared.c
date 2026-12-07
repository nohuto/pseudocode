/*
 * XREFs of MiConvertWorkingSetLockExclusiveToShared
 * Callers:
 *     MiInsertLargeVadMapping
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiConvertWorkingSetLockExclusiveToShared(__int64 a1)
{
  __int64 *v1; // rcx
  unsigned int v2; // ebx
  _DWORD *MmInternal; // rdx
  __int64 v4; // rsi
  unsigned int i; // edi
  volatile signed __int32 *v6; // r8
  signed __int32 v7; // r9d
  signed __int32 v8; // eax
  signed __int32 v9; // ecx
  unsigned int v10; // ecx
  signed __int32 v11; // ecx

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v1 = &qword_140E37BC0;
  }
  else
  {
    v1 = (__int64 *)(a1 + 192);
  }
  v2 = (KeGetPcr()->Prcb.Number >> 1) & 3;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    MmInternal[81] = v2;
  }
  v4 = *v1;
  for ( i = 0; i < 4; ++i )
  {
    v6 = (volatile signed __int32 *)(v4 + ((unsigned __int64)i << 6));
    if ( i == v2 )
    {
      v7 = 1;
      v8 = _InterlockedCompareExchange(v6, 1, 0x80000000);
      if ( v8 != 0x80000000 )
      {
        do
        {
          v9 = v7;
          v7 |= 0x40000000u;
          v10 = v9 & 0xBFFFFFFF;
          if ( (v8 & 0x40000000) == 0 )
          {
            v7 = v10;
          }
          v11 = v8;
          v8 = _InterlockedCompareExchange(v6, v7, v8);
        }
        while ( v8 != v11 );
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + ((unsigned __int64)i << 6)));
    }
  }
}
