/*
 * XREFs of CleanupClientGlobals @ 0x1401BCB84
 * Callers:
 *     PtClientUninitialize @ 0x1401BCEB8 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 * Callees:
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 *     FseWskStopWorkQueue @ 0x1401BED84 (FseWskStopWorkQueue.c)
 */

void CleanupClientGlobals()
{
  char *v0; // rcx
  PVOID v1; // rcx

  FseDereference(*((_QWORD *)gPtClientGlobals + 14) + 88LL);
  v0 = (char *)gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 14) = 0LL;
  FseWskStopWorkQueue(v0 + 48);
  FseDereference(*((_QWORD *)gPtClientGlobals + 15) + 8LL);
  FseDereference(*((_QWORD *)gPtClientGlobals + 15) + 8LL);
  v1 = gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 15) = 0LL;
  ExFreePoolWithTag(v1, 0x6C477346u);
}
