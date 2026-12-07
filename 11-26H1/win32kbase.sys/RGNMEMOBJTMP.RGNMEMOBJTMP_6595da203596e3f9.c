/*
 * XREFs of ??0RGNMEMOBJTMP@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     EngUpdateDeviceSurface
 *     GreIntersectVisRect
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 */

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this)
{
  struct REGION *Region; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  NSInstrumentation::CPointerHashTable **v5; // rcx
  _QWORD *v7; // rax

  *(_QWORD *)this = 0LL;
  Region = RGNMEMOBJ::AllocateRegion(0x70uLL);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNMEMOBJ::vInit(this);
    v3 = *(_QWORD **)this;
    v5 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v4) + 88) + 72LL);
    if ( v5 )
    {
      v7 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v5, v3);
      if ( v7 )
      {
        v3[14] = v7;
      }
      else
      {
        REGION::vDeleteREGION(*(REGION **)this);
        *(_QWORD *)this = 0LL;
      }
    }
    else
    {
      v3[14] = 0LL;
    }
  }
  RGNMEMOBJ::vPushThreadGuardedObject(this);
  return this;
}
