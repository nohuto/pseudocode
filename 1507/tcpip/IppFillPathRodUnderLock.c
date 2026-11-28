/*
 * XREFs of IppFillPathRodUnderLock @ 0x1C00AC954
 * Callers:
 *     IppFillPathRod @ 0x1C00AC534 (IppFillPathRod.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppFillPathInformation @ 0x1C00ACB34 (IppFillPathInformation.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  size_t v3; // r14
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  const void *v9; // rdx
  __int64 v10; // r8
  _QWORD v11[16]; // [rsp+28h] [rbp-39h] BYREF

  v3 = (unsigned int)Size;
  memset(v11, 0, 120);
  v6 = *(_QWORD *)(a2 + 232);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      v7 = *(_QWORD *)(v6 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v7
                                        + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    }
  }
  v11[12] = v6;
  IppFillPathInformation(a2, 0LL, v11, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 156);
  *(_DWORD *)(a3 + 4) = HIDWORD(v11[0]);
  *(_DWORD *)(a3 + 8) = HIDWORD(v11[1]);
  *(_DWORD *)(a3 + 12) = v11[2];
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8) - *(_DWORD *)(a2 + 216));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a3 + 21) = *(_BYTE *)(a2 + 41) & 1;
  *(_QWORD *)(a3 + 24) = v11[4];
  *(_QWORD *)(a3 + 32) = v11[5];
  *(_BYTE *)(a3 + 40) = BYTE1(v11[3]);
  *(_QWORD *)(a3 + 48) = v11[7];
  *(_QWORD *)(a3 + 56) = v11[8];
  *(_BYTE *)(a3 + 64) = BYTE1(v11[6]);
  *(_QWORD *)(a3 + 72) = v11[9];
  *(_QWORD *)(a3 + 80) = v11[10];
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1701736521 )
      v9 = (const void *)(v6 + 208);
    else
      v9 = **(const void ***)(v6 + 16);
    memmove((void *)(a3 + 92), v9, v3);
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      if ( *(_DWORD *)(v6 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v6);
      }
      else
      {
        v10 = *(_QWORD *)(v6 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v10
                                          + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v6);
        }
      }
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor(v6);
    }
  }
}
