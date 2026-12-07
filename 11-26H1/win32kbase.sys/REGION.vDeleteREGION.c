/*
 * XREFs of ?vDeleteREGION@REGION@@AEAAXXZ
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall REGION::vDeleteREGION(REGION *this)
{
  __int64 SessionState; // rax
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  int sizeScanAlloc; // eax
  REGION_CORE *v6; // rcx
  char *pScan; // rax
  __int64 v8; // r8
  char *v9; // rax

  SessionState = W32GetSessionState(this);
  if ( this )
  {
    v3 = *(_QWORD *)(SessionState + 88);
    if ( this != *(REGION **)(v3 + 4264) )
    {
      if ( qword_1402ACAE8 )
      {
        (*(void (__fastcall **)(char *))(*qword_1402ACAE8 + 112LL))((char *)this + 24);
      }
      else if ( *((_QWORD *)this + 3) )
      {
        sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION *)((char *)this + 24));
        v6 = (REGION *)((char *)this + 24);
        if ( sizeScanAlloc == 112 )
        {
          pScan = (char *)REGION_CORE::get_pScan(v6);
          Win32FreeToPagedLookasideListImpl(*(char **)(v3 + 4240), pScan, v8);
        }
        else if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(v6) > 0x70 )
        {
          v9 = (char *)REGION_CORE::get_pScan((REGION *)((char *)this + 24));
          GreDeleteFastMutex(v9);
        }
        *((_QWORD *)this + 3) = 0LL;
      }
      v4 = *((_QWORD *)this + 14);
      if ( v4 )
      {
        ReleaseReferenceCountedObjectHandle(2u, v4);
        *((_QWORD *)this + 14) = 0LL;
      }
      FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>((unsigned __int64)this);
    }
  }
}
