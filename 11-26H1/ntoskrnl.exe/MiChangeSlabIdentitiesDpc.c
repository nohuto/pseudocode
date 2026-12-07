/*
 * XREFs of MiChangeSlabIdentitiesDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiEnumerateSlabAllocatorsEx
 */

__int64 __fastcall MiChangeSlabIdentitiesDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3, unsigned __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // ebp
  char v11; // r14
  signed __int32 v12; // edx
  volatile signed __int32 v13; // ecx
  int v14; // esi
  __int64 result; // rax
  unsigned int v16; // edi
  unsigned int v17; // ebp
  char v18; // r14
  signed __int32 v19; // edx
  volatile signed __int32 v20; // ecx
  int v21; // esi
  __int64 v22; // [rsp+78h] [rbp+20h] BYREF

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
          v12 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v13 = *(_DWORD *)a4;
            do
            {
              v14 = v12 | 0x40000000;
              v12 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v12 | 0x40000000, v12);
              if ( v12 == v13 )
              {
                do
                {
                  LODWORD(v22) = v14;
                  KiHaltOnAddress(a4, &v22, 4LL);
                  v12 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v14 );
              }
              v13 = v12;
            }
            while ( (v12 & 0x80000000) != v8 );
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
  }
  else
  {
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    MiEnumerateSlabAllocatorsEx(a2, (__int64)MiDeleteSlabEntriesForIdentity, 1LL, 0xFFFFFFFF, 8u);
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v16 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v17 = 0;
    v18 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v16 )
      {
        break;
      }
      if ( (++v17 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v18;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v18 & 7) == 0 )
        {
          v19 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v16 )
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
                  LODWORD(v22) = v21;
                  KiHaltOnAddress(a4, &v22, 4LL);
                  v19 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v21 );
              }
              v20 = v19;
            }
            while ( (v19 & 0x80000000) != v16 );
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
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v16) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(a3);
  return result;
}
