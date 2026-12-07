/*
 * XREFs of ?UnpinDirectFlipAllocationSynchronous@DXGDEVICE@@QEAAJIPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DisablePinnedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?VidMmIsAllocationInPresentQueue@VIDMM_EXPORT@@QEAAEPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?VidMmIsAllocationPinned@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmWaitOnAllocationPresentQueue@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@I@Z
 */

__int64 __fastcall DXGDEVICE::UnpinDirectFlipAllocationSynchronous(
        DXGDEVICE *this,
        unsigned int a2,
        struct DXGALLOCATION *a3,
        struct COREDEVICEACCESS *a4)
{
  unsigned int v8; // ebp
  __int64 v9; // rcx
  struct VIDMM_MULTI_ALLOC *v10; // r8
  struct DXGALLOCATION *v11; // r9
  char IsAllocationInPresentQueue; // r14
  int v13; // eax
  const char *v14; // rdx
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  if ( (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationPinned(
                          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                          *((struct VIDMM_MULTI_ALLOC **)a3 + 3)) )
  {
    v9 = *((_QWORD *)this + 2);
    v10 = (struct VIDMM_MULTI_ALLOC *)*((_QWORD *)a3 + 3);
    v16 = 0;
    IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                   *(VIDMM_EXPORT **)(v9 + 760),
                                   *(struct VIDMM_GLOBAL **)(v9 + 768),
                                   v10,
                                   &v16);
    if ( a4 )
    {
      COREDEVICEACCESS::Release(a4);
    }
    if ( IsAllocationInPresentQueue )
    {
      if ( v16 <= 1 )
      {
        v13 = VIDMM_EXPORT::VidMmWaitOnAllocationPresentQueue(
                *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                *((struct VIDMM_MULTI_ALLOC **)a3 + 3),
                a2);
        v8 = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)a3, *((_QWORD *)a3 + 3), v13);
          WdLogGlobalForLineNumber = 7659;
        }
      }
    }
    DXGDEVICE::TestAndSetDisplayedPrimary((struct _KTHREAD **)this, a2, a3, v11);
    if ( a4 )
    {
      COREDEVICEACCESS::AcquireSharedUncheck(a4, v14);
    }
    VIDMM_EXPORT::VidMmUnpinAllocation(
      *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
      *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
      *((struct VIDMM_MULTI_ALLOC **)a3 + 3));
  }
  return v8;
}
