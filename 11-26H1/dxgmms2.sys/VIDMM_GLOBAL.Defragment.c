/*
 * XREFs of ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     DefragmentSegment
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?GetActiveVprEnd@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?GetActiveVprStart@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?OldDefragment@VIDMM_SEGMENT@@QEAAXXZ
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::Defragment(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  VIDMM_SEGMENT *v9; // rcx
  unsigned __int64 ActiveVprEnd; // rbx
  struct VIDMM_SEGMENT *v11; // rbx
  char *v12; // r14
  struct VIDMM_SEGMENT *v13; // r12
  __int64 v14; // rcx
  _QWORD *v15; // r12
  _QWORD *v16; // r14
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // r8

  v4 = *(_QWORD *)(*(_QWORD *)this + 112LL);
  *((_QWORD *)a2 + 64) = v4;
  if ( (*((_DWORD *)this + 1746) & 0x4000) != 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 28484;
  }
  else
  {
    v5 = *((unsigned __int16 *)a2 + 34);
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer((__int64)this, &EventVidMmStartDefragment, v4, this);
    }
    VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3EAu);
    v6 = *((_QWORD *)this + 3);
    if ( (*(_DWORD *)(352 * v5 + *(_QWORD *)(v6 + 3104) + 16) & 4) != 0
      && (*(_BYTE *)(v6 + 2572) & 8) != 0
      && (*((_DWORD *)this + 1746) & 0x20000) == 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 28514;
      VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(this);
      VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(a2, v7, v8);
      if ( (*((_BYTE *)a2 + 66) & 1) != 0 )
      {
        VIDMM_SEGMENT::GetActiveVprStart(a2);
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v9);
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, _QWORD))(*(_QWORD *)a2 + 96LL))(a2, 0LL);
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)a2 + 96LL))(
          a2,
          ActiveVprEnd,
          *((_QWORD *)a2 + 5));
      }
      else
      {
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(
          a2,
          0LL,
          *((_QWORD *)a2 + 5));
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 28541;
      v11 = (struct VIDMM_SEGMENT *)*((_QWORD *)a2 + 14);
      while ( v11 != (struct VIDMM_SEGMENT *)((char *)a2 + 112) )
      {
        v12 = (char *)v11 - 24;
        v13 = v11;
        v14 = *((_QWORD *)v11 - 3);
        v11 = *(struct VIDMM_SEGMENT **)v11;
        if ( !(unsigned __int8)PsIsSystemProcess(*(_QWORD *)(v14 + 16))
          && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v12 + 72LL) + 408LL) & 1) == 0 )
        {
          v15 = (_QWORD *)((char *)v13 + 16);
          v16 = (_QWORD *)*v15;
          while ( v16 != v15 )
          {
            v17 = v16[4];
            v16 = (_QWORD *)*v16;
            if ( *(_QWORD *)(v17 + 24) )
            {
              if ( !*(_QWORD *)(v17 + 184) )
              {
                VIDMM_DEVICE::PartiallySuspend((LARGE_INTEGER **)v17);
              }
              VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v17);
            }
          }
        }
      }
      VIDMM_SEGMENT::OldDefragment(a2);
    }
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0, 0LL, 0LL);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v18, &EventVidMmEndDefragment, v19, this);
    }
  }
}
