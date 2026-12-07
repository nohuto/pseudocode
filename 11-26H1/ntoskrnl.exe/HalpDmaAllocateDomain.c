/*
 * XREFs of HalpDmaAllocateDomain
 * Callers:
 *     HalJoinDmaDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     HalpDmaGetReservedRegionsForTranslateDomain
 *     HalpDmaReferenceDomainObject
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall HalpDmaAllocateDomain(__int64 a1)
{
  int v1; // r14d
  unsigned __int64 v2; // rsi
  void *v4; // rax
  __int64 v5; // rbx
  KIRQL v6; // al
  __int64 *v7; // rcx
  __int64 v8; // r15
  __int64 ReservedRegionsForTranslateDomain; // rdi
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // dl
  bool v12; // zf
  __int64 v13; // rdx
  unsigned __int8 v14; // cl
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int8 v17; // r12
  __int64 v18; // rax
  char v19; // dl
  __int64 v20; // rcx
  unsigned int v21; // esi
  int v22; // r15d
  __int64 v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // rcx
  __int64 ReservedRegionsForDeviceResources; // rax
  _QWORD *i; // rcx
  __int64 *v28; // r8
  unsigned __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rcx
  unsigned __int64 v33; // [rsp+30h] [rbp-18h]
  __int64 v34; // [rsp+38h] [rbp-10h]
  __int16 v35; // [rsp+90h] [rbp+48h] BYREF
  char v36; // [rsp+92h] [rbp+4Ah]
  int v37; // [rsp+98h] [rbp+50h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+60h] BYREF

  v1 = *(_DWORD *)(a1 + 520);
  v2 = *(_QWORD *)(a1 + 144);
  v37 = 0;
  v35 = 0;
  v36 = 0;
  v38 = 0LL;
  v4 = (void *)HalpMmAllocCtxAlloc(a1, 120LL);
  v5 = (__int64)v4;
  if ( !v4 )
  {
    return v5;
  }
  memset_0(v4, 0, 0x78uLL);
  v6 = KeAcquireSpinLockRaiseToDpc(&HalpDmaDomainListLock);
  v7 = (__int64 *)qword_140FBBE78;
  if ( *(__int64 **)qword_140FBBE78 != &HalpDmaDomainList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v5 = &HalpDmaDomainList;
  v8 = 0LL;
  *(_QWORD *)(v5 + 8) = v7;
  *v7 = v5;
  ReservedRegionsForTranslateDomain = 0LL;
  qword_140FBBE78 = v5;
  KeReleaseSpinLock(&HalpDmaDomainListLock, v6);
  HalpDmaReferenceDomainObject(v5);
  v10 = HalpIommuDomainMaxInputBitWidth;
  *(_BYTE *)(v5 + 32) = *(_BYTE *)(a1 + 445);
  v34 = (-(__int64)(*(_BYTE *)(a1 + 153) != 0) & 0xFFFF0000LL) + 0x10000;
  if ( v1 == 2 )
  {
    v11 = v10;
    goto LABEL_16;
  }
  v12 = !_BitScanReverse64((unsigned __int64 *)&v13, HalpMaximumPhysicalMemoryAddress);
  if ( v12 )
  {
    goto LABEL_11;
  }
  if ( (unsigned __int8)v13 < 0x1Eu )
  {
    v11 = 32;
    goto LABEL_12;
  }
  if ( (unsigned __int8)v13 >= 0x3Fu )
  {
LABEL_11:
    v11 = 64;
  }
  else
  {
    v11 = v13 + 2;
  }
LABEL_12:
  if ( v1 )
  {
    v14 = v11;
    if ( v11 > v10 )
    {
      v14 = v10;
    }
    v11 = v14;
  }
LABEL_16:
  if ( v11 < 0x40u )
  {
    v15 = (1LL << v11) - 1;
  }
  else
  {
    v15 = -1LL;
  }
  v16 = *(_QWORD *)(a1 + 544);
  v17 = -1;
  if ( v15 <= v2 )
  {
    v2 = v15;
  }
  v12 = !_BitScanReverse64((unsigned __int64 *)&v18, v2);
  v33 = v2;
  if ( !v12 )
  {
    v17 = v18;
  }
  v19 = 0;
  if ( v16 )
  {
    if ( (int)guard_dispatch_icall_no_overrides(v16, 3LL, &v37, &v35) < 0 )
    {
LABEL_53:
      HalpDmaDereferenceDomainObject((__int64 *)v5);
      v5 = 0LL;
      goto LABEL_54;
    }
    v19 = v35;
  }
  if ( !v1 )
  {
    v21 = 1;
    v29 = 0LL;
    v30 = 0LL;
    v28 = 0LL;
    goto LABEL_51;
  }
  v20 = (unsigned int)(v1 - 1);
  if ( v1 == 1 || (v20 = (unsigned int)(v1 - 2), v1 == 2) )
  {
    v21 = 0;
  }
  else
  {
    if ( v1 == 3 )
    {
      v21 = v19 != 0 ? 3 : 0;
      goto LABEL_34;
    }
    v21 = 4;
  }
  v38 = 0LL;
  if ( v1 != 1 )
  {
LABEL_34:
    LODWORD(v38) = 1;
    HIDWORD(v38) = v17 + 1;
    if ( v1 == 3 )
    {
      ReservedRegionsForTranslateDomain = HalpDmaGetReservedRegionsForTranslateDomain(
                                            *(_QWORD *)(a1 + 536),
                                            v19,
                                            (char *)(v5 + 33));
    }
    else if ( v1 == 2 )
    {
      v22 = HalpDmaDomainHybridPassthroughReservedRegionsCount;
      ReservedRegionsForTranslateDomain = HalpMmAllocCtxAlloc(
                                            v20,
                                            (unsigned int)(32 * HalpDmaDomainHybridPassthroughReservedRegionsCount));
      if ( ReservedRegionsForTranslateDomain )
      {
        v23 = HalpDmaDomainHybridPassthroughReservedRegions;
        v24 = 0;
        while ( v23 )
        {
          v25 = 32LL * v24++;
          *(_QWORD *)(ReservedRegionsForTranslateDomain + v25 + 8) = *(_QWORD *)(v23 + 8);
          *(_QWORD *)(ReservedRegionsForTranslateDomain + v25 + 16) = *(_QWORD *)(v23 + 16);
          *(_BYTE *)(ReservedRegionsForTranslateDomain + v25 + 24) = *(_BYTE *)(v23 + 24);
          *(_QWORD *)(ReservedRegionsForTranslateDomain + v25) = ReservedRegionsForTranslateDomain + 32LL * v24;
          v23 = *(_QWORD *)v23;
        }
        *(_QWORD *)(32LL * (unsigned int)(v22 - 1) + ReservedRegionsForTranslateDomain) = 0LL;
      }
    }
  }
  ReservedRegionsForDeviceResources = HalpDmaGetReservedRegionsForDeviceResources(
                                        *(struct _DEVICE_OBJECT **)(a1 + 528),
                                        v1);
  v8 = ReservedRegionsForDeviceResources;
  if ( ReservedRegionsForTranslateDomain )
  {
    for ( i = (_QWORD *)ReservedRegionsForTranslateDomain; *i; i = (_QWORD *)*i )
    {
      ;
    }
    *i = ReservedRegionsForDeviceResources;
  }
  else
  {
    ReservedRegionsForTranslateDomain = ReservedRegionsForDeviceResources;
    v8 = 0LL;
  }
  v28 = &v38;
  v29 = 0x8000000000000000uLL;
  if ( v1 == 2 )
  {
    v29 = 0xC000000000000000uLL;
  }
  v30 = ReservedRegionsForTranslateDomain;
LABEL_51:
  if ( (int)guard_dispatch_icall_no_overrides(v21, v29, v28, v30, v5 + 40) < 0 )
  {
    goto LABEL_53;
  }
  **(_QWORD **)(v5 + 40) = v5;
  *(_QWORD *)(v5 + 16) = v33;
  *(_QWORD *)(v5 + 24) = v34;
  *(_DWORD *)(v5 + 48) = v1;
  *(_QWORD *)(v5 + 80) = 0LL;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_QWORD *)(v5 + 72) = 0LL;
  *(_QWORD *)(v5 + 104) = 0LL;
  *(_QWORD *)(v5 + 96) = v5 + 88;
  *(_QWORD *)(v5 + 88) = v5 + 88;
LABEL_54:
  if ( ReservedRegionsForTranslateDomain )
  {
    HalpMmAllocCtxFree(v31, ReservedRegionsForTranslateDomain);
  }
  if ( v8 )
  {
    HalpMmAllocCtxFree(v31, v8);
  }
  return v5;
}
