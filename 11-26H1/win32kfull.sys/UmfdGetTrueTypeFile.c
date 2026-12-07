/*
 * XREFs of UmfdGetTrueTypeFile
 * Callers:
 *     <none>
 * Callees:
 *     ??0GetTrueTypeFileRequest@@QEAA@_KPEAK@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 */

__int64 __fastcall UmfdGetTrueTypeFile(__int64 a1, unsigned int *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  _BYTE v5[40]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+58h] [rbp-20h]

  *a2 = 0;
  GetTrueTypeFileRequest::GetTrueTypeFileRequest((GetTrueTypeFileRequest *)v5, a1, a2);
  v2 = UmfdClientSendAndWaitForCompletion(*(unsigned int *)(v6 + 20), (__int64)v5);
  v3 = v7;
  if ( v2 < 0 )
  {
    return 0LL;
  }
  return v3;
}
