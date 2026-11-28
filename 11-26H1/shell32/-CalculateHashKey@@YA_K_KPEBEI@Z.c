/*
 * XREFs of ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18010E254
 * Callers:
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180074CDC (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800750F8 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180075A28 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180391E90 (-GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CalculateHashKey(unsigned __int64 a1, const unsigned __int8 *a2, unsigned int a3)
{
  __int64 i; // r10
  __int64 v4; // r9

  for ( i = 0LL; (unsigned int)i < a3; a1 ^= (a1 >> 2) + 2080 * a1 + v4 )
  {
    v4 = a2[i];
    i = (unsigned int)(i + 1);
  }
  return a1;
}
