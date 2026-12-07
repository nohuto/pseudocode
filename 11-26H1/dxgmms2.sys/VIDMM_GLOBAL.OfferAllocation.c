/*
 * XREFs of ?OfferAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 * Callers:
 *     VidMmOfferAllocation
 * Callees:
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::OfferAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_MULTI_ALLOC *a2,
        enum _D3DKMT_OFFER_PRIORITY a3,
        struct _D3DKMT_OFFER_FLAGS a4)
{
  if ( dword_14008C618 == -1 )
  {
    if ( *((_DWORD *)this + 10) < 0x5022u )
    {
      return 0LL;
    }
  }
  else if ( !dword_14008C618 )
  {
    return 0LL;
  }
  return VIDMM_GLOBAL::OfferOneAllocation(this, a2, a3, a4);
}
