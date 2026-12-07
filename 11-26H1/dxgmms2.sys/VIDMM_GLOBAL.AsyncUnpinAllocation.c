/*
 * XREFs of ?AsyncUnpinAllocation@VIDMM_GLOBAL@@QEAAJPEAVDXGALLOCATION@@@Z
 * Callers:
 *     VidMmAsyncUnpinAllocation
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireInverseSemaphore@DXGINVERSESEMAPHORE@@QEAAXXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?VidMmUnpinAllocAsync@@YAJPEAVVIDMM_GLOBAL@@PEAVDXGALLOCATION@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::AsyncUnpinAllocation(VIDMM_GLOBAL *this, struct DXGALLOCATION *a2)
{
  __int64 v2; // rbp
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // al
  char v9; // cl
  __int64 result; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)a2 + 3);
  v5 = 0;
  if ( VIDMM_GLOBAL::IsTdrPending(this) || *(_BYTE *)(v7 + 7040) )
  {
    WdLogSingleEntry1(4LL, v6);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 8412;
  }
  else
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11, (struct _KTHREAD **)(v7 + 45176), 0);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v11);
    v8 = *(_BYTE *)(v2 + 25);
    if ( (v8 & 2) != 0 )
    {
      *(_BYTE *)(v2 + 25) = v8 & 0xFB;
      DxgkUnreferenceDxgResource(*((_QWORD *)a2 + 5));
      DxgkUnreferenceDxgAllocation((__int64)a2);
    }
    else
    {
      v5 = VidMmUnpinAllocAsync(this, a2);
      if ( v5 >= 0 )
      {
        WdLogSingleEntry2(4LL, v2, (__int64)a2);
        v9 = *(_BYTE *)(v2 + 25) & 0xFB;
        WdLogGlobalForLineNumber = 8447;
        *(_BYTE *)(v2 + 25) = v9 | 2;
        DXGINVERSESEMAPHORE::AcquireInverseSemaphore((PULONG_PTR)this + 5610);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    return (unsigned int)v5;
  }
  return result;
}
