/*
 * XREFs of ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?CleanUpRegion@@YAXPEAVREGION@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdateScaledRegions@DC@@QEAAXXZ
 *     EngDeleteClip
 *     GreCreatePolyPolygonRgnInternal
 *     GreCreateRectRgn
 *     GreExtCreateRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     NtGdiCreateRectRgn
 *     vRestoreRegion
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall RGNOBJ::vDeleteRGNOBJ(RGNOBJ *this)
{
  unsigned __int64 v1; // rbx
  __int64 SessionState; // rax
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  int sizeScanAlloc; // eax
  REGION_CORE *v7; // rcx
  char *pScan; // rax
  __int64 v9; // r8
  char *v10; // rax

  v1 = *(_QWORD *)this;
  SessionState = W32GetSessionState();
  if ( v1 )
  {
    v4 = *(_QWORD *)(SessionState + 88);
    if ( v1 != *(_QWORD *)(v4 + 4264) )
    {
      if ( qword_1402ACAE8 )
      {
        (*(void (__fastcall **)(unsigned __int64))(*qword_1402ACAE8 + 112LL))(v1 + 24);
      }
      else if ( *(_QWORD *)(v1 + 24) )
      {
        sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v1 + 24));
        v7 = (REGION_CORE *)(v1 + 24);
        if ( sizeScanAlloc == 112 )
        {
          pScan = (char *)REGION_CORE::get_pScan(v7);
          Win32FreeToPagedLookasideListImpl(*(char **)(v4 + 4240), pScan, v9);
        }
        else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v7) > 0x70 )
        {
          v10 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v1 + 24));
          GreDeleteFastMutex(v10);
        }
        *(_QWORD *)(v1 + 24) = 0LL;
      }
      v5 = *(_QWORD *)(v1 + 112);
      if ( v5 )
      {
        ReleaseReferenceCountedObjectHandle(2u, v5);
        *(_QWORD *)(v1 + 112) = 0LL;
      }
      FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>(v1);
    }
    *(_QWORD *)this = 0LL;
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
}
