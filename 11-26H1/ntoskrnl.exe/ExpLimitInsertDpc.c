/*
 * XREFs of ExpLimitInsertDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExpLimitDpcInsertEntry
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 */

volatile signed __int32 *__fastcall ExpLimitInsertDpc(
        __int64 a1,
        unsigned int *a2,
        volatile signed __int32 *a3,
        unsigned __int64 a4)
{
  signed __int32 v6; // eax
  unsigned int v7; // edi
  unsigned int i; // edi
  signed __int32 v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // ebp
  char v12; // r14
  signed __int32 v13; // edx
  volatile signed __int32 v14; // ecx
  int v15; // esi
  volatile signed __int32 v16; // eax
  unsigned int v17; // ebp
  char v18; // r14
  signed __int32 v19; // edx
  volatile signed __int32 v20; // ecx
  int v21; // esi
  signed __int32 v22; // eax
  unsigned int v23; // ebp
  char v24; // r14
  signed __int32 v25; // edx
  volatile signed __int32 v26; // ecx
  int v27; // esi
  volatile signed __int32 *result; // rax
  __int64 v30; // [rsp+68h] [rbp+20h] BYREF

  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) == 0 )
  {
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v7) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    for ( i = 0; i < *a2; ++i )
    {
      ExpLimitDpcInsertEntry((signed __int64 *)&a2[14 * i + 2]);
    }
    v9 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v10 = ~v9 & 0x80000000;
    if ( (v9 & 0x3FFFFFFF) != 0 )
    {
      v11 = 0;
      v12 = 0;
      while ( (*(_DWORD *)a4 & 0x80000000) != v10 )
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v12;
          if ( KeCanUseHaltOnAddress() && _bittest(&KiVelocityFlags, 0x11u) && (v12 & 7) == 0 )
          {
            v13 = *(_DWORD *)a4;
            if ( (*(_DWORD *)a4 & 0x80000000) != v10 )
            {
              v14 = *(_DWORD *)a4;
              do
              {
                v15 = v13 | 0x40000000;
                v13 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v13 | 0x40000000, v13);
                if ( v13 == v14 )
                {
                  do
                  {
                    LODWORD(v30) = v15;
                    KiHaltOnAddress(a4, &v30, 4LL);
                    v13 = *(_DWORD *)a4;
                  }
                  while ( *(_DWORD *)a4 == v15 );
                }
                v14 = v13;
              }
              while ( (v13 & 0x80000000) != v10 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v11);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      goto LABEL_60;
    }
    goto LABEL_42;
  }
  v16 = *(_DWORD *)a4;
  v17 = 0;
  v18 = 0;
  while ( (v16 & 0x80000000) != v7 )
  {
    if ( (++v17 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      ++v18;
      if ( KeCanUseHaltOnAddress() && _bittest(&KiVelocityFlags, 0x11u) && (v18 & 7) == 0 )
      {
        v19 = *(_DWORD *)a4;
        if ( (*(_DWORD *)a4 & 0x80000000) != v7 )
        {
          v20 = *(_DWORD *)a4;
          do
          {
            v21 = v19 | 0x40000000;
            v19 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v19 | 0x40000000, v19);
            if ( v19 == v20 )
            {
              do
              {
                LODWORD(v30) = v21;
                KiHaltOnAddress(a4, &v30, 4LL);
                v19 = *(_DWORD *)a4;
              }
              while ( *(_DWORD *)a4 == v21 );
            }
            v20 = v19;
          }
          while ( (v19 & 0x80000000) != v7 );
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v17);
      }
    }
    else
    {
      _mm_pause();
    }
    v16 = *(_DWORD *)a4;
  }
  v22 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v10 = ~v22 & 0x80000000;
  if ( (v22 & 0x3FFFFFFF) == 0 )
  {
LABEL_42:
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v10) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    goto LABEL_60;
  }
  v23 = 0;
  v24 = 0;
  while ( (*(_DWORD *)a4 & 0x80000000) != v10 )
  {
    if ( (++v23 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      ++v24;
      if ( KeCanUseHaltOnAddress() && _bittest(&KiVelocityFlags, 0x11u) && (v24 & 7) == 0 )
      {
        v25 = *(_DWORD *)a4;
        if ( (*(_DWORD *)a4 & 0x80000000) != v10 )
        {
          v26 = *(_DWORD *)a4;
          do
          {
            v27 = v25 | 0x40000000;
            v25 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v25 | 0x40000000, v25);
            if ( v25 == v26 )
            {
              do
              {
                LODWORD(v30) = v27;
                KiHaltOnAddress(a4, &v30, 4LL);
                v25 = *(_DWORD *)a4;
              }
              while ( *(_DWORD *)a4 == v27 );
            }
            v26 = v25;
          }
          while ( (v25 & 0x80000000) != v10 );
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v23);
      }
    }
    else
    {
      _mm_pause();
    }
  }
LABEL_60:
  result = a3;
  _InterlockedDecrement(a3);
  return result;
}
