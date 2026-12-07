/*
 * XREFs of ViDifCheckCallbackInterception
 * Callers:
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 * Callees:
 *     VfUtilEqualUnicodeString
 */

bool __fastcall ViDifCheckCallbackInterception(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 48) + 24LL;
  return !VfUtilEqualUnicodeString((const void **)&VfRdbssServiceName, v1)
      && !VfUtilEqualUnicodeString((const void **)&VfMupServiceName, v1)
      && !VfUtilEqualUnicodeString((const void **)&VfCscServiceName, v1)
      && !VfUtilEqualUnicodeString((const void **)&VfAmdkmpagServiceName, v1);
}
