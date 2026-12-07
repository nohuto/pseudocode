/*
 * XREFs of ?CaptureUsermodeFontObj@FontDriverDdiRequest@@KA_NPEAU_FONTOBJ@@0@Z
 * Callers:
 *     ?CaptureUsermodeParameters@FontManagementRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryAdvanceWidthsRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryFontDataRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryGlyphAttrsRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryGlyphMetricsPlusBitsRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryTrueTypeOutlineRequest@@UEAAXPEAX@Z
 * Callees:
 *     <none>
 */

char __fastcall FontDriverDdiRequest::CaptureUsermodeFontObj(struct _FONTOBJ *a1, struct _FONTOBJ *a2)
{
  GreProbeAndReadFromUntrustedVa((__int64)&a1->pvProducer, 8LL, (__int64)&a2->pvProducer, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&a1->flFontType, 4LL, (__int64)&a2->flFontType, 4LL, 1LL);
  return 1;
}
