/*
 * XREFs of ?PrepareUsermodeFontObj@FontDriverDdiRequest@@KAXPEAVUmfdTls@@PEAU_FONTOBJ@@1@Z
 * Callers:
 *     ?CreateUsermodeParameters@DestroyFontRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@FontManagementRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryAdvanceWidthsRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryFontDataRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryGlyphAttrsRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryGlyphMetricsPlusBitsRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 *     ?CreateUsermodeParameters@QueryTrueTypeOutlineRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall FontDriverDdiRequest::PrepareUsermodeFontObj(
        struct UmfdTls *a1,
        struct _FONTOBJ *a2,
        struct _FONTOBJ *a3)
{
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  GreProbeAndWriteToUntrustedVa((__int64)a3, 4LL, (__int64)a2, 4LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->iFace, 4LL, (__int64)&a2->iFace, 4LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->cxMax, 4LL, (__int64)&a2->cxMax, 4LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->flFontType, 4LL, (__int64)&a2->flFontType, 4LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->iTTUniq, 8LL, (__int64)&a2->iTTUniq, 8LL, 1LL);
  v6 = *(_QWORD *)a2->iFile;
  GreProbeAndWriteToUntrustedVa((__int64)&a3->iFile, 8LL, (__int64)&v6, 8LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->sizLogResPpi, 8LL, (__int64)&a2->sizLogResPpi, 8LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->ulStyleSize, 4LL, (__int64)&a2->ulStyleSize, 4LL, 1LL);
  v6 = 0LL;
  GreProbeAndWriteToUntrustedVa((__int64)&a3->pvConsumer, 8LL, (__int64)&v6, 8LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)&a3->pvProducer, 8LL, (__int64)&a2->pvProducer, 8LL, 1LL);
  *((_QWORD *)a1 + 5) = a2;
}
