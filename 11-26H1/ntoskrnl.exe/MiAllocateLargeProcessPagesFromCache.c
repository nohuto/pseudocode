/*
 * XREFs of MiAllocateLargeProcessPagesFromCache
 * Callers:
 *     MiCreateLargePfnList
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiCreateProcessLargePageCacheAnchor
 *     MiFreeLargeZeroPages
 *     MiGetVadCacheAttribute
 *     MiInitializeLargePfnList
 *     MiPopLargePfnList
 *     MiReturnResident
 *     MiSimpleInsertPage
 *     MiZeroLargePage
 *     RtlSetBits
 */

__int64 __fastcall MiAllocateLargeProcessPagesFromCache(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        char a5,
        __int64 a6)
{
  int v8; // edi
  int VadCacheAttribute; // esi
  unsigned int v10; // ecx
  _KPROCESS *Process; // rbx
  volatile _KAFFINITY_EX *ActiveProcessors; // r11
  __int64 Blink_high; // rcx
  _QWORD *v14; // r14
  __int64 v15; // r10
  unsigned int v16; // eax
  unsigned __int64 v17; // r12
  __int64 v18; // r13
  int v19; // edx
  char *v20; // r15
  LONG *v21; // rbx
  int v22; // esi
  KIRQL v23; // r10
  __int64 i; // r9
  __int64 v25; // r8
  unsigned int v26; // edx
  unsigned int v27; // eax
  int v28; // ecx
  char v29; // dl
  unsigned int v30; // ecx
  int v31; // eax
  __int64 v32; // r10
  unsigned int v33; // r9d
  unsigned __int16 v34; // r8
  unsigned int j; // ecx
  unsigned int v36; // edx
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int64 v40; // r8
  __int64 v41; // rdx
  int v42; // esi
  int v43; // ebx
  __int64 v44; // r14
  __int64 v45; // rsi
  unsigned __int64 v46; // rdx
  int v47; // eax
  unsigned int v49; // esi
  __int64 v50; // rcx
  __int64 v51; // rdx
  _QWORD *v52; // rbx
  unsigned __int64 k; // rbx
  __int64 v54; // rax
  LONG *v55; // rdi
  KIRQL v56; // si
  int v57; // edx
  __int64 v58; // rdx
  int v59; // ecx
  _QWORD *v60; // rbx
  unsigned __int8 v61; // r8
  unsigned int m; // ecx
  KIRQL OldIrql; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+54h] [rbp-ACh]
  int v65; // [rsp+58h] [rbp-A8h]
  _QWORD *ProcessLargePageCacheAnchor; // [rsp+68h] [rbp-98h]
  int v67; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v71; // [rsp+90h] [rbp-70h]
  PEX_SPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  volatile _KAFFINITY_EX *v73; // [rsp+A0h] [rbp-60h]
  int v74; // [rsp+A8h] [rbp-58h]
  __int64 v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+B8h] [rbp-48h]
  __int64 v77; // [rsp+C0h] [rbp-40h]
  __int64 v78; // [rsp+C8h] [rbp-38h]
  __int64 v79; // [rsp+D0h] [rbp-30h]
  _BYTE v80[48]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v81; // [rsp+110h] [rbp+10h]
  unsigned __int64 v82; // [rsp+120h] [rbp+20h]

  v79 = a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = a1;
  v8 = a4;
  memset_0(v80, 0, 0x60uLL);
  if ( *a1 )
  {
    VadCacheAttribute = MiGetVadCacheAttribute(*(_DWORD *)(*a1 + 48));
    goto LABEL_9;
  }
  v10 = *((_DWORD *)a1 + 4);
  if ( v10 >> 3 == 3 )
  {
    if ( (v10 & 7) != 0 )
    {
      VadCacheAttribute = 2;
      goto LABEL_9;
    }
  }
  else if ( v10 >> 3 == 1 )
  {
    VadCacheAttribute = 0;
    goto LABEL_9;
  }
  VadCacheAttribute = 1;
