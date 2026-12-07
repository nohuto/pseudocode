/*
 * XREFs of ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0x_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_SEGMENT::RestoreResourceCB(
        VIDMM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        bool *a3,
        void *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *i; // rbx
  _QWORD *j; // rsi
  unsigned __int64 *v15; // rcx

  if ( VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB(a2) )
  {
    v6 = *(_QWORD *)a2;
    WdLogSingleEntry1(4LL, *(_QWORD *)a2);
    WdLogGlobalForLineNumber = 7202;
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v7, &EventVidMmRestoreResource, v8, v6);
    }
    v9 = VIDMM_MEMORY_SEGMENT::TransferToSegment(this, (struct VIDMM_GLOBAL_ALLOC **)a2, 0LL, 1);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(1LL, v9);
      WdLogGlobalForLineNumber = 7227;
      DxgkLogInternalTriageEvent(
        v11,
        0x40000LL,
        v12,
        (__int64)L"Failed to restore contents of resource. Status=0x%.8x",
        v10,
        0LL,
        0LL,
        0LL);
      for ( i = *(_QWORD **)(v6 + 112); i != (_QWORD *)(v6 + 112); i = (_QWORD *)*i )
      {
        for ( j = (_QWORD *)*(i - 2); j != i - 2; j = (_QWORD *)*j )
        {
          VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(j - 4) + 32LL), 24, 0LL);
        }
      }
    }
    *(_BYTE *)(v6 + 47) = 1;
    v15 = (unsigned __int64 *)(v6 + 320);
    if ( g_Feature_IntelligentCarveout )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 336));
      ExReleasePushLockSharedEx(v15, 0);
    }
    else
    {
      *(_QWORD *)(v6 + 328) = 0LL;
      ExReleasePushLockExclusiveEx(v15, 0);
    }
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v6 + 136));
  }
  return 0LL;
}
