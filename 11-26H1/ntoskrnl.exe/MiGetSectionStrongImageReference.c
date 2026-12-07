/*
 * XREFs of MiGetSectionStrongImageReference
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLoadHotPatch
 *     MiValidateEntireInPage
 *     MiValidateImagePfn
 *     MiWalkEntireImage
 *     MmGetSectionStrongImageReference
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiGetSectionStrongImageReference(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // edx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 40);
  v3 = qword_140F09B58;
  if ( !qword_140F09B58 )
  {
    v4 = 0;
LABEL_5:
    *(_QWORD *)(a1 + 64) = v3;
    return (unsigned int)v4;
  }
  v4 = guard_dispatch_icall_no_overrides(v2 & 0xFFFFFFFFFFFFFFF8uLL, &v6);
  if ( v4 >= 0 )
  {
    v3 = v6;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
