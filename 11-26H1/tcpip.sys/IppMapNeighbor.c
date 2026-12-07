/*
 * XREFs of IppMapNeighbor
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppInitializeNeighbor
 *     IppResetNeighborUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     IppInspectNeighborDiscoveryComplete
 *     IppUpdateNeighborState
 */

__int64 __fastcall IppMapNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  char v4; // al
  _OWORD *v5; // rsi
  const IN_ADDR *v6; // rax
  bool v7; // zf
  __int64 v8; // rdx
  int v9; // eax
  char v10; // cl
  __int64 v11; // rdx
  int v13; // edx
  __int64 v14; // rax
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int128 v16; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  v4 = *(_BYTE *)(a1 + 81);
  v15 = 0LL;
  v16 = 0LL;
  if ( (v4 & 1) != 0 )
  {
    return 0LL;
  }
  if ( (v4 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0);
    *(_BYTE *)(a1 + 81) &= ~0x10u;
  }
  *(_QWORD *)&v15 = *(_QWORD *)(v1 + 112);
  v5 = (_OWORD *)(a1 + v3 + 168);
  v6 = &in4addr_broadcast;
  v7 = *(_DWORD *)(a1 + 24) == 4;
  *(_QWORD *)&v16 = v5;
  if ( !v7 )
  {
    v6 = (const IN_ADDR *)(a1 + 168);
  }
  *((_QWORD *)&v15 + 1) = v6;
  if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v1 + 120) + 24LL) + 48LL))(&v15) == 1 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    IppUpdateNeighborState(a1, 0, 0);
  }
  else
  {
    if ( *(char *)(v1 + 392) >= 0 || (v13 = 4, *(_DWORD *)(a1 + 24) != 1) )
    {
      v13 = 6;
    }
    IppUpdateNeighborState(a1, v13, 0);
    *(_BYTE *)(a1 + 81) |= 0x20u;
  }
  v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = ((v8 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v8) >> 1)) >> 8)
     - 3 * *(_DWORD *)(v1 + 440)
     - *(_DWORD *)(v1 + 436)
     - 131;
  *(_DWORD *)(a1 + 36) = v9;
  *(_DWORD *)(a1 + 104) = v9;
  v10 = *(_BYTE *)(a1 + 81) & 0xFD;
  v7 = *(_BYTE *)(a1 + 80) == 0;
  *(_BYTE *)(a1 + 81) = *(_BYTE *)(a1 + 81) & 0xF9 | 4;
  if ( !v7 )
  {
    *(_BYTE *)(a1 + 80) = 0;
    *(_BYTE *)(a1 + 81) = v10 | 0x84;
  }
  v11 = *((_QWORD *)&v16 + 1);
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  if ( !v11 )
  {
    v11 = 0LL;
    v14 = *(_QWORD *)(v1 + 352);
    if ( v14 != v1 + 352 )
    {
      return v14 - 72;
    }
  }
  return v11;
}
