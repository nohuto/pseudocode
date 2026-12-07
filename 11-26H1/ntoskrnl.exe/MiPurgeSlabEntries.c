/*
 * XREFs of MiPurgeSlabEntries
 * Callers:
 *     MiFreeSlabEntries
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiPurgeSlabEntry
 */

void __fastcall MiPurgeSlabEntries(__int64 a1)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // r15
  __int64 v5; // r14
  KIRQL v6; // al
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  unsigned int v14; // [rsp+70h] [rbp+8h]

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) )
  {
    v14 = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3];
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    do
    {
      v6 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 16));
      v7 = *(_QWORD *)a1;
      v8 = v6;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v7 )
      {
        v7 ^= a1;
      }
      v9 = 0LL;
      while ( v7 )
      {
        if ( v2 <= *(_QWORD *)(v7 + 48) )
        {
          if ( v2 >= *(_QWORD *)(v7 + 40) )
          {
            goto LABEL_17;
          }
          v10 = *(_QWORD *)v7;
          v9 = v7;
        }
        else
        {
          v10 = *(_QWORD *)(v7 + 8);
        }
        if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 )
        {
          v7 ^= v10;
        }
        else
        {
          v7 = v10;
        }
      }
      v7 = v9;
LABEL_17:
      while ( v7 )
      {
        v11 = *(unsigned int *)(v7 + 88);
        v5 = (unsigned int)v11;
        if ( (_DWORD)v11 && v11 + (unsigned __int64)*(unsigned int *)(v7 + 84) >= v14 && (*(_DWORD *)(v7 + 92) & 1) == 0 )
        {
          v3 = *(_QWORD *)(v7 + 40);
          v4 = *(_QWORD *)(v7 + 48);
          break;
        }
        v12 = *(_QWORD **)(v7 + 8);
        if ( v12 )
        {
          v7 = *(_QWORD *)(v7 + 8);
          if ( *v12 )
          {
            do
            {
              v7 = *(_QWORD *)v7;
            }
            while ( *(_QWORD *)v7 );
          }
        }
        else
        {
          do
          {
            v13 = v7;
            v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( v7 && *(_QWORD *)v7 != v13 );
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 16));
      if ( !v7 )
      {
        break;
      }
      MiPurgeSlabEntry(v3, v4, v5, 0);
      v2 = v4 + 1;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
      }
      __writecr8(v8);
      LOBYTE(v8) = 17;
    }
    while ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) );
    if ( (_BYTE)v8 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
      }
      __writecr8((unsigned __int8)v8);
    }
  }
}
