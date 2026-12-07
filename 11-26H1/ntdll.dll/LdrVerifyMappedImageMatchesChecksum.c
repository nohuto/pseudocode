/*
 * XREFs of LdrVerifyMappedImageMatchesChecksum
 * Callers:
 *     LdrVerifyImageMatchesChecksumEx
 * Callees:
 *     ChkSum
 *     RtlImageNtHeaderEx
 */

bool __fastcall LdrVerifyMappedImageMatchesChecksum(unsigned __int16 *BaseOfImage, ULONG64 Size, int a3)
{
  PIMAGE_NT_HEADERS v6; // rbp
  unsigned __int16 v8; // ax
  __int64 v9; // r10
  unsigned __int16 v10; // ax
  int v11; // r11d
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+68h] [rbp+20h] BYREF

  OutHeaders = 0LL;
  if ( RtlImageNtHeaderEx(0, BaseOfImage, Size, &OutHeaders) < 0 )
  {
    v10 = 0;
    v11 = a3;
  }
  else
  {
    v6 = OutHeaders;
    if ( !OutHeaders->OptionalHeader.CheckSum )
    {
      return 1;
    }
    v8 = ChkSum(0, BaseOfImage, (unsigned __int64)((char *)OutHeaders - (char *)BaseOfImage + 88) >> 1);
    v10 = ChkSum(v8, &v6->OptionalHeader.Subsystem, (Size - v9 - 4) >> 1);
    if ( (Size & 1) != 0 )
    {
      v10 += *((unsigned __int8 *)BaseOfImage + Size - 1)
           + ((v10 + (unsigned int)*((unsigned __int8 *)BaseOfImage + Size - 1)) >> 16);
    }
  }
  return a3 + v10 == v11;
}
