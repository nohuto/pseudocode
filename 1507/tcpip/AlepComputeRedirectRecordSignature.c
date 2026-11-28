/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x1C01430D8
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1C0141AC0 (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1C0143108 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(unsigned __int8 *a1)
{
  unsigned int v1; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 16;
  if ( *(_WORD *)a1 == 23 )
    v1 = 28;
  WfpUpdateHash(a1, v1, &v3);
  return v3;
}
