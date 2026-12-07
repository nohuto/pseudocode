/*
 * XREFs of MiDereferenceControlArea
 * Callers:
 *     AlpcpCreateView
 *     KsepSdbMapToMemory
 *     MiAllocateImageVad
 *     MiDataVadErrorCleanup
 *     MiDeleteVad
 *     MiDeleteVadEventAwe
 *     MiMapImageInSystemSpace
 *     MiMapViewInSystemSpace
 *     MiMapViewOfImageSection
 *     MiPrepareDataViewSubsections
 *     MiUnloadSystemImage
 *     MiUpdateCfgSystemWideBitmapWorker
 *     NtGetNlsSectionPtr
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 */

void __fastcall MiDereferenceControlArea(unsigned __int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  *(__m128i *)(a1 + 40) = _mm_add_epi64(
                            _mm_loadu_si128((const __m128i *)(a1 + 40)),
                            (__m128i)_xmm_ffffffffffffffffffffffffffffffff);
  MiCheckControlArea(a1, v2);
}
