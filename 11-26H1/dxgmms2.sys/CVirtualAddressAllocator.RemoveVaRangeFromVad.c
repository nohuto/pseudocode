/*
 * XREFs of ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_MAPPED_VA_RANGE@@EEE@Z
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     RemoveVaRangeCb
 * Callees:
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CVirtualAddressAllocator::RemoveVaRangeFromVad(
        CVirtualAddressAllocator *this,
        struct VIDMM_MAPPED_VA_RANGE *a2,
        char a3,
        char a4,
        unsigned __int8 a5)
{
  __int64 v5; // rsi
  int v7; // ecx
  char v9; // bl
  __int64 **VidMmAllocFromOwner; // r8
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  char *v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rcx
  char **v18; // rax
  unsigned __int64 *v19; // rcx
  __int64 v20; // rcx
  char **v21; // rax

  v5 = *(_QWORD *)a2;
  v7 = *((_DWORD *)a2 + 18);
  v9 = a3;
  if ( (v7 & 0x4000) != 0 )
  {
    RtlAvlRemoveNode(v5 + 24 * ((((unsigned __int64)*((unsigned int *)a2 + 18) >> 4) & 0x3F) + 4), (__int64)a2 + 8);
    *((_DWORD *)a2 + 18) &= ~0x4000u;
    v7 = *((_DWORD *)a2 + 18);
  }
  VidMmAllocFromOwner = (__int64 **)GetVidMmAllocFromOwner(v7 & 0xF, *((_QWORD *)a2 + 8));
  if ( VidMmAllocFromOwner )
  {
    v12 = (_QWORD *)((char *)a2 + 32);
    v13 = *((_QWORD *)a2 + 4);
    if ( v13 )
    {
      if ( *(_QWORD **)(v13 + 8) != v12 )
      {
        goto LABEL_28;
      }
      v14 = (_QWORD *)*((_QWORD *)a2 + 5);
      if ( (_QWORD *)*v14 != v12 )
      {
        goto LABEL_28;
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      *v12 = 0LL;
    }
    v15 = (char *)a2 + 48;
    if ( !*((_QWORD *)a2 + 6) )
    {
      goto LABEL_17;
    }
    v16 = **VidMmAllocFromOwner;
    if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !a5 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 192), 0);
        *(_QWORD *)(v16 + 200) = KeGetCurrentThread();
      }
      v17 = *(_QWORD *)v15;
      if ( *(char **)(*(_QWORD *)v15 + 8LL) == v15 )
      {
        v18 = (char **)*((_QWORD *)a2 + 7);
        if ( *v18 == v15 )
        {
          *v18 = (char *)v17;
          *(_QWORD *)(v17 + 8) = v18;
          *(_QWORD *)v15 = 0LL;
          if ( !a5 )
          {
            v19 = (unsigned __int64 *)(v16 + 192);
LABEL_16:
            *(_QWORD *)(v16 + 200) = 0LL;
            ExReleasePushLockExclusiveEx(v19, 0);
            KeLeaveCriticalRegion();
          }
LABEL_17:
          v9 = a3;
          goto LABEL_18;
        }
      }
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 192), 0);
      *(_QWORD *)(v16 + 200) = KeGetCurrentThread();
      v20 = *(_QWORD *)v15;
      if ( *(char **)(*(_QWORD *)v15 + 8LL) == v15 )
      {
        v21 = (char **)*((_QWORD *)a2 + 7);
        if ( *v21 == v15 )
        {
          *v21 = (char *)v20;
          *(_QWORD *)(v20 + 8) = v21;
          v19 = (unsigned __int64 *)(v16 + 192);
          *(_QWORD *)v15 = 0LL;
          goto LABEL_16;
        }
      }
    }
LABEL_28:
    __fastfail(3u);
  }
LABEL_18:
  --*(_DWORD *)(v5 + 76);
  if ( a4 )
  {
    *(_QWORD *)a2 = 0LL;
  }
  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(a2);
  if ( v9 && (*(_BYTE *)(v5 + 72) & 0xF) == 3 && !*(_DWORD *)(v5 + 76) )
  {
    CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(this, (struct VIDMM_VAD *)v5);
  }
}
