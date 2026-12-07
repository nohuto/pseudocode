/*
 * XREFs of ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 * Callers:
 *     ??R_lambda_8b9dcd6d6b57317c13e6eabb716f9cf9_@@QEBA@XZ
 *     ??R_lambda_8cfdb8c78cd713352ac846a4abcfbe57_@@QEBA@XZ
 *     ??R_lambda_af149c4d4fe8359e9efd356eff0389fc_@@QEBA@XZ
 *     ??R_lambda_f97b388dc60201e964206cd6c01cc903_@@QEBA@XZ
 *     ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 *     _lambda_349089282b285e9dbfe8dc08554b934b_::operator()
 *     _lambda_5926efe5093266c307ae445b9f5816ee_::operator()
 * Callees:
 *     ??0CTaskbandPin@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CTaskbandPin_CreateInstance(struct CPinnedList **a1)
{
  CTaskbandPin *v2; // rcx
  struct CPinnedList *v3; // rax

  v2 = (CTaskbandPin *)operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = CTaskbandPin::CTaskbandPin(v2);
  }
  *a1 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
