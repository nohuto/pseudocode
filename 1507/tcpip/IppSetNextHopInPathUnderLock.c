/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C0051F9C
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C0051940 (IpNlpQueryPathInfomation.c)
 *     IppValidatePathUnderLock @ 0x1C0082DE4 (IppValidatePathUnderLock.c)
 *     IppUpdateNextHop @ 0x1C016539C (IppUpdateNextHop.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     CarReleaseCacheAwareReference @ 0x1C00543CC (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C0162D50 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C01631C4 (IppMarkPathDirty.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // [rsp+40h] [rbp+8h]
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 116), 0xFFFFFFFF);
    v19 = *(_QWORD *)(a1 + 224);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v19 + 32)) )
      IppFreeRoute(&v19);
  }
  *(_QWORD *)(a1 + 224) = a3;
  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 116));
  if ( *(_QWORD *)(a1 + 232) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        if ( *(_DWORD *)(a2 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(a2);
        }
        else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(a2 + 32)) )
        {
          IppCleanupLocalAddress(a2, v10, v11, v12);
        }
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        if ( *(_DWORD *)(a2 + 4) == 2 && (*(_BYTE *)(a2 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 328LL) + 56LL));
        }
        if ( !_InterlockedDecrement((volatile signed __int32 *)(a2 + 4)) )
          IppCleanupNeighbor(a2, a2);
      }
    }
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  else
  {
    v13 = *(_DWORD **)(a1 + 232);
    v14 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v15 = (v14 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v14) >> 1)) >> 8;
    *(_DWORD *)(a1 + 152) = v15 - 2;
    if ( v13 )
    {
      if ( *v13 == 1634496585 )
      {
        IppDereferenceLocalAddress(v13);
      }
      else if ( *v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
    }
    v18 = *(_DWORD *)(a1 + 40);
    LOBYTE(v18) = v18 & 0xCF;
    *(_QWORD *)(a1 + 232) = a2;
    *(_DWORD *)(a1 + 40) = v18;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
      *(_DWORD *)(a1 + 156) = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    else
      *(_DWORD *)(a1 + 156) = 1500;
    *(_DWORD *)(a1 + 160) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
    *(_DWORD *)(a1 + 184) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 168));
    if ( *(_QWORD *)(a1 + 208) || *(_QWORD *)(a1 + 200) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 192));
      v16 = *(_QWORD *)(a1 + 208);
      if ( v16 )
        *(_DWORD *)(v16 + 4) = 0;
      v17 = *(_QWORD *)(a1 + 200);
      if ( v17 )
        *(_DWORD *)(v17 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 192));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v15 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    IppMarkPathDirty(a1);
    IppDeferUpdatePathOffloadState();
    return 1;
  }
}
