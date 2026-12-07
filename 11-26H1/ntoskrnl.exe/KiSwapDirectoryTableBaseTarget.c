/*
 * XREFs of KiSwapDirectoryTableBaseTarget
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiLoadDirectoryTableBase
 *     MmStealTopLevelPage
 */

volatile signed __int32 *__fastcall KiSwapDirectoryTableBaseTarget(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        unsigned __int64 a4)
{
  _KPROCESS *v4; // r15
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // ebp
  char v11; // r14
  _DWORD *v12; // rsi
  signed __int32 v13; // eax
  unsigned int v14; // edi
  unsigned int v15; // ebp
  char v16; // r14
  signed __int32 v17; // edx
  volatile signed __int32 v18; // ecx
  int v19; // esi
  volatile signed __int32 *result; // rax
  signed __int32 v21; // edx
  volatile signed __int32 v22; // ecx
  int v23; // esi
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v25; // [rsp+60h] [rbp+18h]

  v25 = a3;
  v4 = *(_KPROCESS **)(a2 + 8);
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
                  LODWORD(v24) = v19;
                  KiHaltOnAddress(a4, &v24, 4LL);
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
  }
  if ( (unsigned int)MmStealTopLevelPage(*(_QWORD *)(a2 + 16)) )
  {
    *(_BYTE *)a2 = 1;
  }
  v13 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v14 = ~v13 & 0x80000000;
  if ( (v13 & 0x3FFFFFFF) != 0 )
  {
    v15 = 0;
    v16 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v14 )
    {
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v16;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v16 & 7) == 0 )
        {
          v21 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v14 )
          {
            v22 = *(_DWORD *)a4;
            do
            {
              v23 = v21 | 0x40000000;
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v21 | 0x40000000, v21);
              if ( v21 == v22 )
              {
                do
                {
                  LODWORD(v24) = v23;
                  KiHaltOnAddress(a4, &v24, 4LL);
                  v21 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v23 );
              }
              v22 = v21;
            }
            while ( (v21 & 0x80000000) != v14 );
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
    KeWakeAddressAll(a4);
  }
  if ( *(_BYTE *)a2 && KeGetCurrentThread()->ApcState.Process == v4 )
  {
    KiLoadDirectoryTableBase((__int64)v4, v4->DirectoryTableBase);
  }
  result = v25;
  _InterlockedDecrement(v25);
  return result;
}
