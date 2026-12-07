/*
 * XREFs of ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::bCopy(RGNOBJ *this, struct RGNOBJ *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp+30h] BYREF
  REGION_CORE *v12; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD **)this;
  v5 = v3 + 24;
  if ( !qword_1402ACAE8 )
  {
    LODWORD(NumberOfBytes) = 0;
    v12 = (REGION_CORE *)(v5 & -(__int64)(v3 != 0));
    v10 = (unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL);
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion((RGNCOREOBJ *)&v10, &v12, (unsigned int *)&NumberOfBytes) )
    {
      if ( **(_QWORD **)this )
      {
        return 0LL;
      }
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes, (unsigned int)NumberOfBytes);
      if ( !NumberOfBytes )
      {
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
        return 0LL;
      }
      RGNOBJ::vSwap(this, (struct RGNOBJ *)&NumberOfBytes);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&NumberOfBytes);
    }
    NumberOfBytes = (*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL);
    RGNCOREOBJ::vCopy((const struct REGION_CORE **)&NumberOfBytes, &v12);
    return 1LL;
  }
  v6 = *qword_1402ACAE8;
  v7 = (unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL);
  v8 = (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*qword_1402ACAE8 + 56LL))(v7, v5 & -(__int64)(v3 != 0));
  if ( !(*(unsigned int (__fastcall **)(__int64))(v6 + 176))(v7) )
  {
    GrepCaptureLiveMemoryDump(0x190u, 64LL, v7, 0LL, 0LL, 0);
  }
  return v8;
}
