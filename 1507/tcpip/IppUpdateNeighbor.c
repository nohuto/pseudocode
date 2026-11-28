/*
 * XREFs of IppUpdateNeighbor @ 0x1C0039148
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppUpdateNeighborReachability @ 0x1C005E9C8 (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppUpdateNeighborAddress @ 0x1C00A18CC (IppUpdateNeighborAddress.c)
 *     IppStartNeighborTimer @ 0x1C00A37F8 (IppStartNeighborTimer.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 *     EthernetAddressType @ 0x1C016148C (EthernetAddressType.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r12
  __int64 v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned __int16 v14; // r13
  unsigned __int64 v15; // rbp
  unsigned __int16 v16; // ax
  unsigned int v17; // r14d
  __int64 *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 *v23; // rcx
  __int64 **v24; // rax
  unsigned __int16 v25; // [rsp+20h] [rbp-48h]
  char v26; // [rsp+70h] [rbp+8h] BYREF
  char v27; // [rsp+80h] [rbp+18h]
  char v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v5 = *(_QWORD **)(a1 + 8);
  v8 = 0LL;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_QWORD *)(*v5 + 120LL);
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1);
  v13 = v5[5];
  v14 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v15 = v12 >> 8;
  v16 = *(unsigned __int8 *)(v13 + 10);
  v25 = v16;
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      if ( !*(_BYTE *)(v10 + 17479) )
      {
        if ( !a2 )
          goto LABEL_7;
        v22 = *(_DWORD *)(v13 + 20);
        if ( (v22 == 6 || v22 == 71) && EthernetAddressType(a2) )
          a2 = 0LL;
        v16 = v25;
      }
      if ( a2 && (v9 <= 1 || memcmp((const void *)(v14 + a1 + 208), a2, v16) && v28) )
      {
        IppUpdateNeighborAddress(a1, a2, v14, v25);
        v21 = *(_QWORD *)(a1 + 96);
        if ( v21 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          v8 = v21;
          *(_BYTE *)(a1 + 70) = 0;
        }
        if ( *(_QWORD *)(a1 + 72) == a1 + 72 )
        {
          IppUpdateNeighborState(a1, 4LL, 7LL);
          *(_DWORD *)(a1 + 32) = v15;
        }
        else
        {
          TtStopTimer(v5[40]);
          IppUpdateNeighborState(a1, 2LL, 7LL);
          *(_BYTE *)(a1 + 71) = 3;
          IppStartNeighborTimer(v5 + 38, a1, (unsigned int)v15, 10LL);
        }
        if ( (*(_BYTE *)(a1 + 69) & 4) != 0 && *(_BYTE *)(a1 + 68) )
        {
          LOBYTE(v13) = 1;
          IppUpdateNeighborReachability(a1, v13, 0LL);
          *(_BYTE *)(a1 + 69) &= ~4u;
        }
      }
LABEL_7:
      v17 = *(_DWORD *)(a1 + 64);
      if ( v17 > 1 )
      {
        if ( a2 && memcmp((const void *)(v14 + a1 + 208), a2, v25) )
        {
          if ( v17 != 5 )
            return v8;
          IppUpdateNeighborState(a1, 4LL, 8LL);
        }
        else
        {
          if ( !v27 )
            return v8;
          v19 = (__int64 *)(a1 + 72);
          if ( (__int64 *)*v19 != v19 )
          {
            v20 = v5[40];
            *(_DWORD *)(a1 + 92) = 0;
            if ( *(_DWORD *)(a1 + 88) )
            {
              RtlCleanupTimerWheelEntry(v20, a1 + 72, &v26);
            }
            else
            {
              v23 = (__int64 *)*v19;
              v24 = *(__int64 ***)(a1 + 80);
              if ( *(__int64 **)(*v19 + 8) != v19 || *v24 != v19 )
                __fastfail(3u);
              *v24 = v23;
              v23[1] = (__int64)v24;
            }
            *v19 = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
            *(_BYTE *)(a1 + 71) = 0;
          }
          if ( (dword_1C01C6D34 & 0x20000000) != 0 )
            IppTraceNeighborState(a1, 5LL, 4LL);
          *(_DWORD *)(a1 + 64) = 5;
          LOBYTE(v13) = 1;
          IppUpdateNeighborReachability(a1, v13, 0LL);
        }
        *(_DWORD *)(a1 + 32) = v15;
      }
      return v8;
    }
    if ( v9 == 5 )
      IppUpdateNeighborState(a1, 4LL, 6LL);
  }
  return 0LL;
}
