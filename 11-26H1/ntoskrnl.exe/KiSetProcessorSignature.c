/*
 * XREFs of KiSetProcessorSignature
 * Callers:
 *     KiInitializeBootStructures
 *     KiSetFeatureBits
 * Callees:
 *     KiPublishProcessorFeatures
 *     RtlDetectProcessorFeatures
 */

__int64 __fastcall KiSetProcessorSignature(__int64 a1, int a2)
{
  int v3; // ecx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)(a1 + 1928) = a2;
  v7 = 0LL;
  v3 = *(_DWORD *)(a1 + 36);
  BugCheckParameter2 = 0LL;
  v6 = 0;
  RtlDetectProcessorFeatures(v3, &v7, (__int64 *)&BugCheckParameter2, &v6);
  *(_QWORD *)(a1 + 36960) = v7;
  *(_DWORD *)(a1 + 1932) = v6;
  result = *(unsigned int *)(a1 + 36);
  if ( (_DWORD)result )
  {
    if ( BugCheckParameter2 != KeFeatureBits2 )
    {
      KeBugCheckEx(0x5Du, 0xFFFFFFF7uLL, BugCheckParameter2, KeFeatureBits2, *(unsigned int *)(a1 + 36));
    }
  }
  else
  {
    KeFeatureBits2 |= BugCheckParameter2;
    return KiPublishProcessorFeatures(a1);
  }
  return result;
}
