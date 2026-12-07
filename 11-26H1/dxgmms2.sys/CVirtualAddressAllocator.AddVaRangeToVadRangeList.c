/*
 * XREFs of ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreateReservedVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@I_K1U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     MergeAllocationPendingVaRangeList
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAVCVirtualAddressAllocator@@PEAUVIDMM_VAD@@_K2IPEAX2W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@222K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVad@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@PEAU_RTL_AVL_TREE@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_MAPPED_VA_RANGE@@EEE@Z
 *     ?VidMmiCalculateNewOwnerOffset@@YA_KPEAUVIDMM_MAPPED_VA_RANGE@@_J@Z
 *     ?VidMmiLogEndVaRangeMapping@@YAXPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@_K22@Z
 *     CompareVaRangeAddressWithin
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::AddVaRangeToVadRangeList(
        struct _KTHREAD **this,
        struct VIDMM_VAD *a2,
        unsigned int a3,
        struct VIDMM_MAPPED_VA_RANGE *a4)
{
  __int64 v5; // rbx
  _QWORD *v9; // rsi
  _QWORD *v10; // rdi
  int v11; // eax
  _QWORD *v12; // rbx
  _QWORD *v13; // rdi
  int v14; // eax
  unsigned __int64 *v15; // r14
  _QWORD **v16; // rcx
  unsigned __int64 *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *i; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 *v21; // rsi
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rax
  int v25; // ebx
  PVOID v26; // r10
  struct VIDMM_MAPPED_VA_RANGE *v27; // rax
  VIDMM_MAPPED_VA_RANGE *v28; // rcx
  __int64 v29; // rbx
  PVOID v30; // r10
  struct VIDMM_MAPPED_VA_RANGE *v31; // rax
  __int64 VidMmAllocFromOwner; // rax
  __int64 v33; // r8
  __int64 v34; // [rsp+50h] [rbp-78h]
  char v35; // [rsp+70h] [rbp-58h]
  struct _RTL_AVL_TREE *v36; // [rsp+78h] [rbp-50h]
  VIDMM_MAPPED_VA_RANGE *v37; // [rsp+80h] [rbp-48h]
  unsigned __int64 v38; // [rsp+88h] [rbp-40h]
  __int64 v39; // [rsp+90h] [rbp-38h]
  struct VIDMM_MAPPED_VA_RANGE *v40; // [rsp+90h] [rbp-38h]
  __int16 v41; // [rsp+E0h] [rbp+18h]

  v41 = a3;
  v5 = a3;
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    return CVirtualAddressAllocator::AddVaRangeToVadRangeListWithFix(this, a2, v5, a4);
  }
  v35 = 0;
  if ( this[9] != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 8));
    v35 = 1;
  }
  v36 = (struct VIDMM_VAD *)((char *)a2 + 24 * v5 + 96);
  v9 = 0LL;
  v10 = *(_QWORD **)v36;
  while ( 1 )
  {
    if ( !v10 )
    {
      goto LABEL_20;
    }
    v11 = CompareVaRangeAddressWithin((_QWORD *)a4 + 13, (__int64)v10);
    if ( !v11 )
    {
      break;
    }
    if ( v11 >= 0 )
    {
      v10 = (_QWORD *)v10[1];
    }
    else
    {
      v9 = v10;
      v10 = (_QWORD *)*v10;
    }
  }
  v9 = v10;
  v12 = 0LL;
  v13 = (_QWORD *)*v10;
  if ( !v13 )
  {
LABEL_20:
    v12 = v9;
    if ( !v9 )
    {
      v15 = (unsigned __int64 *)((char *)a4 + 112);
LABEL_57:
      v25 = CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v36, a4);
      if ( v25 >= 0 )
      {
        goto LABEL_58;
      }
      goto LABEL_60;
    }
    goto LABEL_21;
  }
  do
  {
    v14 = CompareVaRangeAddressWithin((_QWORD *)a4 + 13, (__int64)v13);
    if ( v14 >= 0 )
    {
      if ( v14 > 0 )
      {
        v13 = (_QWORD *)v13[1];
        continue;
      }
      v12 = v13;
    }
    v13 = (_QWORD *)*v13;
  }
  while ( v13 );
  if ( !v12 )
  {
    goto LABEL_20;
  }
LABEL_21:
  v15 = (unsigned __int64 *)((char *)a4 + 112);
  while ( 2 )
  {
    v16 = (_QWORD **)v12[1];
    v17 = v12 - 1;
    v18 = v12;
    if ( v16 )
    {
      v12 = (_QWORD *)v12[1];
      for ( i = *v16; i; i = (_QWORD *)*i )
      {
        v12 = i;
      }
    }
    else
    {
      while ( 1 )
      {
        v12 = (_QWORD *)(v12[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v12 || (_QWORD *)*v12 == v18 )
        {
          break;
        }
        v18 = v12;
      }
    }
    v20 = *v15;
    v21 = v17 + 13;
    v22 = v17[13];
    if ( *v15 <= v22 )
    {
      goto LABEL_57;
    }
    v23 = *((_QWORD *)a4 + 13);
    v24 = v17[14];
    v39 = v24;
    if ( v23 <= v22 )
    {
      if ( v20 < v24 )
      {
        *v21 = v20;
        v25 = CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v36, a4);
        if ( v25 < 0 )
        {
          *v21 = v22;
          goto LABEL_60;
        }
        VidMmiLogEndVaRangeMapping(
          (struct CVirtualAddressAllocator *)this,
          (struct VIDMM_MAPPED_VA_RANGE *)v17,
          v17[10],
          v22,
          *v15);
        if ( GetVidMmAllocFromOwner(v17[9] & 0xF, v17[8]) )
        {
          v17[10] = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v17, *v15 - v22);
        }
        goto LABEL_58;
      }
      VidMmiLogEndVaRangeMapping(
        (struct CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v17,
        v17[10],
        v22,
        v24);
      CVirtualAddressAllocator::RemoveVaRangeFromVad(
        (CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v17,
        0,
        1,
        0);
      goto LABEL_35;
    }
    if ( v20 >= v24 )
    {
      VidMmiLogEndVaRangeMapping(
        (struct CVirtualAddressAllocator *)this,
        (struct VIDMM_MAPPED_VA_RANGE *)v17,
        v17[10],
        v23,
        v24);
      v17[14] = *((_QWORD *)a4 + 13);
LABEL_35:
      if ( !v12 )
      {
        goto LABEL_57;
      }
      continue;
    }
    break;
  }
  *v21 = v24;
  v26 = VIDMM_MAPPED_VA_RANGE::operator new();
  if ( !v26
    || (v27 = (struct VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                                (__int64)v26,
                                                v17[9] & 0xF,
                                                (__int64)a2,
                                                v22,
                                                *((_QWORD *)a4 + 13),
                                                v41,
                                                v17[8],
                                                v17[10],
                                                v17[9] & 0xF,
                                                v17[12],
                                                v17[11],
                                                v17[16],
                                                v17[15],
                                                0),
        (v37 = v27) == 0LL) )
  {
    *v21 = v22;
    goto LABEL_55;
  }
  v25 = CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v36, v27);
  if ( v25 < 0 )
  {
    v28 = v37;
LABEL_45:
    *v21 = *((_QWORD *)v28 + 13);
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v28);
    goto LABEL_60;
  }
  v25 = CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v36, a4);
  if ( v25 < 0 )
  {
    *v21 = *((_QWORD *)a4 + 13);
    goto LABEL_60;
  }
  v38 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v17, *((_QWORD *)a4 + 13) - v22);
  v29 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)v17, *v15 - v22);
  v30 = VIDMM_MAPPED_VA_RANGE::operator new();
  if ( !v30
    || (v31 = (struct VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                                (__int64)v30,
                                                v17[9] & 0xF,
                                                (__int64)a2,
                                                *v15,
                                                v39,
                                                v41,
                                                v17[8],
                                                v29,
                                                v17[9] & 0xF,
                                                v17[12],
                                                v17[11],
                                                v17[16],
                                                v17[15],
                                                0),
        (v40 = v31) == 0LL) )
  {
    *v21 = *v15;
LABEL_55:
    v25 = -1073741801;
    goto LABEL_60;
  }
  v25 = CVirtualAddressAllocator::AddVaRangeToVad((CVirtualAddressAllocator *)this, a2, v36, v31);
  if ( v25 < 0 )
  {
    v28 = v40;
    goto LABEL_45;
  }
  VidMmiLogEndVaRangeMapping(
    (struct CVirtualAddressAllocator *)this,
    (struct VIDMM_MAPPED_VA_RANGE *)v17,
    v38,
    *((_QWORD *)a4 + 13),
    *v15);
  *v21 = v22;
  CVirtualAddressAllocator::RemoveVaRangeFromVad(
    (CVirtualAddressAllocator *)this,
    (struct VIDMM_MAPPED_VA_RANGE *)v17,
    0,
    0,
    0);
LABEL_58:
  if ( byte_14008C2C2 < 0 )
  {
    VidMmAllocFromOwner = GetVidMmAllocFromOwner(*((_DWORD *)a4 + 18) & 0xF, *((_QWORD *)a4 + 8));
    LODWORD(v34) = v33;
    McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
      *v15,
      &UpdateGpuVirtualAddressRangeMapping,
      v33,
      this,
      VidMmAllocFromOwner,
      *((_QWORD *)a4 + 10),
      *((_QWORD *)a4 + 13),
      *v15,
      *((_QWORD *)a4 + 12),
      *((_QWORD *)a4 + 11),
      v34,
      *((_QWORD *)a4 + 15),
      *((_QWORD *)a4 + 16));
  }
LABEL_60:
  if ( v35 )
  {
    this[9] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 8, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v25;
}
