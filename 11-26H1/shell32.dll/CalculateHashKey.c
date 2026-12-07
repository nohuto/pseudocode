/*
 * XREFs of ?CalculateHashKey@@YA_K_KPEBEI@Z
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z
 *     ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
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
