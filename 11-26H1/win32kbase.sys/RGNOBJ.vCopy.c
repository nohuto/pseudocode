/*
 * XREFs of ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 * Callers:
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     GreCombineRgn
 *     GreIntersectVisRect
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vCopy(RGNOBJ *this, struct RGNOBJ *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int (__fastcall **v4)(const struct REGION_CORE *); // rbx
  const struct REGION_CORE *v5; // rdi
  REGION_CORE *v6; // [rsp+40h] [rbp+18h] BYREF
  const struct REGION_CORE *v7; // [rsp+48h] [rbp+20h] BYREF

  v2 = *(_QWORD *)this;
  v3 = *(_QWORD *)this + 24LL;
  if ( qword_1402ACAE8 )
  {
    v4 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v5 = (const struct REGION_CORE *)(v3 & -(__int64)(v2 != 0));
    (*(void (__fastcall **)(const struct REGION_CORE *, __int64, _QWORD))(*qword_1402ACAE8 + 48LL))(
      v5,
      (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL),
      -*(_QWORD *)a2);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v4, v5);
  }
  else
  {
    v7 = (const struct REGION_CORE *)(v3 & -(__int64)(v2 != 0));
    v6 = (REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
    RGNCOREOBJ::vCopy(&v7, &v6);
  }
}
