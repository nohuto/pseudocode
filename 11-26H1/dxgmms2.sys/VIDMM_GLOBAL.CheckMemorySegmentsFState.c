/*
 * XREFs of ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 */

void __fastcall VIDMM_GLOBAL::CheckMemorySegmentsFState(VIDMM_GLOBAL *this)
{
  __int64 i; // rsi
  __int64 v3; // rbx
  __int64 j; // rbp
  __int64 v5; // r14
  __int16 v6; // ax

  if ( *((_BYTE *)this + 41088) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1738); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * i);
      if ( !*(_DWORD *)(v3 + 568) && (*(_BYTE *)(v3 + 573) & 8) == 0 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v3 + 148); j = (unsigned int)(j + 1) )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(v3 + 1768) + 8 * j);
          if ( *(_DWORD *)(v5 + 408) != -1 )
          {
            if ( (*(_BYTE *)(v3 + 573) & 8) == 0 )
            {
              v6 = *(_WORD *)(v5 + 70);
              if ( v6 == *(_WORD *)(v3 + 202) || v6 == *(_WORD *)(v3 + 198) )
              {
                if ( *(_QWORD *)(v3 + 600) != v3 + 600 )
                {
                  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, i);
                  VIDMM_GLOBAL::StartPreparation((__int64)this, i, 0LL, 0LL, 0x79u);
                  VIDMM_GLOBAL::FlushScratchGpuVaRanges(this, i);
                  VIDMM_GLOBAL::EndPreparation(this, i, 0LL, 0, 0LL, 0LL);
                }
                VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, i);
                *(_BYTE *)(v3 + 573) |= 8u;
              }
            }
            VIDMM_GLOBAL::NotifyMemorySegmentHasData(this);
          }
        }
      }
    }
    *((_BYTE *)this + 41088) = 0;
  }
}
