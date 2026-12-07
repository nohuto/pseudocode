/*
 * XREFs of ?OpenAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAVDXGALLOCATION@@PEAU_DXGK_OPENALLOCATIONINFO@@PEAPEAX4PEAXEEIPEAIPEA_K@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiOpenAllocation@ADAPTER_RENDER@@QEAAJPEAXPEBU_DXGKARG_OPENALLOCATION@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyToUser
 */

__int64 __fastcall DXGDEVICE::OpenAllocations(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct DXGALLOCATION *a4,
        struct _DXGK_OPENALLOCATIONINFO *a5,
        void **a6,
        void **a7,
        D3DKMT_CREATESTANDARDALLOCATION *Src,
        char a9,
        char a10,
        UINT a11,
        unsigned int *a12,
        unsigned __int64 *a13)
{
  __int64 v17; // rcx
  UINT v18; // ebx
  int v19; // r15d
  UINT *p_NumAllocations; // rdi
  UINT NumAllocations; // edx
  D3DKMT_CREATEALLOCATIONFLAGS *p_Flags; // r9
  DXGK_OPENALLOCATIONINFO *pOpenAllocation; // rcx
  struct DXGALLOCATION *v24; // rax
  UINT v25; // r14d
  __int64 v26; // r10
  __int64 v27; // r8
  void *v28; // rcx
  void *pPrivateDriverData; // rax
  SIZE_T PrivateDriverDataSize; // rcx
  struct DXGALLOCATION *v31; // r14
  char v32; // r8
  volatile void *v33; // rdx
  size_t v34; // r8
  void *v35; // rcx
  PVOID v37; // rax
  size_t v38; // r8
  D3DKMT_CREATESTANDARDALLOCATION *pStandardAllocation; // rdx
  size_t v40; // r8
  const void *v41; // rdx
  D3DKMT_CREATESTANDARDALLOCATION *v42; // rcx
  struct DXGALLOCATION *v43; // [rsp+50h] [rbp-B8h]
  void *v44; // [rsp+58h] [rbp-B0h]
  _DXGKARG_OPENALLOCATION v45; // [rsp+70h] [rbp-98h] BYREF
  UINT *v46; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v47; // [rsp+B0h] [rbp-58h]
  __int64 v48; // [rsp+B8h] [rbp-50h]
  volatile void **v49; // [rsp+C0h] [rbp-48h]
  UINT *p_PrivateDriverDataSize; // [rsp+118h] [rbp+10h]

  v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v17 + 184)
    || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v17 + 168)) )
  {
    v18 = 0;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3687;
    v18 = 0;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3687LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v44 = 0LL;
  v19 = 0;
  p_NumAllocations = &a2->NumAllocations;
  NumAllocations = a2->NumAllocations;
  if ( !NumAllocations )
  {
    goto LABEL_33;
  }
  *(&v45.NumAllocations + 1) = 0;
  v45.pPrivateDriverData = 0LL;
  v45.PrivateDriverSize = 0;
  memset(&v45.SubresourceIndex + 1, 0, 20);
  p_Flags = &a2->Flags;
  v45.Flags.Value = (a10 == 0) | (*(_DWORD *)&a2->Flags >> 6) & 2;
  v45.NumAllocations = NumAllocations;
  pOpenAllocation = a5;
  v45.pOpenAllocation = a5;
  v45.SubresourceIndex = a11;
  v24 = a4;
  v43 = a4;
  v25 = 0;
  while ( 1 )
  {
    v26 = v25;
    pOpenAllocation[v26].hAllocation = *((_DWORD *)v24 + 4);
    v45.pOpenAllocation[v26].hDeviceSpecificAllocation = 0LL;
    v27 = v25;
    v45.pOpenAllocation[v26].PrivateDriverDataSize = a3[v27].PrivateDriverDataSize;
    v28 = a6[v25];
    v45.pOpenAllocation[v26].pPrivateDriverData = v28;
    pPrivateDriverData = a3[v27].pPrivateDriverData;
    if ( pPrivateDriverData )
    {
      if ( !a9 || (*(_DWORD *)p_Flags & 0x10000) != 0 )
      {
        memmove(v45.pOpenAllocation[v26].pPrivateDriverData, pPrivateDriverData, a3[v27].PrivateDriverDataSize);
      }
      else
      {
        memmove(v28, a7[v25], a3[v27].PrivateDriverDataSize);
      }
      goto LABEL_10;
    }
    if ( a3[v27].PrivateDriverDataSize && a9 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3755;
      v19 = -1073741811;
LABEL_10:
      p_Flags = &a2->Flags;
    }
    ++v25;
    v24 = (struct DXGALLOCATION *)*((_QWORD *)v43 + 8);
    v43 = v24;
    if ( v25 >= *p_NumAllocations )
    {
      break;
    }
    pOpenAllocation = v45.pOpenAllocation;
  }
  p_PrivateDriverDataSize = &a2->PrivateDriverDataSize;
  PrivateDriverDataSize = a2->PrivateDriverDataSize;
  v45.PrivateDriverSize = a2->PrivateDriverDataSize;
  v31 = a4;
  if ( a2->pStandardAllocation && (_DWORD)PrivateDriverDataSize )
  {
    v37 = operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v44 = v37;
    v38 = *p_PrivateDriverDataSize;
    if ( v37 )
    {
      v45.pPrivateDriverData = v37;
      if ( a9 )
      {
        pStandardAllocation = Src;
      }
      else
      {
        pStandardAllocation = a2->pStandardAllocation;
      }
      memmove(v37, pStandardAllocation, v38);
      p_Flags = &a2->Flags;
      goto LABEL_13;
    }
    v19 = -1073741801;
    WdLogSingleEntry3(3LL, (__int64)this, v38, -1073741801LL);
    WdLogGlobalForLineNumber = 3772;
  }
  else
  {
LABEL_13:
    if ( v19 >= 0 )
    {
      if ( (*(_DWORD *)p_Flags & 0x100000) == 0 )
      {
        v19 = ADAPTER_RENDER::DdiOpenAllocation(*((ADAPTER_RENDER **)this + 2), *((void **)this + 77), &v45);
      }
      if ( v19 >= 0 )
      {
        if ( a12 )
        {
          *a12 = v45.Pitch;
        }
        if ( a13 )
        {
          *a13 = v45.SubresourceOffset;
        }
        v32 = a10;
        if ( v44 && !a10 )
        {
          if ( a9 )
          {
            RtlCopyToUser(a2->pStandardAllocation, v44, *p_PrivateDriverDataSize);
            v40 = *p_PrivateDriverDataSize;
            v41 = v44;
            v42 = Src;
          }
          else
          {
            v40 = *p_PrivateDriverDataSize;
            v41 = v44;
            v42 = a2->pStandardAllocation;
          }
          memmove(v42, v41, v40);
          v32 = a10;
        }
        v46 = &a2->NumAllocations;
        while ( v18 < *p_NumAllocations )
        {
          v48 = v18;
          *((_QWORD *)v31 + 4) = v45.pOpenAllocation[v18].hDeviceSpecificAllocation;
          v47 = 8LL * v18;
          v49 = (volatile void **)&a6[v47 / 8];
          v33 = a6[v47 / 8];
          if ( v33 && !v32 )
          {
            if ( !a9 || (*(_DWORD *)&a2->Flags & 0x10000) != 0 )
            {
              v34 = a3[v18].PrivateDriverDataSize;
              v35 = a3[v18].pPrivateDriverData;
            }
            else
            {
              RtlCopyToUser(a3[v18].pPrivateDriverData, v33, a3[v18].PrivateDriverDataSize);
              v34 = a3[v18].PrivateDriverDataSize;
              v33 = *v49;
              v35 = a7[v18];
            }
            memmove(v35, (const void *)v33, v34);
          }
          ++v18;
          v31 = (struct DXGALLOCATION *)*((_QWORD *)v31 + 8);
          v32 = a10;
        }
      }
    }
  }
LABEL_33:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v44);
  return (unsigned int)v19;
}
