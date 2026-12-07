/*
 * XREFs of ?DestroyState@VIDMM_DEVICE_PAGING_QUEUE@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 * Callees:
 *     ??_GVIDMM_PAGING_QUEUE@@QEAAPEAXI@Z
 *     ?UnmapGpuVA@VIDMM_DEVICE_PAGING_QUEUE@@QEAAXXZ
 *     VidSchDestroyDeviceSyncObject
 *     VidSchDestroySyncObject
 */

void __fastcall VIDMM_DEVICE_PAGING_QUEUE::DestroyState(VIDMM_DEVICE_PAGING_QUEUE *this)
{
  __int64 v2; // rdx

  if ( *((_QWORD *)this + 1) )
  {
    VIDMM_DEVICE_PAGING_QUEUE::UnmapGpuVA(this);
    v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 96LL) + 32LL);
    if ( v2 )
    {
      VidSchDestroyDeviceSyncObject(*((_QWORD *)this + 1), v2, 1, 0LL);
    }
    VidSchDestroySyncObject(*((struct _VIDSCH_SYNC_OBJECT **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    VIDMM_PAGING_QUEUE::`scalar deleting destructor'(*(VIDMM_PAGING_QUEUE **)this);
    *(_QWORD *)this = 0LL;
  }
}
