/*
 * XREFs of ??0RGNMEMOBJTMP@@QEAA@K@Z
 * Callers:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     GreCombineRgn
 *     GreExtCreateRegion
 *     GreIntersectVisRect
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 */

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this, SIZE_T NumberOfBytes)
{
  SIZE_T v3; // rcx
  struct REGION *Region; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  NSInstrumentation::CPointerHashTable **v7; // rcx
  _QWORD *v9; // rax

  *(_QWORD *)this = 0LL;
  v3 = 112LL;
  if ( (unsigned int)NumberOfBytes >= 0x70 )
  {
    v3 = (unsigned int)NumberOfBytes;
  }
  Region = RGNMEMOBJ::AllocateRegion(v3);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNMEMOBJ::vInit(this);
    v5 = *(_QWORD **)this;
    v7 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v6) + 88) + 72LL);
    if ( v7 )
    {
      v9 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v7, v5);
      if ( v9 )
      {
        v5[14] = v9;
      }
      else
      {
        REGION::vDeleteREGION(*(REGION **)this);
        *(_QWORD *)this = 0LL;
      }
    }
    else
    {
      v5[14] = 0LL;
    }
  }
  RGNMEMOBJ::vPushThreadGuardedObject(this);
  return this;
}
