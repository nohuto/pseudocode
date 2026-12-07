/*
 * XREFs of ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@K@Z
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     EngCreateClip
 *     GreCreateRectRgn
 *     GreExtCreateRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     NtGdiCreateRectRgn
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXXZ
 */

void __fastcall RGNMEMOBJ::vInitialize(RGNMEMOBJ *this, SIZE_T NumberOfBytes)
{
  SIZE_T v3; // rcx
  struct REGION *Region; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  NSInstrumentation::CPointerHashTable **v8; // rcx
  _QWORD *v9; // rax

  v3 = 112LL;
  if ( (unsigned int)NumberOfBytes >= 0x70 )
  {
    v3 = (unsigned int)NumberOfBytes;
  }
  Region = RGNMEMOBJ::AllocateRegion(v3);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNOBJ::vSet(this);
    *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
    v5 = (_QWORD *)(*(_QWORD *)this + 80LL);
    v5[1] = v5;
    *v5 = v5;
    v6 = *(_QWORD **)this;
    v8 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v7) + 88) + 72LL);
    if ( v8 )
    {
      v9 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v8, v6);
      if ( v9 )
      {
        v6[14] = v9;
      }
      else
      {
        REGION::vDeleteREGION(*(REGION **)this);
        *(_QWORD *)this = 0LL;
      }
    }
    else
    {
      v6[14] = 0LL;
    }
  }
}
