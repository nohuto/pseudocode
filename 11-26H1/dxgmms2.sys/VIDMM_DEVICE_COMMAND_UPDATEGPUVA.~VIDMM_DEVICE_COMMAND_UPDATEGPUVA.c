/*
 * XREFs of ??1VIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?DecrementPagingPacketReferenceCount@VIDMM_ALLOC@@QEAAXXZ
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VIDMM_DEVICE_COMMAND_UPDATEGPUVA::~VIDMM_DEVICE_COMMAND_UPDATEGPUVA(
        VIDMM_DEVICE_COMMAND_UPDATEGPUVA *this)
{
  char *v2; // rcx
  __int64 i; // rdi
  __int64 v4; // rax
  VIDMM_GLOBAL *v5; // rcx
  _QWORD **v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    VidSchiReleaseSyncObjectReference(v2);
  }
  if ( *((_QWORD *)this + 8) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
    {
      VIDMM_ALLOC::DecrementPagingPacketReferenceCount(*(VIDMM_ALLOC **)(*((_QWORD *)this + 8) + 8 * i));
    }
    operator delete(*((void **)this + 8));
  }
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    if ( *(_QWORD *)v4 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v9,
        (struct _KTHREAD **)(*(_QWORD *)v4 + 64LL));
      if ( *((_QWORD *)this + 14) )
      {
        VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v5, (struct _LIST_ENTRY *)this + 8);
      }
      if ( *((_QWORD *)this + 15) )
      {
        VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v5, (struct _LIST_ENTRY *)((char *)this + 152));
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(*((_QWORD *)this + 11) + 24LL), 0, 1, 0);
  }
  operator delete(*((void **)this + 3));
  v6 = (_QWORD **)((char *)this + 96);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
    {
      __fastfail(3u);
    }
    *v6 = v8;
    v8[1] = v6;
    *v7 = 0LL;
    v7[1] = 0LL;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)(v7 - 1));
  }
}
