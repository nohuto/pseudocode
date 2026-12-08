/*
 * XREFs of KiSetProcessorSignature
 * Callers:
 *     KiInitializeBootStructures
 *     KiSetFeatureBits
 * Callees:
 *     KiPublishProcessorFeatures
 *     RtlDetectProcessorFeatures
 */

__int64 __fastcall KiSetProcessorSignature(struct _KPRCB *a1, int a2)
{
  unsigned int Number; // ecx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  a1->ProcessorSignature = a2;
  v7 = 0LL;
  Number = a1->Number;
  BugCheckParameter2 = 0LL;
  v6 = 0;
  RtlDetectProcessorFeatures(Number, (__int64 *)&v7, (__int64 *)&BugCheckParameter2, &v6);
  a1->FeatureBits = v7;
  a1->ProcessorFlags = v6;
  result = a1->Number;
  if ( (_DWORD)result )
  {
    if ( BugCheckParameter2 != KeFeatureBits2 )
    {
      KeBugCheckEx(0x5Du, 0xFFFFFFF7uLL, BugCheckParameter2, KeFeatureBits2, a1->Number);
    }
  }
  else
  {
    KeFeatureBits2 |= BugCheckParameter2;
    return KiPublishProcessorFeatures((__int64)a1);
  }
  return result;
}