LABEL_9:
  v65 = VadCacheAttribute;
  Process = KeGetCurrentThread()->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v73 = ActiveProcessors;
  v14 = (_QWORD *)ActiveProcessors[4].StaticBitmap[14];
  v15 = *((_QWORD *)qword_140E2EF88 + Blink_high);
  v69 = v15;
  ProcessLargePageCacheAnchor = v14;
  if ( !v14 )
  {
    ProcessLargePageCacheAnchor = MiCreateProcessLargePageCacheAnchor(v15);
    v14 = ProcessLargePageCacheAnchor;
    if ( !ProcessLargePageCacheAnchor )
    {
      return 3221225626LL;
    }
    v15 = v69;
    ActiveProcessors = v73;
  }
  if ( v8 )
  {
    v16 = v8 - 1;
    if ( v8 - 1 >= (unsigned int)(unsigned __int16)KeNumberNodes )
    {
      return 3221225485LL;
    }
  }
  else
  {
    v16 = MiComputePreferredNode((__int64)&Process[2].ReadyListHead.Blink, *a1);
  }
  *((_DWORD *)v14 + 6) = *(_DWORD *)(v15 + 16856);
  v17 = a3 >> 4;
  v18 = (VadCacheAttribute + 3LL * v16) << 6;
  v78 = v18;
  v19 = 0;
  v20 = (char *)v14 + v18;
  while ( (*(_DWORD *)&v20[16 * v19 + 44] & 0x3F) == 0 )
  {
    if ( (unsigned int)++v19 >= 4 )
    {
      if ( v19 == 4 )
      {
        goto LABEL_57;
      }
      break;
    }
  }
  v21 = (LONG *)&ActiveProcessors[4].StaticBitmap[15];
  v22 = 0;
  v64 = 0;
  SpinLock = (PEX_SPIN_LOCK)&ActiveProcessors[4].StaticBitmap[15];
  v23 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&ActiveProcessors[4].StaticBitmap[15]);
  OldIrql = v23;
  for ( i = 0LL; i != 4; ++i )
  {
    v25 = 2 * i;
    v26 = *(_DWORD *)&v20[16 * i + 44];
    v27 = v26;
    if ( HIWORD(v26) != 0xFFFF )
    {
      v27 = (unsigned __int16)v26 | ((v26 & 0xFFFF0000) + 0x10000);
    }
    v28 = v22 + 1;
    v29 = v27;
    if ( (v27 & 0x3F) != 0 )
    {
      v28 = v22;
    }
    v22 = v28;
    v30 = v27 & 0xFFFFFFBF;
    v31 = v27 | 0x40;
    if ( (v29 & 0x3F) != 0 )
    {
      v31 = v30;
    }
    *(_DWORD *)&v20[8 * v25 + 44] = v31;
  }
  if ( v22 != 4 )
  {
    v32 = a6 + 48;
    v77 = a6 + 48;
    while ( 2 )
    {
      v33 = -1;
      v34 = -1;
      for ( j = 0; j < 4; ++j )
      {
        v36 = *(_DWORD *)&v20[16 * j + 44];
        if ( (v36 & 0x40) == 0 )
        {
          v37 = HIWORD(v36);
          if ( (unsigned __int16)v37 <= v34 )
          {
            v34 = v37;
            v33 = j;
          }
        }
      }
      v38 = 16LL * v33;
      v76 = v38;
      v67 = v22 + 1;
      v39 = *(_QWORD *)&v20[v38 + 32];
      v40 = *(unsigned int *)&v20[v38 + 40];
      v71 = v40;
      v41 = 48 * v39 - 0x220000000000LL;
      v42 = v64;
      v43 = *(_DWORD *)&v20[v38 + 44] & 0xFFBF | 0x40;
      v75 = v41;
      *(_DWORD *)&v20[v38 + 44] = v43;
      while ( v40 )
      {
        _BitScanForward64((unsigned __int64 *)&v44, v40);
        v74 = 0;
        v45 = 768LL * (char)v44;
        v43 ^= ((unsigned __int8)v43 ^ (unsigned __int8)(v43 - 1)) & 0x3F;
        *(_DWORD *)&v20[v38 + 44] = v43;
        v46 = (__int64)((unsigned __int128)((v45 + v41 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
        MiSimpleInsertPage(v32, (v46 >> 63) + v46, 2);
        v41 = v75;
        v47 = v64 + 1;
        if ( (*(_QWORD *)(v45 + v75 + 16) & 0x3E0LL) == 0 )
        {
          v47 = v64;
        }
        v42 = v47;
        v64 = v47;
        v38 = v76;
        v40 = ~(1 << v44) & (unsigned int)v71;
        v71 = v40;
        *(_DWORD *)&v20[v76 + 40] = v40;
        if ( !--v17 )
        {
          v14 = ProcessLargePageCacheAnchor;
          v21 = SpinLock;
          v23 = OldIrql;
          goto LABEL_46;
        }
        v32 = v77;
      }
      v64 = v42;
      v22 = v67;
      if ( v67 != 4 )
      {
        continue;
      }
      break;
    }
    v14 = ProcessLargePageCacheAnchor;
    v21 = SpinLock;
    v23 = OldIrql;
  }
  v42 = v64;
LABEL_46:
  if ( v23 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v21);
  }
  else
  {
    ExReleaseSpinLockExclusive(v21, v23);
  }
  if ( v42 )
  {
    v49 = 0;
    v50 = *(_QWORD *)(a6 + 48);
    if ( *(_QWORD *)(a6 + 64) )
    {
      v51 = a6;
      do
      {
        v52 = (_QWORD *)(48 * v50 - 0x220000000000LL);
        if ( (v52[2] & 0x3E0LL) != 0 )
        {
          MiZeroLargePage(0LL, 48 * v50 - 0x220000000000LL, 2u, v65, 0);
          v51 = a6;
          v52[2] &= 0xFFFFFFFFFFFFFC1FuLL;
        }
        ++v49;
        v50 = *v52 & 0xFFFFFFFFFFLL;
      }
      while ( (unsigned __int64)v49 < *(_QWORD *)(v51 + 64) );
      v8 = a4;
      v18 = v78;
      v14 = ProcessLargePageCacheAnchor;
    }
  }
  if ( !v17 )
  {
    return 0LL;
  }
LABEL_57:
  MiInitializeLargePfnList((__int64)v80);
  if ( (int)MiCreateLargePfnList(
              BitMapHeader.SizeOfBitMap,
              (unsigned int)v79 & 0xFFE00000,
              512,
              512,
              v8,
              a5,
              0LL,
              8,
              (__int64)v80) < 0 )
  {
    return 3221225626LL;
  }
  MiReturnResident(v69, 0x200uLL);
  for ( k = 32 - v17; v17; --v17 )
  {
    v54 = MiPopLargePfnList((__int64)v80, 2u);
    MiSimpleInsertPage(a6 + 48, v54, 2);
  }
  v55 = (LONG *)&v73[4].StaticBitmap[15];
  v56 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&v73[4].StaticBitmap[15]);
  v57 = 0;
  while ( (*(_DWORD *)&v20[16 * v57 + 44] & 0x3F) == 0 )
  {
    if ( (unsigned int)++v57 >= 4 )
    {
      if ( v57 == 4 )
      {
        v58 = v81;
        *(_QWORD *)&BitMapHeader.SizeOfBitMap = 32LL;
        v59 = *((_DWORD *)v20 + 11);
        v60 = (_QWORD *)(48 * v81 - 0x220000000000LL);
        v61 = v82;
        BitMapHeader.Buffer = (unsigned int *)((char *)v14 + (v18 | 0x28));
        *((_QWORD *)v20 + 4) = v81 & 0xFFFFFFFFFFFFFE00uLL;
        *(_DWORD *)((char *)v14 + (v18 | 0x2C)) = (unsigned __int16)(v59 ^ ((unsigned __int8)v59 ^ v61) & 0x3F);
        RtlSetBits(&BitMapHeader, (unsigned __int64)(v58 - *((_QWORD *)v20 + 4)) >> 4, v61 & 0x3F);
        for ( m = 0; m < v82; v60 = (_QWORD *)(48 * (*v60 & 0xFFFFFFFFFFLL) - 0x220000000000LL) )
        {
          v60[2] &= 0xFFFFFFFFFFFFFC1FuLL;
          ++m;
        }
        k = 0LL;
      }
      break;
    }
  }
  if ( v56 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v55);
  }
  else
  {
    ExReleaseSpinLockExclusive(v55, v56);
  }
  if ( k )
  {
    MiFreeLargeZeroPages(v69, (__int64)v80, 0);
  }
  return 0LL;
}
