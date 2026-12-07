/*
 * XREFs of ?iComplexity@RGNOBJ@@QEBAJXZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreExtCreateRegion
 *     GreGetClipBox
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::iComplexity(RGNOBJ *this)
{
  __int64 v1; // rdx
  __int64 v3; // rcx

  v1 = *(_QWORD *)this;
  if ( qword_1402ACAE8 )
  {
    v3 = v1 + 24;
    if ( !v1 )
    {
      v3 = 0LL;
    }
    return (*(__int64 (__fastcall **)(__int64))(*qword_1402ACAE8 + 32LL))(v3);
  }
  else if ( *(_DWORD *)(v1 + 48) == 1 )
  {
    return 1LL;
  }
  else if ( qword_1402ACAE8 )
  {
    return (unsigned int)((*(unsigned int (__fastcall **)(__int64))(*qword_1402ACAE8 + 176LL))(v1 + 24) > 0x38) + 2;
  }
  else
  {
    return (unsigned int)(*(_DWORD *)(v1 + 40) > 0x38u) + 2;
  }
}
