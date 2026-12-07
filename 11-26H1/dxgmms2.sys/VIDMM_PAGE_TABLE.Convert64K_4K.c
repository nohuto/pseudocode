/*
 * XREFs of ?Convert64K_4K@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@PEBU_DXGK_PTE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_TABLE::Convert64K_4K(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4)
{
  __int64 v5; // rcx
  __int128 v6; // xmm1
  struct _DXGK_UPDATEPAGETABLEFLAGS v7; // ebx
  __int64 v8; // r14
  unsigned __int64 v9; // r12
  _QWORD *v10; // rdi
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // r10
  __int128 v15; // xmm1
  struct CVirtualAddressAllocator *v17; // r9
  __int64 v18; // r13
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  SIZE_T v23; // rax
  unsigned __int32 v24; // r13d
  char *v25; // r10
  _OWORD *v26; // r15
  __int64 v27; // r11
  unsigned int v28; // edi
  unsigned __int32 v29; // r9d
  __int64 v30; // rcx
  unsigned __int64 v31; // r11
  __int64 v32; // r8
  int *v33; // rax
  unsigned int v34; // r13d
  struct VIDMM_GLOBAL_ALLOC ***v35; // rdx
  unsigned int v36; // r9d
  unsigned int v37; // edi
  unsigned __int64 v38; // rax
  __int64 v39; // r12
  __int64 v40; // rax
  __int64 v41; // r10
  struct VIDMM_GLOBAL_ALLOC ***v42; // rax
  unsigned __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  void *v49; // rdi
  int v50; // eax
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rax
  const wchar_t *v56; // r9
  SIZE_T v57; // rax
  int updated; // eax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // r8
  struct _DXGK_UPDATEPAGETABLEFLAGS v63[2]; // [rsp+28h] [rbp-D8h]
  char *v64; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v65; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  struct VIDMM_GLOBAL_ALLOC ***v67; // [rsp+68h] [rbp-98h]
  unsigned __int64 v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  unsigned int v70; // [rsp+80h] [rbp-80h]
  struct VIDMM_GLOBAL_ALLOC ***v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+90h] [rbp-70h]
  __int128 v73; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v74; // [rsp+B0h] [rbp-50h]
  __int128 v75; // [rsp+C0h] [rbp-40h]
  __int128 v76; // [rsp+D0h] [rbp-30h]
  __int128 v77; // [rsp+E0h] [rbp-20h]
  __int128 v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+100h] [rbp+0h]
  unsigned int v80; // [rsp+160h] [rbp+60h]
  unsigned int v82; // [rsp+170h] [rbp+70h]

  v5 = *((_QWORD *)a2 + 12);
  v6 = *((_OWORD *)a3 + 1);
  v7 = 0;
  LODWORD(v8) = 0;
  v73 = *(_OWORD *)a3;
  v9 = a4;
  v10 = (_QWORD *)(v5 + 24);
  v11 = *((_OWORD *)a3 + 2);
  v12 = *(_QWORD *)(v5 + 40328);
  v13 = *(_DWORD *)this & 7;
  v14 = (*(_DWORD *)this >> 8) & 0x1F;
  v74 = v6;
  v15 = *((_OWORD *)a3 + 3);
  v17 = a2;
  v75 = v11;
  v18 = *(_QWORD *)(v12 + 8 * v14);
  v19 = *((_OWORD *)a3 + 4);
  v69 = v5;
  v76 = v15;
  v20 = *((_OWORD *)a3 + 5);
  v66 = v18;
  v21 = *(_QWORD *)(v18 + 48 * v13 + 264);
  v77 = v19;
  *(_QWORD *)&v19 = *((_QWORD *)a3 + 12);
  *(_BYTE *)(v5 + 41083) |= 4u;
  v72 = v21;
  v78 = v20;
  v79 = v19;
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(v5, &EventPageTableDemotion64, (__int64)a3, *v10, this, 1);
    v17 = a2;
  }
  *((_QWORD *)&v78 + 1) = 0LL;
  *(_QWORD *)&v74 = 0LL;
  if ( !*((_BYTE *)a3 + 83) )
  {
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(*((VIDMM_PROCESS **)v17 + 13), *(_DWORD *)(*v10 + 240LL), 1u);
    *((_BYTE *)a3 + 83) = 1;
  }
  v22 = *(unsigned int *)(v18 + 212);
  v82 = *(_DWORD *)(v18 + 216);
  v23 = 16 * v22;
  if ( !is_mul_ok(v22, 0x10uLL) )
  {
    v23 = -1LL;
  }
  v24 = 0;
  v64 = (char *)operator new[](v23, 0x34356956u, POOL_FLAG_PAGED);
  v25 = v64;
  v26 = 0LL;
  if ( !v64 )
  {
    _InterlockedIncrement(&dword_14008C8B0);
    WdLogSingleEntry0(6LL);
    v55 = 5982LL;
    v56 = L"Failed to allocated m_pPte array";
LABEL_45:
    WdLogGlobalForLineNumber = v55;
    DxgkLogInternalTriageEvent(v53, 262145LL, v54, (__int64)v56, v55, 0LL, 0LL, 0LL);
    LODWORD(v8) = -1073741801;
    goto LABEL_46;
  }
  if ( (*(_BYTE *)(v69 + 41081) & 0x40) == 0 )
  {
    goto LABEL_9;
  }
  v57 = 16 * v22;
  if ( !is_mul_ok(v22, 0x10uLL) )
  {
    v57 = -1LL;
  }
  v26 = operator new[](v57, 0x34356956u, POOL_FLAG_PAGED);
  if ( !v26 )
  {
    _InterlockedIncrement(&dword_14008C8B4);
    WdLogSingleEntry0(6LL);
    v55 = 5991LL;
    v56 = L"Failed to allocated DXGK_PTE_DATA array";
    goto LABEL_45;
  }
  v25 = v64;
LABEL_9:
  v27 = v66;
  v28 = 0;
  *((_DWORD *)this + 1) = 0;
  v29 = *(_DWORD *)(v66 + 216);
  if ( v29 )
  {
    do
    {
      if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 16LL * v24) & 1) != 0 )
      {
        v44 = 0LL;
        v45 = 16LL;
        do
        {
          v46 = 16LL * v28;
          *(_OWORD *)&v25[v46] = *(_OWORD *)(*((_QWORD *)this + 5) + 16LL * v24);
          *(_QWORD *)&v25[v46 + 8] += v44;
          if ( v26 )
          {
            v26[v28] = *(_OWORD *)(*((_QWORD *)this + 6) + 16LL * v24);
          }
          ++v28;
          ++v44;
          --v45;
        }
        while ( v45 );
        *((_DWORD *)this + 1) += 16;
      }
      else
      {
        memset(&v25[16 * v28], 0, 0x100uLL);
        if ( v26 )
        {
          memset(&v26[v28], 0, 0x100uLL);
        }
        v25 = v64;
        v28 += 16;
        v27 = v66;
      }
      v29 = *(_DWORD *)(v27 + 216);
      ++v24;
    }
    while ( v24 < v29 );
    v9 = a4;
  }
  if ( (**(_DWORD **)(v27 + 576) & 8) != 0 )
  {
    updated = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
                this,
                a2,
                0,
                v29,
                v9,
                (struct _DXGK_UPDATEPAGETABLEFLAGS)8,
                0LL);
    v8 = updated;
    if ( updated >= 0 )
    {
      v7 = (struct _DXGK_UPDATEPAGETABLEFLAGS)2;
      goto LABEL_17;
    }
    WdLogSingleEntry1(1LL, updated);
    WdLogGlobalForLineNumber = 6042;
    DxgkLogInternalTriageEvent(
      v59,
      0x40000LL,
      v60,
      (__int64)L"Failed to invalidate a page table. Status=0x%.8x",
      v8,
      0LL,
      0LL,
      0LL);
LABEL_46:
    v49 = 0LL;
    goto LABEL_32;
  }
LABEL_17:
  operator delete(*((void **)this + 5));
  v31 = v9;
  *(_DWORD *)this &= ~0x40u;
  *((_QWORD *)this + 5) = v64;
  v32 = 0LL;
  v33 = (int *)*((_QWORD *)this + 6);
  v64 = 0LL;
  v34 = 16;
  v80 = 0;
  v68 = v9;
  v35 = (struct VIDMM_GLOBAL_ALLOC ***)*((_QWORD *)v33 + 1);
  v36 = *v33;
  v37 = 1;
  v67 = v35;
  v38 = v9 + 16;
  while ( 1 )
  {
    v65 = v38;
    v39 = v36;
    if ( v37 >= v82 )
    {
      break;
    }
    v40 = *((_QWORD *)this + 6);
    v30 = 2LL * v37;
    v41 = *(_QWORD *)(v40 + 16LL * v37);
    v42 = *(struct VIDMM_GLOBAL_ALLOC ****)(v40 + 16LL * v37 + 8);
    v71 = v42;
    v70 = v41;
    if ( v36 == v41 && v35 == v42 )
    {
      v43 = v65;
      v34 += 16;
    }
    else
    {
      *(_QWORD *)&v74 = v36;
      v52 = VIDMM_PAGE_TABLE::UpdatePageTable(
              this,
              (VIDMM_GLOBAL **)a2,
              (__int64)&v73,
              v35,
              0LL,
              v35 != 0LL ? 3 : 0,
              v32,
              v34,
              v31,
              v7);
      v8 = v52;
      if ( v52 < 0 )
      {
        WdLogSingleEntry1(1LL, v52);
        WdLogGlobalForLineNumber = 6092;
        DxgkLogInternalTriageEvent(
          v47,
          0x40000LL,
          v48,
          (__int64)L"Failed to update a page table during 64KB-4KB transition. Status=0x%.8x",
          v8,
          0LL,
          0LL,
          0LL);
        v35 = v67;
        v32 = v80;
        v31 = v68;
        break;
      }
      v43 = v65;
      v32 = v34 + v80;
      v35 = v71;
      v34 = 16;
      v36 = v70;
      v31 = v65;
      v80 = v32;
      v67 = v71;
      v68 = v65;
    }
    v38 = v43 + 16;
    ++v37;
  }
  v49 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v26;
  v26 = 0LL;
  if ( (int)v8 >= 0 )
  {
    *(_QWORD *)&v74 = v39;
    v50 = VIDMM_PAGE_TABLE::UpdatePageTable(
            this,
            (VIDMM_GLOBAL **)a2,
            (__int64)&v73,
            v35,
            0LL,
            v35 != 0LL ? 3 : 0,
            v32,
            v34,
            v31,
            v7);
    v8 = v50;
    if ( v50 < 0 )
    {
      WdLogSingleEntry1(1LL, v50);
      WdLogGlobalForLineNumber = 6131;
      DxgkLogInternalTriageEvent(
        v61,
        0x40000LL,
        v62,
        (__int64)L"Failed to update a page table during 64KB-4KB transition. Status=0x%.8x",
        v8,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      CVirtualAddressAllocator::FlushGpuVaTlb(
        a2,
        (*(_DWORD *)this >> 8) & 0x1F,
        a4 << 12,
        (a4 + v72 * *(unsigned int *)(v66 + 212)) << 12);
    }
  }
LABEL_32:
  *(_BYTE *)(v69 + 41083) &= ~4u;
  if ( v64 )
  {
    operator delete(v64);
  }
  if ( v26 )
  {
    operator delete(v26);
  }
  if ( v49 )
  {
    operator delete(v49);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v63[0] = 0;
    McTemplateK0ppq_EtwWriteTransfer(v30, &EventPageTableDemotion64, v32, *(_QWORD *)(v69 + 24), this, *(_QWORD *)v63);
  }
  return (unsigned int)v8;
}
