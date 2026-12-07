/*
 * XREFs of ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAVCVirtualAddressAllocator@@PEAUVIDMM_VAD@@_K2IPEAX2W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@222K@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVadWithFix@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@PEAU_RTL_AVL_TREE@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_MAPPED_VA_RANGE@@EEE@Z
 *     ?VidMmiCalculateNewOwnerOffset@@YA_KPEAUVIDMM_MAPPED_VA_RANGE@@_J@Z
 *     ?VidMmiLogEndVaRangeMapping@@YAXPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@_K22@Z
 *     CompareVaRangeAddressWithin
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     ValidateUniqueGpuVaMapping
 */

__int64 __fastcall CVirtualAddressAllocator::AddVaRangeToVadRangeListWithFix(
        struct _KTHREAD **this,
        struct VIDMM_VAD *a2,
        unsigned int a3,
        struct VIDMM_MAPPED_VA_RANGE *a4)
{
  __int64 v5; // rsi
  _QWORD *VidMmGlobalAllocFromOwner; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v10; // rbx
  struct _RTL_AVL_TREE *v11; // rax
  _QWORD *v12; // rdi
  int v13; // eax
  _QWORD *v14; // rsi
  _QWORD *v15; // rdi
  int v16; // eax
  struct VIDMM_MAPPED_VA_RANGE *v17; // rdi
  struct VIDMM_MAPPED_VA_RANGE *v18; // rax
  struct VIDMM_MAPPED_VA_RANGE *v19; // r12
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  _QWORD **v27; // rcx
  _QWORD *v28; // rsi
  _QWORD *v29; // rax
  _QWORD *i; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r9
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // r10
  int v40; // r11d
  unsigned __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rdi
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // r9d
  int v47; // r11d
  __int64 VidMmAllocFromOwner; // rax
  __int64 v49; // r8
  __int64 v50; // rcx
  bool v51; // zf
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v55; // [rsp+50h] [rbp-88h]
  struct _RTL_AVL_TREE *v56; // [rsp+78h] [rbp-60h]
  __int64 v57; // [rsp+80h] [rbp-58h]
  unsigned __int64 v58; // [rsp+80h] [rbp-58h]
  char v59; // [rsp+E0h] [rbp+8h]
  __int16 v61; // [rsp+F0h] [rbp+18h]
  char v62; // [rsp+F8h] [rbp+20h]

  v61 = a3;
  v5 = a3;
  v62 = 0;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(*((_DWORD *)a4 + 18) & 0xF, *((_QWORD **)a4 + 8));
  if ( this[9] != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 8));
    v62 = 1;
  }
  v59 = 0;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsageNoInline();
  if ( VidMmGlobalAllocFromOwner )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (struct _KTHREAD *)VidMmGlobalAllocFromOwner[25] != KeGetCurrentThread() )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(VidMmGlobalAllocFromOwner + 24, 0);
        VidMmGlobalAllocFromOwner[25] = KeGetCurrentThread();
        v59 = 1;
      }
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(VidMmGlobalAllocFromOwner + 24, 0);
      VidMmGlobalAllocFromOwner[25] = KeGetCurrentThread();
    }
  }
  v10 = 0LL;
  v11 = (struct VIDMM_VAD *)((char *)a2 + 24 * v5 + 96);
  v12 = *(_QWORD **)v11;
  v56 = v11;
  while ( 1 )
  {
    if ( !v12 )
    {
      goto LABEL_24;
    }
    v13 = CompareVaRangeAddressWithin((_QWORD *)a4 + 13, (__int64)v12);
    if ( !v13 )
    {
      break;
    }
    if ( v13 >= 0 )
    {
      v12 = (_QWORD *)v12[1];
    }
    else
    {
      v10 = v12;
      v12 = (_QWORD *)*v12;
    }
  }
  v10 = v12;
  v14 = 0LL;
  v15 = (_QWORD *)*v12;
  if ( v15 )
  {
    while ( 1 )
    {
      v16 = CompareVaRangeAddressWithin((_QWORD *)a4 + 13, (__int64)v15);
      if ( v16 < 0 )
      {
        goto LABEL_20;
      }
      if ( v16 <= 0 )
      {
        break;
      }
      v15 = (_QWORD *)v15[1];
LABEL_21:
      if ( !v15 )
      {
        if ( v14 )
        {
          v10 = v14;
        }
        goto LABEL_24;
      }
    }
    v14 = v15;
LABEL_20:
    v15 = (_QWORD *)*v15;
    goto LABEL_21;
  }
