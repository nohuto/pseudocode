/*
 * XREFs of ?bExpand@RGNOBJ@@QEAAHK@Z
 * Callers:
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 */

__int64 __fastcall RGNOBJ::bExpand(RGNOBJ *this, SIZE_T a2)
{
  unsigned int v2; // ebx
  unsigned int (__fastcall **v4)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v5; // rsi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( qword_1402ACAE8 )
  {
    v4 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v5 = (const struct REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
    v2 = (*(__int64 (__fastcall **)(const struct REGION_CORE *))(*qword_1402ACAE8 + 64LL))(v5);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v4, v5);
  }
  else
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v7, a2);
    if ( v7 )
    {
      RGNOBJ::vCopy((RGNOBJ *)&v7, this);
      RGNOBJ::vSwap(this, (struct RGNOBJ *)&v7);
      v2 = 1;
    }
    else
    {
      EngSetLastError(8u);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v7);
  }
  return v2;
}
