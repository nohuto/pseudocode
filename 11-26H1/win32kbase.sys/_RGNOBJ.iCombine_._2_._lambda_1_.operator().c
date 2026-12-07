/*
 * XREFs of _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     GreCombineRgn
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 */

bool __fastcall RGNOBJ::iCombine_::_2_::_lambda_1_::operator()(RGNOBJ **a1, __int64 *a2)
{
  RGNOBJ *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  __int64 v5; // r8
  unsigned int (__fastcall **v6)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v7; // rsi
  int v8; // ebx
  int v9; // eax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+20h] BYREF
  REGION_CORE *v12; // [rsp+50h] [rbp+30h] BYREF
  __int64 v13; // [rsp+58h] [rbp+38h] BYREF

  v2 = *a1;
  v3 = *a2;
  v4 = *(_QWORD **)v2;
  v5 = v3 + 24;
  if ( !qword_1402ACAE8 )
  {
    LODWORD(NumberOfBytes) = 0;
    v12 = (REGION_CORE *)(v5 & -(__int64)(v3 != 0));
    v13 = (unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL);
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion((RGNCOREOBJ *)&v13, &v12, (unsigned int *)&NumberOfBytes) )
    {
      if ( **(_QWORD **)v2 )
      {
LABEL_8:
        v9 = 0;
        return v9 != 0;
      }
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes, (unsigned int)NumberOfBytes);
      if ( !NumberOfBytes )
      {
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
        goto LABEL_8;
      }
      RGNOBJ::vSwap(v2, (struct RGNOBJ *)&NumberOfBytes);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
    }
    NumberOfBytes = (*(_QWORD *)v2 + 24LL) & -(__int64)(*(_QWORD *)v2 != 0LL);
    RGNCOREOBJ::vCopy((const struct REGION_CORE **)&NumberOfBytes, &v12);
    v9 = 1;
    return v9 != 0;
  }
  v6 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
  v7 = (const struct REGION_CORE *)((unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL));
  v8 = (*(unsigned __int8 (__fastcall **)(const struct REGION_CORE *, __int64))(*qword_1402ACAE8 + 56LL))(
         v7,
         v5 & -(__int64)(v3 != 0));
  RgnCaptureLiveMemoryDumpOnZeroSizedScan(v6, v7);
  v9 = v8;
  return v9 != 0;
}
