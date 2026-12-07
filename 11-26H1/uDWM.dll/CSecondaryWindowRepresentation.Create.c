/*
 * XREFs of ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureSecondaryWindowRepresentation@CIconicAnimatedVisual@@QEAAJXZ
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 * Callees:
 *     ??0CSecondaryWindowRepresentation@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CSecondaryWindowRepresentation@@IEAAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CSecondaryWindowRepresentation::Create(
        int a1,
        __int64 a2,
        CWindowData *a3,
        int a4,
        int a5,
        struct CSecondaryWindowRepresentation **a6)
{
  CSecondaryWindowRepresentation *v10; // rax
  struct CSecondaryWindowRepresentation *v11; // rdi
  DWORD v12; // ebx
  unsigned int v14; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10 = (CSecondaryWindowRepresentation *)DefaultHeap::AllocClear(0x108uLL);
  if ( !v10 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v11 = CSecondaryWindowRepresentation::CSecondaryWindowRepresentation(v10);
  if ( v11 )
  {
    v12 = CSecondaryWindowRepresentation::Initialize(v11, a1, a2, a3, a4, a5);
    if ( (v12 & 0x80000000) == 0 )
    {
      *a6 = v11;
      return v12;
    }
    v14 = 77;
  }
  else
  {
    v12 = -2147024882;
    v14 = 75;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, v14, 0LL);
  if ( v11 )
  {
    CBaseObject::Release(v11);
  }
  return v12;
}