LABEL_24:
  v17 = (struct VIDMM_MAPPED_VA_RANGE *)ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  v18 = (struct VIDMM_MAPPED_VA_RANGE *)ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  v19 = v18;
  if ( v17 && v18 )
  {
    if ( !ValidateUniqueGpuVaMapping((__int64)a4) )
    {
      v20 = -1073741811;
      goto LABEL_62;
    }
    if ( (*((_DWORD *)a4 + 18) & 0x8000) != 0 )
    {
      v21 = (_QWORD *)((char *)a4 + 32);
      v22 = *((_QWORD *)a4 + 4);
      if ( v22 )
      {
        if ( *(_QWORD **)(v22 + 8) != v21 )
        {
          goto LABEL_36;
        }
        v23 = (_QWORD *)*((_QWORD *)a4 + 5);
        if ( (_QWORD *)*v23 != v21 )
        {
          goto LABEL_36;
        }
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        *v21 = 0LL;
        *((_QWORD *)a4 + 5) = 0LL;
      }
      v24 = (_QWORD *)((char *)a4 + 8);
      v25 = *((_QWORD *)a4 + 1);
      if ( *(struct VIDMM_MAPPED_VA_RANGE **)(v25 + 8) == (struct VIDMM_MAPPED_VA_RANGE *)((char *)a4 + 8) )
      {
        v26 = (_QWORD *)*((_QWORD *)a4 + 2);
        if ( (_QWORD *)*v26 == v24 )
        {
          *v26 = v25;
          *(_QWORD *)(v25 + 8) = v26;
          *v24 = 0LL;
          *((_QWORD *)a4 + 2) = 0LL;
          *((_DWORD *)a4 + 18) &= ~0x8000u;
          goto LABEL_53;
        }
      }
LABEL_36:
      __fastfail(3u);
    }
LABEL_53:
    while ( v10 )
    {
      v27 = (_QWORD **)v10[1];
      v28 = v10 - 1;
      v29 = v10;
      if ( v27 )
      {
        v10 = (_QWORD *)v10[1];
        for ( i = *v27; i; i = (_QWORD *)*i )
        {
          v10 = i;
        }
      }
      else
      {
        while ( 1 )
        {
          v10 = (_QWORD *)(v10[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v10 || (_QWORD *)*v10 == v29 )
          {
            break;
          }
          v29 = v10;
        }
      }
      if ( *((_QWORD *)a4 + 14) <= v28[13] )
      {
        break;
      }
      _InterlockedIncrement((volatile signed __int32 *)v28 + 34);
      CVirtualAddressAllocator::RemoveVaRangeFromVad(
        (CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v28,
        0,
        0,
        1u);
      v31 = *((_QWORD *)a4 + 13);
      v32 = v28[13];
      if ( v31 > v32 )
      {
        v58 = v28[14];
        if ( *((_QWORD *)a4 + 14) < v58 )
        {
          if ( v17 )
          {
            VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
              (__int64)v17,
              v31,
              (__int64)a2,
              v32,
              v31,
              v61,
              v28[8],
              v28[10],
              v28[9] & 0xF,
              v28[12],
              v28[11],
              v28[16],
              v28[15],
              *((_DWORD *)v28 + 18));
          }
          CVirtualAddressAllocator::AddVaRangeToVadWithFix((CVirtualAddressAllocator *)this, a2, v56, v17);
          v41 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v28, *((_QWORD *)a4 + 13) - v32);
          v42 = *((_QWORD *)a4 + 14);
          v43 = v41;
          v44 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v28, v42 - v32);
          VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v19,
            v45,
            (__int64)a2,
            v42,
            v58,
            v61,
            v28[8],
            v44,
            v47,
            v28[12],
            v28[11],
            v28[16],
            v28[15],
            v46);
          CVirtualAddressAllocator::AddVaRangeToVadWithFix((CVirtualAddressAllocator *)this, a2, v56, v19);
          VidMmiLogEndVaRangeMapping(
            (struct CVirtualAddressAllocator *)this,
            (struct VIDMM_MAPPED_VA_RANGE *)v28,
            v43,
            *((_QWORD *)a4 + 13),
            *((_QWORD *)a4 + 14));
          v17 = 0LL;
          goto LABEL_58;
        }
        if ( v17 )
        {
          VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v17,
            v31,
            (__int64)a2,
            v32,
            v31,
            v61,
            v28[8],
            v28[10],
            v28[9] & 0xF,
            v28[12],
            v28[11],
            v28[16],
            v28[15],
            *((_DWORD *)v28 + 18));
        }
        CVirtualAddressAllocator::AddVaRangeToVadWithFix((CVirtualAddressAllocator *)this, a2, v56, v17);
        v34 = v28[14];
        v17 = 0LL;
        v32 = *((_QWORD *)a4 + 13);
      }
      else
      {
        v33 = *((_QWORD *)a4 + 14);
        v34 = v28[14];
        v57 = v33;
        if ( v33 < v34 )
        {
          v35 = v28[9] & 0xF;
          v36 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v28, v33 - v32);
          VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v19,
            v37,
            (__int64)a2,
            v57,
            v38,
            v61,
            v28[8],
            v36,
            v35,
            v39,
            v28[11],
            v28[16],
            v28[15],
            v40);
          CVirtualAddressAllocator::AddVaRangeToVadWithFix((CVirtualAddressAllocator *)this, a2, v56, v19);
          VidMmiLogEndVaRangeMapping(
            (struct CVirtualAddressAllocator *)this,
            (struct VIDMM_MAPPED_VA_RANGE *)v28,
            v28[10],
            v28[13],
            *((_QWORD *)a4 + 14));
