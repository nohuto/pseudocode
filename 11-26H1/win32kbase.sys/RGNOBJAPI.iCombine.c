/*
 * XREFs of ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 * Callers:
 *     GreCombineRgn
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJAPI::iCombine(__m128i **this, struct RGNOBJ *a2, struct RGNOBJ *a3, int a4)
{
  unsigned int sizeScan; // eax
  REGION *v9; // rbx
  __int64 v10; // rcx
  NSInstrumentation::CPointerHashTable **v11; // rcx
  unsigned int (__fastcall **v12)(const struct REGION_CORE *); // rbx
  const struct REGION_CORE *v13; // rdi
  unsigned int v14; // ebx
  __m128i *v16; // rax
  _QWORD *v17; // rax
  REGION_CORE *v18; // [rsp+20h] [rbp-10h] BYREF
  const struct REGION_CORE *v19; // [rsp+28h] [rbp-8h] BYREF
  REGION *Region; // [rsp+60h] [rbp+30h] BYREF

  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)&(*this)[1].m128i_u64[1]);
  if ( sizeScan < 0x70 )
  {
    sizeScan = 112;
  }
  Region = RGNMEMOBJ::AllocateRegion(sizeScan);
  if ( Region )
  {
    RGNMEMOBJ::vInit((RGNMEMOBJ *)&Region);
    v9 = Region;
    v11 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v10) + 88) + 72LL);
    if ( v11 )
    {
      v17 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v11, v9);
      if ( v17 )
      {
        *((_QWORD *)v9 + 14) = v17;
      }
      else
      {
        REGION::vDeleteREGION(Region);
        Region = 0LL;
      }
    }
    else
    {
      *((_QWORD *)v9 + 14) = 0LL;
    }
  }
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&Region);
  if ( !Region )
  {
    goto LABEL_13;
  }
  if ( qword_1402ACAE8 )
  {
    v12 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v13 = (const struct REGION_CORE *)(((unsigned __int64)Region + 24) & -(__int64)(Region != 0LL));
    (*(void (__fastcall **)(const struct REGION_CORE *, unsigned __int64, __int64))(*qword_1402ACAE8 + 48LL))(
      v13,
      (unsigned __int64)&(*this)[1].m128i_u64[1] & -(__int64)(*this != 0LL),
      -(__int64)*this);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v12, v13);
  }
  else
  {
    v16 = *this;
    v19 = (const struct REGION_CORE *)(((unsigned __int64)Region + 24) & -(__int64)(Region != 0LL));
    v18 = (REGION_CORE *)((unsigned __int64)&v16[1].m128i_u64[1] & -(__int64)(v16 != 0LL));
    RGNCOREOBJ::vCopy(&v19, &v18);
  }
  v14 = RGNOBJ::iCombine((RGNOBJ *)&Region, a2, a3, a4);
  if ( !v14 || !(unsigned int)RGNOBJAPI::bSwap(this, (__m128i **)&Region) )
  {
LABEL_13:
    v14 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&Region);
  return v14;
}
