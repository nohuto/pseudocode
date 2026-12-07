/*
 * XREFs of UmfdTrueTypeFreeGlyphset
 * Callers:
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 */

void __fastcall UmfdTrueTypeFreeGlyphset(__int64 a1, int a2, char *a3)
{
  __int64 v6; // rdx
  _QWORD v7[6]; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v7, 15);
  v7[5] = a1;
  v7[0] = &TrueTypeFreeGlyphsetRequest::`vftable';
  v8 = a2;
  UmfdClientSendAndWaitForCompletion(0LL, (__int64)v7);
  UmfdAllocation::ReleaseKernelmodeAllocation(a3, v6);
}
