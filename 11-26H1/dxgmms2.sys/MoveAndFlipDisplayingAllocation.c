/*
 * XREFs of MoveAndFlipDisplayingAllocation
 * Callers:
 *     ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 * Callees:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     VidSchiUpdateFlipQueueEntriesForMove
 */

void __fastcall MoveAndFlipDisplayingAllocation(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        LARGE_INTEGER a3,
        LARGE_INTEGER a4)
{
  LARGE_INTEGER v4; // rax
  LONGLONG QuadPart; // r14
  unsigned __int64 v9; // r8
  int v10; // r8d
  LARGE_INTEGER v11[4]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v12; // [rsp+78h] [rbp+17h]
  LARGE_INTEGER v13[2]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v14; // [rsp+98h] [rbp+37h]
  __int64 v15; // [rsp+A0h] [rbp+3Fh]
  __int128 v16; // [rsp+A8h] [rbp+47h]

  v4 = a2[9];
  QuadPart = a2->QuadPart;
  v13[0] = a3;
  v13[1].QuadPart = 0LL;
  v9 = a2[2].QuadPart;
  v11[1].QuadPart = 0LL;
  v15 = 0LL;
  v11[0] = a4;
  v14 = (v4.QuadPart + 8) & -(__int64)(v4.QuadPart != 0);
  v11[2].QuadPart = v14;
  v11[3].QuadPart = 0LL;
  v16 = 0LL;
  v12 = 0LL;
  VIDMM_GLOBAL::MemoryTransfer(
    this,
    (unsigned __int64 *)QuadPart,
    v9,
    0LL,
    v13,
    v11,
    0,
    g_Feature_IntelligentCarveout ? 5 : 0);
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, ((unsigned __int32)a2[7].HighPart >> 2) & 0x3F);
  a2[10] = a4;
  if ( (**(_DWORD **)(QuadPart + 392) & 0x10000) != 0 )
  {
    Feature_NotifyResidency2__private_ReportDeviceUsage();
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 1776LL) )
    {
      VIDMM_GLOBAL::NotifyResidency2(
        this,
        *(struct VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5041)
                                          + 8LL * (((unsigned __int32)a2[7].HighPart >> 2) & 0x3F)),
        (void ***)a2,
        1u,
        1,
        0,
        ((unsigned __int64)a2[2].QuadPart >> 12) + ((a2[2].QuadPart & 0xFFF) != 0),
        *(unsigned __int16 *)(a2[9].QuadPart + 70),
        (a2[10].QuadPart >> 12) + ((a2[10].QuadPart & 0xFFF) != 0),
        0LL);
    }
    else
    {
      VIDMM_GLOBAL::NotifyResidency(
        (ADAPTER_RENDER **)this,
        (struct VIDMM_GLOBAL_ALLOC *)QuadPart,
        1u,
        *(_WORD *)(a2[9].QuadPart + 72),
        a2[10].QuadPart);
    }
  }
  VidSchiUpdateFlipQueueEntriesForMove(
    *(_QWORD *)(*((_QWORD *)this + 2) + 744LL),
    *(_QWORD *)(QuadPart + 392),
    v10,
    *(_QWORD *)(a2[9].QuadPart + 24),
    a2[10].QuadPart);
}
