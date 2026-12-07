/*
 * XREFs of MiAddMemoryDpcTarget
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiClearPhysicalMemoryEverRemoved
 */

__int64 __fastcall MiAddMemoryDpcTarget(__int64 a1, __int64 a2, volatile signed __int32 *a3, unsigned __int64 a4)
{
  signed __int32 v6; // eax
  unsigned int v7; // edi
  volatile signed __int32 v8; // eax
  unsigned int v9; // ebp
  char v10; // r14
  signed __int32 v11; // edx
  volatile signed __int32 v12; // ecx
  int v13; // esi
  __int64 result; // rax
  unsigned int v15; // edi
  unsigned int v16; // ebp
  char v17; // r14
  signed __int32 v18; // edx
  volatile signed __int32 v19; // ecx
  int v20; // esi
  __int64 v21; // [rsp+68h] [rbp+20h] BYREF

  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) != 0 )
  {
    v8 = *(_DWORD *)a4;
    v9 = 0;
    v10 = 0;
    while ( (v8 & 0x80000000) != v7 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v10;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v10 & 7) == 0 )
        {
          v11 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v7 )
          {
            v12 = *(_DWORD *)a4;
            do
            {
              v13 = v11 | 0x40000000;
              v11 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v11 | 0x40000000, v11);
              if ( v11 == v12 )
              {
                do
                {
                  LODWORD(v21) = v13;
                  KiHaltOnAddress(a4, &v21, 4LL);
                  v11 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v13 );
              }
              v12 = v11;
            }
            while ( (v11 & 0x80000000) != v7 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v9);
        }
      }
      else
      {
        _mm_pause();
      }
      v8 = *(_DWORD *)a4;
    }
  }
  else
  {
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v7) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    MiClearPhysicalMemoryEverRemoved();
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v15 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v15 )
      {
        break;
      }
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v17;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v17 & 7) == 0 )
        {
          v18 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v15 )
          {
            v19 = *(_DWORD *)a4;
            do
            {
              v20 = v18 | 0x40000000;
              v18 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v18 | 0x40000000, v18);
              if ( v18 == v19 )
              {
                do
                {
                  LODWORD(v21) = v20;
                  KiHaltOnAddress(a4, &v21, 4LL);
                  v18 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v20 );
              }
              v19 = v18;
            }
            while ( (v18 & 0x80000000) != v15 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v16);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v15) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(a3);
  return result;
}
