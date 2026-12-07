/*
 * XREFs of ExpGetPoolTagInfoTarget
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     memmove
 */

__int64 __fastcall ExpGetPoolTagInfoTarget(__int64 a1, __int64 a2, volatile signed __int32 *a3, unsigned __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // ebp
  char v11; // r14
  _DWORD *v12; // rsi
  __int64 result; // rax
  unsigned int v14; // edi
  unsigned int v15; // ebp
  char v16; // r14
  signed __int32 v17; // edx
  volatile signed __int32 v18; // ecx
  int v19; // esi
  signed __int32 v20; // edx
  volatile signed __int32 v21; // ecx
  int v22; // esi
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  _QWORD *i; // rcx
  __int64 v28; // [rsp+58h] [rbp+10h] BYREF

  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v9 = *(_DWORD *)a4;
    v10 = 0;
    v11 = 0;
    while ( (v9 & 0x80000000) != v8 )
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v11;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v11 & 7) == 0 )
        {
          v17 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v18 = *(_DWORD *)a4;
            do
            {
              v19 = v17 | 0x40000000;
              v17 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v17 | 0x40000000, v17);
              if ( v17 == v18 )
              {
                do
                {
                  LODWORD(v28) = v19;
                  KiHaltOnAddress(a4, &v28, 4LL);
                  v17 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v19 );
              }
              v18 = v17;
            }
            while ( (v17 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v10);
        }
      }
      else
      {
        _mm_pause();
      }
      v9 = *(_DWORD *)a4;
    }
    v12 = (_DWORD *)(a4 + 4);
  }
  else
  {
    v12 = (_DWORD *)(a4 + 4);
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    memmove(*(void **)a2, ExPoolTagTables, 80LL * *(_QWORD *)(a2 + 8));
    v23 = 1LL;
    v24 = *(_QWORD *)a2 + 80LL * *(_QWORD *)(a2 + 8);
    do
    {
      v25 = (__int64)*(&ExPoolTagTables + v23);
      if ( v25 )
      {
        for ( i = *(_QWORD **)a2; i != (_QWORD *)v24; i += 10 )
        {
          if ( *(_DWORD *)v25 )
          {
            i[2] += *(_QWORD *)(v25 + 16);
            i[3] += *(_QWORD *)(v25 + 24);
            i[1] += *(_QWORD *)(v25 + 8);
            i[5] += *(_QWORD *)(v25 + 40);
            i[6] += *(_QWORD *)(v25 + 48);
            i[4] += *(_QWORD *)(v25 + 32);
          }
          v25 += 80LL;
        }
      }
      ++v23;
    }
    while ( v23 != 2048 );
    v26 = *(_QWORD *)(a2 + 24);
    if ( v26 )
    {
      memmove(*(void **)(a2 + 16), (const void *)PoolTrackTableExpansion, 80 * v26);
    }
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v14 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v14 )
      {
        break;
      }
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v16;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v16 & 7) == 0 )
        {
          v20 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v14 )
          {
            v21 = *(_DWORD *)a4;
            do
            {
              v22 = v20 | 0x40000000;
              v20 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v20 | 0x40000000, v20);
              if ( v20 == v21 )
              {
                do
                {
                  LODWORD(v28) = v22;
                  KiHaltOnAddress(a4, &v28, 4LL);
                  v20 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v22 );
              }
              v21 = v20;
            }
            while ( (v20 & 0x80000000) != v14 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v15);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *v12 | v14) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(a3);
  return result;
}
