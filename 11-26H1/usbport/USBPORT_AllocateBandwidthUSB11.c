/*
 * XREFs of USBPORT_AllocateBandwidthUSB11 @ 0x180029DF0
 * Callers:
 *     MPx_AllocateBandwidth @ 0x180020070 (MPx_AllocateBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_UpdateAllocatedBw @ 0x18002D298 (USBPORT_UpdateAllocatedBw.c)
 */

bool __fastcall USBPORT_AllocateBandwidthUSB11(__int64 a1, ULONG_PTR a2)
{
  int *v2; // rdi
  int v5; // eax
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // r9
  int v9; // esi
  __int64 v10; // r11
  unsigned int v11; // r10d
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // r12d
  unsigned int v18; // r13d
  __int64 v19; // rdx
  unsigned int i; // ebp
  unsigned int v21; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rcx
  signed __int32 v27; // eax
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned int j; // ebp
  __int64 v32; // rax
  bool result; // al

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v5 = *(_DWORD *)(a2 + 444);
  if ( v5 == 2 || v5 == 1 || (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    result = 1;
    *(_DWORD *)(a2 + 440) = 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = 0;
    v8 = *(unsigned __int8 *)(a2 + 430);
    v9 = -1;
    v10 = *(unsigned int *)(a2 + 436);
    v11 = 0;
    if ( *(_QWORD *)(v6 + 40) )
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
      v13 = *(_DWORD *)(v6 + 32);
      v14 = *(_QWORD *)(v6 + 40);
      v15 = 32LL * ((v12 - 1) & v13);
      *(_DWORD *)(v15 + v14) = 1463972210;
      *(_QWORD *)(v15 + v14 + 8) = 0LL;
      *(_QWORD *)(v15 + v14 + 16) = v10;
      *(_QWORD *)(v15 + v14 + 24) = a2;
    }
    v16 = v2[290];
    v17 = 0;
    v18 = 0x20 / (unsigned int)v8;
    do
    {
      v19 = v16;
      for ( i = 0; i < v18; ++i )
      {
        v21 = v2[v11 * v18 + 291 + i];
        if ( v21 < (unsigned int)v10 )
          goto LABEL_15;
        if ( (unsigned int)v19 > v21 )
          v19 = v21;
      }
      if ( (unsigned int)v19 > v17 )
      {
        v17 = v19;
        v9 = v11;
      }
LABEL_15:
      v16 = v2[290];
      ++v11;
    }
    while ( v11 < (unsigned int)v8 );
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
      v24 = *(_DWORD *)(v22 + 32);
      v25 = *(_QWORD *)(v22 + 40);
      v19 = 32LL * ((v23 - 1) & v24);
      *(_DWORD *)(v19 + v25) = 1463970659;
      *(_QWORD *)(v19 + v25 + 8) = v9;
      *(_QWORD *)(v19 + v25 + 16) = v10;
      *(_QWORD *)(v19 + v25 + 24) = v8;
    }
    if ( v9 != -1 )
    {
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 24), 0xFFFFFFFF);
        v28 = *(_DWORD *)(v26 + 32);
        v29 = *(_QWORD *)(v26 + 40);
        v30 = 32LL * ((v27 - 1) & v28);
        *(_DWORD *)(v30 + v29) = 1463970913;
        *(_QWORD *)(v30 + v29 + 8) = (unsigned int)v9;
        *(_QWORD *)(v30 + v29 + 16) = v10;
        *(_QWORD *)(v30 + v29 + 24) = v8;
      }
      *(_DWORD *)(a2 + 440) = v9;
      v19 = 0LL;
      for ( j = 0x20 / (unsigned int)v8; (unsigned int)v19 < j; v2[v32 + 291] -= v10 )
      {
        v32 = j * v9 + (unsigned int)v19;
        v19 = (unsigned int)(v19 + 1);
      }
      if ( *(_DWORD *)(a2 + 444) )
      {
        while ( (v8 & 1) == 0 )
        {
          ++v7;
          LOBYTE(v8) = (unsigned __int8)v8 >> 1;
        }
        v2[v7 + 284] += v10;
      }
      else
      {
        v2[282] += v10;
      }
    }
    USBPORT_UpdateAllocatedBw(a1, v19);
    return v9 != -1;
  }
  return result;
}
