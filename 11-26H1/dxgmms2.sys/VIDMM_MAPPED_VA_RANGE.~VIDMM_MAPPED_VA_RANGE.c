/*
 * XREFs of ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 * Callers:
 *     ??_GVIDMM_MAPPED_VA_RANGE@@AEAAPEAXI@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 * Callees:
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_MAPPED_VA_RANGE::~VIDMM_MAPPED_VA_RANGE(VIDMM_MAPPED_VA_RANGE *this)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  unsigned __int64 *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax

  v1 = (_QWORD *)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    if ( *(_QWORD **)(v3 + 8) != v1 )
    {
      goto LABEL_14;
    }
    v4 = (_QWORD *)v1[1];
    if ( (_QWORD *)*v4 != v1 )
    {
      goto LABEL_14;
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v1 = 0LL;
  }
  if ( (*((_DWORD *)this + 18) & 0x4000) != 0 )
  {
    RtlAvlRemoveNode(
      *(_QWORD *)this + 24 * ((((unsigned __int64)*((unsigned int *)this + 18) >> 4) & 0x3F) + 4),
      (__int64)this + 8);
    *(_OWORD *)((char *)this + 8) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
    {
      --*(_DWORD *)(*(_QWORD *)this + 76LL);
    }
  }
  if ( (*((_DWORD *)this + 18) & 0x2000) == 0 )
  {
    v5 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 6) )
    {
      v6 = GetVidMmGlobalAllocFromOwner(*((_DWORD *)this + 18) & 0xF, *((_QWORD **)this + 8)) + 24;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v6, 0);
      v6[1] = (unsigned __int64)KeGetCurrentThread();
      v7 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) == v5 )
      {
        v8 = (_QWORD *)v5[1];
        if ( (_QWORD *)*v8 == v5 )
        {
          *v8 = v7;
          *(_QWORD *)(v7 + 8) = v8;
          *v5 = 0LL;
          v6[1] = 0LL;
          ExReleasePushLockExclusiveEx(v6, 0);
          KeLeaveCriticalRegion();
          return;
        }
      }
LABEL_14:
      __fastfail(3u);
    }
  }
}
