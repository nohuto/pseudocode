/*
 * XREFs of MiExpandSharedZeroCluster
 * Callers:
 *     MiResolveDemandZeroFault
 * Callees:
 *     memset_0
 *     MiComputeZeroClusterMaximum
 *     MiGetProtoPteAddress
 *     MiIsPteEvaluated
 *     MiMakePrototypePteDirect
 *     MiMakePrototypePteVadLookup
 *     MiReadPteShadow
 *     MiUpdatePageTableUseCount
 */

__int64 __fastcall MiExpandSharedZeroCluster(__int64 a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rdi
  __int16 *v4; // rcx
  unsigned __int64 v5; // rbx
  _QWORD *v6; // r14
  unsigned __int64 v7; // r14
  unsigned int v8; // eax
  __int64 v9; // r13
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  unsigned int v12; // r12d
  unsigned __int64 v13; // r10
  __int64 ProtoPteAddress; // rax
  __int64 *v15; // r9
  __int64 v16; // r10
  unsigned __int64 v17; // rdx
  __int64 PteShadow; // rax
  int v20; // edi
  unsigned int i; // ebx
  int v22; // ecx
  __int64 PrototypePteDirect; // rax
  __int64 *v24; // r11
  __int64 v25; // r10
  __int64 v26; // rax
  int v27; // r8d
  __int128 v28; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-79h]
  __int16 v30; // [rsp+40h] [rbp-69h] BYREF
  __int128 *v31; // [rsp+48h] [rbp-61h]
  __int64 v32; // [rsp+50h] [rbp-59h]
  __int64 v33; // [rsp+58h] [rbp-51h]
  __int64 v34; // [rsp+60h] [rbp-49h]
  char v35; // [rsp+110h] [rbp+67h]
  __int64 v36; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v37; // [rsp+120h] [rbp+77h]
  unsigned __int64 v38; // [rsp+128h] [rbp+7Fh]

  memset_0(&v30, 0, 0x78uLL);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(__int16 **)(a1 + 48);
  v5 = v2;
  v28 = 0LL;
  v36 = 0LL;
  v6 = *(_QWORD **)(v3 + 128);
  v35 = 0;
  v38 = v2;
  if ( (__int64)v6 < 0 )
  {
    v7 = (unsigned __int64)(*v6 - 1LL) >> 12;
  }
  else
  {
    v7 = -1LL;
  }
  v8 = *(_DWORD *)(v3 + 48);
  if ( (v8 & 0x80000) == 0 && MiVadPageSizes[(v8 >> 17) & 3] == 16 )
  {
    *((_QWORD *)&v28 + 1) = 0x10000LL;
    *(_QWORD *)&v28 = v2 & 0xFFFFFFFFFFFF0000uLL;
    v5 = v2 & 0xFFFFFFFFFFFF0000uLL;
    if ( (v2 & 0xFFFFFFFFFFFF0000uLL) >> 12 < (*(unsigned int *)(v3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 32) << 32))
      || (v5 + *((_QWORD *)&v28 + 1) - 1LL) >> 12 > (*(unsigned int *)(v3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 33) << 32)) )
    {
      return 1LL;
    }
    v30 = 2;
    v31 = &v28;
    v4 = &v30;
    v32 = 1LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 1;
  }
  v29 = MiComputeZeroClusterMaximum(
          (__int64)v4,
          v5,
          (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
          v3);
  v9 = v5 >> 12;
  v10 = 0LL;
  v37 = 0LL;
  v11 = (__int64 *)((((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v12 = 0;
  if ( !v29 )
  {
    return 1LL;
  }
  while ( !MiIsPteEvaluated(v11, *(unsigned int *)(a1 + 32)) )
  {
    ProtoPteAddress = MiGetProtoPteAddress(v3, v9, 12, &v36);
    v15 = (__int64 *)ProtoPteAddress;
    if ( !ProtoPteAddress
      || !v36
      || (v16 = v37) != 0 && v36 != v37
      || (ProtoPteAddress & 0xFFFFFFFFFFFFF000uLL) != (*(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFFF000uLL) )
    {
      v13 = 0xFFFFF6FB7DBED000uLL;
      break;
    }
    if ( !v37 )
    {
      v16 = v36;
    }
    v17 = *(unsigned int *)(v3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 32) << 32);
    v37 = v16;
    v13 = 0xFFFFF6FB7DBED000uLL;
    if ( v9 - v17 > v7 )
    {
      break;
    }
    PteShadow = *(_QWORD *)ProtoPteAddress;
    if ( (unsigned __int64)v15 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v15 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v15, *v15);
    }
    if ( (PteShadow & 1) != 0 || !PteShadow || (PteShadow & 0xC00) != 0 || (PteShadow & 8) != 0 )
    {
      break;
    }
    if ( !v12 )
    {
      v10 = v15;
    }
    ++v12;
    ++v11;
    if ( v12 >= v29 )
    {
      break;
    }
    ++v9;
  }
  if ( v12 <= 1 || v35 && (unsigned __int64)v11 <= ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
  {
    return 1LL;
  }
  v20 = 0;
  for ( i = 0; i < v12; ++i )
  {
    if ( (unsigned __int64)v10 >= v13 && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      MiReadPteShadow((unsigned __int64)v10, *v10);
    }
    v22 = *(_DWORD *)(a1 + 32);
    if ( v22 == 256 )
    {
      PrototypePteDirect = MiMakePrototypePteDirect((unsigned __int64)v10);
    }
    else
    {
      PrototypePteDirect = MiMakePrototypePteVadLookup(v22);
    }
    v25 = PrototypePteDirect;
    v26 = *v24;
    if ( (unsigned __int64)v24 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v24 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v26 = MiReadPteShadow((unsigned __int64)v24, *v24);
    }
    if ( !v26 )
    {
      *v24 = v25;
    }
    v13 = 0xFFFFF6FB7DBED000uLL;
    v27 = v20 + 1;
    if ( v26 )
    {
      v27 = v20;
    }
    ++v10;
    v20 = v27;
  }
  if ( v27 )
  {
    MiUpdatePageTableUseCount(v38, v27);
  }
  return v12;
}