LABEL_58:
          v19 = 0LL;
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)v28);
          break;
        }
      }
      VidMmiLogEndVaRangeMapping(
        (struct CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v28,
        v28[10],
        v32,
        v34);
      VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)v28);
    }
    CVirtualAddressAllocator::AddVaRangeToVadWithFix((CVirtualAddressAllocator *)this, a2, v56, a4);
    if ( byte_14008C2C2 < 0 )
    {
      VidMmAllocFromOwner = GetVidMmAllocFromOwner(*((_DWORD *)a4 + 18) & 0xF, *((_QWORD *)a4 + 8));
      LODWORD(v55) = v49;
      McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
        v50,
        &UpdateGpuVirtualAddressRangeMapping,
        v49,
        this,
        VidMmAllocFromOwner,
        *((_QWORD *)a4 + 10),
        *((_QWORD *)a4 + 13),
        *((_QWORD *)a4 + 14),
        *((_QWORD *)a4 + 12),
        *((_QWORD *)a4 + 11),
        v55,
        *((_QWORD *)a4 + 15),
        *((_QWORD *)a4 + 16));
    }
    v20 = 0;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8A0);
    WdLogSingleEntry2(6LL, (__int64)v17, (__int64)v18);
    WdLogGlobalForLineNumber = 10749;
    DxgkLogInternalTriageEvent(
      v52,
      262145LL,
      v53,
      (__int64)L"Failed to allocate memory needed for VA range management",
      (__int64)v17,
      (__int64)v19,
      0LL,
      0LL);
    v20 = -1073741801;
  }
LABEL_62:
  if ( (unsigned int)Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsageNoInline() )
  {
    v51 = v59 == 0;
  }
  else
  {
    v51 = VidMmGlobalAllocFromOwner == 0LL;
  }
  if ( !v51 )
  {
    VidMmGlobalAllocFromOwner[25] = 0LL;
    ExReleasePushLockExclusiveEx(VidMmGlobalAllocFromOwner + 24, 0);
    KeLeaveCriticalRegion();
  }
  if ( v17 )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, v17);
  }
  if ( v19 )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, v19);
  }
  if ( v62 )
  {
    this[9] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 8, 0);
    KeLeaveCriticalRegion();
  }
  return v20;
}
