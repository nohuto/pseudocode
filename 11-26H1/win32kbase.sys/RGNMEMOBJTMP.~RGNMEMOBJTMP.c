/*
 * XREFs of ??1RGNMEMOBJTMP@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreExtCreateRegion
 *     GreIntersectVisRect
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall RGNMEMOBJTMP::~RGNMEMOBJTMP(RGNMEMOBJTMP *this)
{
  unsigned __int64 *v1; // rsi
  _QWORD *v2; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 SessionState; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  int sizeScanAlloc; // eax
  REGION_CORE *v9; // rcx
  char *pScan; // rax
  __int64 v11; // r8
  char *v12; // rax

  v1 = (unsigned __int64 *)this;
  if ( *(_QWORD *)this )
  {
    v2 = (_QWORD *)(*(_QWORD *)this + 80LL);
    if ( *(_QWORD *)this != -80LL )
    {
      v3 = *v2;
      if ( *(_QWORD **)(*v2 + 8LL) != v2 || (this = *(RGNMEMOBJTMP **)(*(_QWORD *)this + 88LL), *(_QWORD **)this != v2) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)this = v3;
      *(_QWORD *)(v3 + 8) = this;
      v2[1] = v2;
      *v2 = v2;
    }
  }
  v4 = *v1;
  SessionState = W32GetSessionState(this);
  if ( v4 )
  {
    v6 = *(_QWORD *)(SessionState + 88);
    if ( v4 != *(_QWORD *)(v6 + 4264) )
    {
      if ( qword_1402ACAE8 )
      {
        (*(void (__fastcall **)(unsigned __int64))(*qword_1402ACAE8 + 112LL))(v4 + 24);
      }
      else if ( *(_QWORD *)(v4 + 24) )
      {
        sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v4 + 24));
        v9 = (REGION_CORE *)(v4 + 24);
        if ( sizeScanAlloc == 112 )
        {
          pScan = (char *)REGION_CORE::get_pScan(v9);
          Win32FreeToPagedLookasideListImpl(*(char **)(v6 + 4240), pScan, v11);
        }
        else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v9) > 0x70 )
        {
          v12 = (char *)REGION_CORE::get_pScan((REGION_CORE *)(v4 + 24));
          GreDeleteFastMutex(v12);
        }
        *(_QWORD *)(v4 + 24) = 0LL;
      }
      v7 = *(_QWORD *)(v4 + 112);
      if ( v7 )
      {
        ReleaseReferenceCountedObjectHandle(2u, v7);
        *(_QWORD *)(v4 + 112) = 0LL;
      }
      FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>(v4);
    }
  }
  *v1 = 0LL;
}
