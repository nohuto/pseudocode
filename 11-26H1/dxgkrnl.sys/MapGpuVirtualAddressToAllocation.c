/*
 * XREFs of ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall MapGpuVirtualAddressToAllocation(struct ADAPTER_RENDER *a1, struct DXGALLOCATION *a2)
{
  DXGADAPTER *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  int v9; // r15d
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  struct DXGPROCESS *Current; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rax
  const wchar_t *v19; // r9
  __int64 v21; // rax
  struct DXGPROCESS *v22; // rax
  int v23; // eax
  _BYTE v24[16]; // [rsp+50h] [rbp-69h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v25; // [rsp+60h] [rbp-59h] BYREF

  memset(&v25, 0, sizeof(v25));
  v4 = (DXGADAPTER *)*((_QWORD *)a1 + 2);
  v25.Protection.Value = 1LL;
  if ( DXGADAPTER::ReplicateGdiContent(v4, v5) )
  {
    v8 = *((_QWORD *)a2 + 5);
    v9 = 0;
    v10 = 0;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (struct DXGFASTMUTEX *const)(v8 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    v13 = *(_QWORD *)(v8 + 24);
    while ( v13 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 2) + 209LL) )
      {
        Current = DXGPROCESS::GetCurrent(v12, v11);
        v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)a1 + 2) + 4776LL),
                *((_DWORD *)Current + 122),
                *(const struct DXGDEVICE **)(v8 + 8),
                0,
                *(_DWORD *)(v13 + 20),
                &v25);
      }
      else
      {
        v15 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                *((VIDMM_EXPORT **)a1 + 95),
                *((struct VIDMM_GLOBAL **)a1 + 96),
                0LL,
                *(struct VIDMM_MULTI_ALLOC **)(v13 + 24),
                &v25,
                0,
                (*(_DWORD *)(v13 + 72) >> 12) & 0x3F);
      }
      v16 = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry1(3LL, v15);
        WdLogGlobalForLineNumber = 1759;
        goto LABEL_15;
      }
      v25.BaseAddress = v25.VirtualAddress;
      v12 = (*(_DWORD *)(v13 + 72) >> 12) & 0x3F;
      v17 = 1 << ((*(_DWORD *)(v13 + 72) >> 12) & 0x3F);
      if ( (v17 & v9) != 0 )
      {
        WdLogSingleEntry0(2LL);
        v18 = 1769LL;
        v19 = L"For GDI replication a resource should have only one allocation per physical adapter";
        goto LABEL_13;
      }
      v13 = *(_QWORD *)(v13 + 64);
      v9 |= v17;
      ++v10;
    }
    if ( v10 != *(_DWORD *)(*((_QWORD *)a1 + 2) + 296LL) )
    {
      WdLogSingleEntry0(2LL);
      v18 = 1778LL;
      v19 = L"For GDI replication a resource must have one allocation per physical adapter";
LABEL_13:
      WdLogGlobalForLineNumber = v18;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
      v16 = -1073741811;
LABEL_15:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
      return v16;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    return 0LL;
  }
  v21 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v21 + 209) )
  {
    v22 = DXGPROCESS::GetCurrent(v7, v6);
    v23 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)a1 + 2) + 4776LL),
            *((_DWORD *)v22 + 122),
            *(const struct DXGDEVICE **)(*((_QWORD *)a2 + 5) + 8LL),
            0,
            *((_DWORD *)a2 + 5),
            &v25);
  }
  else
  {
    v23 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
            *((VIDMM_EXPORT **)a1 + 95),
            *((struct VIDMM_GLOBAL **)a1 + 96),
            0LL,
            *((struct VIDMM_MULTI_ALLOC **)a2 + 3),
            &v25,
            0,
            *(_DWORD *)(v21 + 3260));
  }
  v16 = v23;
  if ( v23 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(3LL, v23);
  WdLogGlobalForLineNumber = 1808;
  return v16;
}
