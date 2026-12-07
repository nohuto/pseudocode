/*
 * XREFs of ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 *     ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BuildInitContextAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     VidSchMarkDeviceAsError
 */

void __fastcall VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation(
        VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  _QWORD *v2; // rbp
  struct VIDMM_PHYSICAL_ALLOC_LEGACY *v3; // r12
  _QWORD **v4; // r13
  _QWORD *v5; // r14
  VIDMM_GLOBAL *v6; // rdx
  _QWORD *v7; // rdi
  unsigned __int64 *v8; // r15
  unsigned int v9; // ebx
  bool v10; // zf
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  struct _KTHREAD *v12; // rdx
  _QWORD *v13; // rsi
  _QWORD *v14; // r15
  _QWORD *v15; // r14
  __int64 v16; // rbp
  __int64 *v17; // rdi
  CVirtualAddressAllocator *v18; // r12
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned int v25; // edi
  CVirtualAddressAllocator *v26; // rbp
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r15
  _QWORD *v29; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  int v31; // [rsp+70h] [rbp-98h]
  CVirtualAddressAllocator *v32; // [rsp+78h] [rbp-90h]
  unsigned __int64 v33; // [rsp+80h] [rbp-88h]
  _QWORD *v34; // [rsp+88h] [rbp-80h]
  unsigned __int64 *v35; // [rsp+90h] [rbp-78h]
  _QWORD *v36; // [rsp+98h] [rbp-70h]
  _QWORD *v37; // [rsp+A0h] [rbp-68h]
  _QWORD **v38; // [rsp+A8h] [rbp-60h]
  _DWORD v39[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-50h]
  VIDMM_SEGMENT *v41; // [rsp+110h] [rbp+8h]
  char v43; // [rsp+120h] [rbp+18h]
  char v44; // [rsp+128h] [rbp+20h]

  v41 = (VIDMM_SEGMENT *)this;
  v2 = *(_QWORD **)a2;
  v3 = a2;
  v29 = v2;
  v4 = (_QWORD **)(*(_QWORD *)a2 + 112LL);
  v5 = *v4;
  v31 = *(unsigned __int16 *)(*((_QWORD *)a2 + 9) + 72LL);
  v38 = (_QWORD **)(v2 + 14);
  while ( v5 != v4 )
  {
    v6 = this[1];
    v7 = v5;
    v5 = (_QWORD *)*v5;
    v8 = 0LL;
    v9 = 0;
    v37 = v5;
    v32 = 0LL;
    v10 = (*((_BYTE *)v6 + 41080) & 0x10) == 0;
    v35 = 0LL;
    v43 = 0;
    v44 = 0;
    v30 = -1LL;
    v33 = 0LL;
    if ( !v10 )
    {
      VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                  (VIDMM_PROCESS *)*(v7 - 5),
                                  *(_DWORD *)(*((_QWORD *)v6 + 3) + 240LL),
                                  (*(_DWORD *)(*v2 + 60LL) >> 2) & 0x3F);
      v32 = VirtualAddressAllocator;
      v8 = (unsigned __int64 *)((char *)VirtualAddressAllocator + 64);
      v12 = (struct _KTHREAD *)*((_QWORD *)VirtualAddressAllocator + 9);
      v35 = (unsigned __int64 *)((char *)VirtualAddressAllocator + 64);
      if ( v12 != KeGetCurrentThread() )
      {
        DXGPUSHLOCK::AcquireExclusive((struct CVirtualAddressAllocator *)((char *)VirtualAddressAllocator + 64));
        v43 = 1;
      }
      this = (VIDMM_GLOBAL **)v41;
    }
    v13 = (_QWORD *)*(v7 - 2);
    v34 = v7 - 2;
    if ( v13 != v7 - 2 )
    {
      v14 = v29;
      v15 = v7 - 2;
      do
      {
        v10 = (v14[3] & 0x1000000) == 0;
        v16 = (__int64)(v13 - 5);
        v13 = (_QWORD *)*v13;
        v36 = v13;
        if ( !v10 )
        {
          VIDMM_GLOBAL::BuildInitContextAllocation(this[1], (struct VIDMM_ALLOC *)v16, 0);
        }
        if ( (*(_BYTE *)(*((_QWORD *)v41 + 1) + 41080LL) & 0x10) != 0 )
        {
          if ( *(_BYTE *)(v16 + 26) )
          {
            v39[0] = *((_DWORD *)v3 + 4) >> 12;
            v40 = *((_QWORD *)v3 + 10) >> 12;
            v17 = *(__int64 **)(v16 + 648);
            v39[1] = 1;
            if ( v17 != (__int64 *)(v16 + 648) )
            {
              v18 = v32;
              v19 = v30;
              do
              {
                v20 = *v29;
                v30 = 0LL;
                v21 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                        (__int64)v18,
                        (__int64)(v17 - 4),
                        (unsigned __int8)*(_DWORD *)(v20 + 60) >> 2,
                        v31,
                        0LL,
                        (struct _DXGK_ADL *)v39,
                        0,
                        (struct VIDMM_ALLOC **)&v30,
                        0LL,
                        0,
                        0,
                        0LL);
                if ( v21 >= 0 )
                {
                  v23 = v17[10];
                  v44 = 1;
                  v9 |= 1 << ((*((_DWORD *)v17 + 10) >> 4) & 0x3F);
                  v24 = v17[9];
                  if ( v19 < v24 )
                  {
                    v24 = v19;
                  }
                  v19 = v24;
                  if ( v33 > v23 )
                  {
                    v23 = v33;
                  }
                  v33 = v23;
                }
                else
                {
                  WdLogSingleEntry2(3LL, v16, v21);
                  v22 = *(_QWORD *)(v16 + 8);
                  WdLogGlobalForLineNumber = 7360;
                  VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(v22 + 32), 23, 0LL);
                }
                v17 = (__int64 *)*v17;
              }
              while ( v17 != (__int64 *)(v16 + 648) );
              v3 = a2;
              v15 = v34;
              v14 = v29;
              v30 = v19;
              v13 = v36;
            }
          }
        }
        this = (VIDMM_GLOBAL **)v41;
      }
      while ( v13 != v15 );
      v5 = v37;
      v8 = v35;
      v4 = v38;
      v2 = v29;
    }
    if ( v43 )
    {
      v8[1] = 0LL;
      ExReleasePushLockExclusiveEx(v8, 0);
      KeLeaveCriticalRegion();
    }
    if ( v44 )
    {
      v25 = 0;
      if ( v9 )
      {
        v26 = v32;
        v27 = v30;
        v28 = v33;
        do
        {
          if ( (v9 & 1) != 0 )
          {
            CVirtualAddressAllocator::FlushGpuVaTlb(v26, v25, v27, v28);
          }
          ++v25;
          v9 >>= 1;
        }
        while ( v9 );
        v2 = v29;
      }
    }
    this = (VIDMM_GLOBAL **)v41;
  }
}
