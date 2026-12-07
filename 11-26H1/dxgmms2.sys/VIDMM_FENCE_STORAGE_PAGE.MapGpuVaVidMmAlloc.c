/*
 * XREFs of ?MapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callers:
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@_NI@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::MapGpuVaVidMmAlloc(
        VIDMM_FENCE_STORAGE_PAGE *this,
        VIDMM_GLOBAL **a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        bool a6)
{
  VIDMM_GLOBAL *v8; // r13
  VIDMM_PROCESS *v9; // rax
  unsigned int v11; // ecx
  char v12; // dl
  unsigned int v13; // edi
  int v15; // eax
  int v16; // r12d
  unsigned __int64 *v17; // r15
  _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE v18; // rbx
  __int64 v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // r8
  CVirtualAddressAllocator *v22; // r10
  unsigned __int64 v23; // r9
  int v24; // eax
  unsigned __int64 v25; // r8
  int v26; // r13d
  int v27; // eax
  VIDMM_GLOBAL *v28; // rdi
  unsigned int v29; // r13d
  unsigned int i; // edx
  __int64 v31; // rcx
  struct _RTL_AVL_TREE *v32; // rdx
  struct VIDMM_PAGING_QUEUE *v33; // r12
  VIDMM_MAPPED_VA_RANGE *v34; // rax
  int v35; // eax
  unsigned __int64 v36; // rdx
  struct _RTL_AVL_TREE *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  const wchar_t *v40; // r9
  unsigned int v41; // [rsp+60h] [rbp-81h]
  unsigned __int64 v42; // [rsp+88h] [rbp-59h]
  unsigned int v43; // [rsp+88h] [rbp-59h]
  unsigned __int64 v44; // [rsp+90h] [rbp-51h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp-49h] BYREF
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // [rsp+A0h] [rbp-41h]
  VIDMM_GLOBAL *v47; // [rsp+A8h] [rbp-39h]
  unsigned __int64 v48; // [rsp+B0h] [rbp-31h] BYREF
  VIDMM_PROCESS *v49; // [rsp+B8h] [rbp-29h]
  struct _VIDSCH_SYNC_OBJECT *v50; // [rsp+C0h] [rbp-21h] BYREF
  VIDMM_MAPPED_VA_RANGE *v51; // [rsp+C8h] [rbp-19h]
  _D3DKMT_FREEGPUVIRTUALADDRESS v52; // [rsp+D0h] [rbp-11h] BYREF
  unsigned int v54; // [rsp+140h] [rbp+5Fh]

  *a4 = 0LL;
  v8 = *a2;
  v9 = a2[1];
  v47 = v8;
  v49 = v9;
  if ( (*((_BYTE *)v8 + 41080) & 0x10) == 0 )
  {
    return 0LL;
  }
  v11 = *((_DWORD *)v8 + 1738);
  v12 = -1;
  if ( v11 <= 1 )
  {
    v13 = 1;
  }
  else
  {
    v13 = a5;
    if ( a5 )
    {
      if ( ((-1 << v11) & a5) != 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1609;
        return 3221225485LL;
      }
    }
    else
    {
      v13 = (1 << v11) - 1;
    }
  }
  v54 = 0;
  v48 = 0LL;
  if ( a6 )
  {
    if ( _BitScanForward((unsigned int *)&v15, v13) )
    {
      v12 = v15;
    }
    v54 = v12;
  }
  v16 = 0;
  v17 = (unsigned __int64 *)((char *)this + 80);
  v18.0 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 10, 0);
  *((_QWORD *)this + 11) = KeGetCurrentThread();
  v19 = *((_QWORD *)this + 19);
  v20 = *((_QWORD *)v8 + 3);
  v44 = v20;
  v45 = 0LL;
  v42 = 0LL;
  if ( !v19 || *(VIDMM_GLOBAL ***)(v19 + 16) != a2 )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    v40 = L"VIDMM_FENCE_STORAGE_PAGE_DEV is not found for VIDMM_DEVICE: 0x%I64x";
    WdLogGlobalForLineNumber = 1652;
    goto LABEL_47;
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(v49, *(_DWORD *)(v20 + 240), v54);
  v22 = VirtualAddressAllocator;
  if ( !VirtualAddressAllocator || *(_BYTE *)(*((_QWORD *)v8 + 3) + 3154LL) )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    v40 = L"GpuVa mapping cannobe done for VIDMM_DEVICE: 0x%I64x";
    WdLogGlobalForLineNumber = 1661;
LABEL_47:
    DxgkLogInternalTriageEvent(v38, 0x40000LL, v39, (__int64)v40, (__int64)a2, 0LL, 0LL, 0LL);
    v17[1] = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
    KeLeaveCriticalRegion();
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v19 + 40) )
  {
    v25 = v45;
LABEL_27:
    v26 = *(_DWORD *)(v19 + 60);
    ++*(_DWORD *)(v19 + 32);
    v27 = v13 | v26;
    v28 = v47;
    v29 = v27 & ~v26;
    *(_DWORD *)(v19 + 60) = v27;
    for ( i = 0; ; ++i )
    {
      v43 = i;
      if ( !v29 )
      {
        break;
      }
      if ( (v29 & 1) != 0 )
      {
        v41 = i;
        v31 = i;
        v32 = *(struct _RTL_AVL_TREE **)v19;
        v33 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a2[9] + 4 * v31);
        v44 = (unsigned __int64)v33;
        v34 = (VIDMM_MAPPED_VA_RANGE *)CVirtualAddressAllocator::MapVirtualAddressRange(
                                         v22,
                                         v32,
                                         0LL,
                                         1,
                                         0x1000uLL,
                                         v25,
                                         0LL,
                                         0LL,
                                         0x1000u,
                                         v18,
                                         0LL,
                                         v41,
                                         0LL,
                                         1,
                                         0);
        v51 = v34;
        if ( !v34 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1751;
          v16 = -1073741823;
          goto LABEL_40;
        }
        v35 = VIDMM_GLOBAL::CommitVirtualAddressRange(
                v28,
                VirtualAddressAllocator,
                v33,
                v34,
                KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)v28 + 8LL),
                (const struct _DXGK_ADL *)&xmmword_140062AB8,
                &v48,
                0LL);
        v16 = v35;
        if ( v35 == 259 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v19 + 28LL) & 0x20) != 0 )
          {
            v36 = v44;
            *(_QWORD *)(*(_QWORD *)v19 + 784LL) = v44;
            v37 = *(struct _RTL_AVL_TREE **)v19;
            v44 = v48;
            *((_QWORD *)v37 + 101) = v48;
            v50 = *(struct _VIDSCH_SYNC_OBJECT **)(v36 + 88);
            VIDMM_GLOBAL::WaitForFences(v28, &v50, &v44, 1u, 0LL, 0LL);
          }
        }
        else if ( v35 < 0 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1772;
          goto LABEL_40;
        }
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v51, (struct _KTHREAD **)VirtualAddressAllocator);
        i = v43;
      }
      v25 = v45;
      v22 = VirtualAddressAllocator;
      v29 >>= 1;
    }
    *a4 = *(_QWORD *)(v19 + 40) + *((unsigned int *)a3 + 4);
LABEL_40:
    v8 = v28;
    goto LABEL_41;
  }
  if ( a6 )
  {
    *(_BYTE *)(v19 + 57) = 1;
    v23 = *((_QWORD *)v8 + 5142);
  }
  else
  {
    v23 = *(_QWORD *)(v44 + 3064);
    v42 = *(_QWORD *)(v44 + 3072);
  }
  if ( (*((_BYTE *)this + 160) & 0x20) == 0 )
  {
    v18.0 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)1LL;
  }
  v18.0 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)(v18.Value | 0x10);
  v24 = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
          (struct _KTHREAD **)v22,
          0x1000uLL,
          v21,
          v23,
          v42,
          0x1000u,
          &v45);
  v16 = v24;
  if ( v24 >= 0 )
  {
    v25 = v45;
    v22 = VirtualAddressAllocator;
    *(_QWORD *)(v19 + 40) = v45;
    *(_BYTE *)(v19 + 56) = 1;
    goto LABEL_27;
  }
  WdLogSingleEntry1(3LL, v24);
  WdLogGlobalForLineNumber = 1701;
LABEL_41:
  v17[1] = 0LL;
  ExReleasePushLockExclusiveEx(v17, 0);
  KeLeaveCriticalRegion();
  if ( v16 < 0 )
  {
    if ( *(_QWORD *)(v19 + 40) )
    {
      v52.BaseAddress = *(_QWORD *)(v19 + 40);
      *(_QWORD *)&v52.hAdapter = 0LL;
      v52.Size = 4096LL;
      VIDMM_GLOBAL::VidMmFreeGpuVirtualAddress(v8, v49, &v52, 1, v54);
    }
  }
  return (unsigned int)v16;
}
