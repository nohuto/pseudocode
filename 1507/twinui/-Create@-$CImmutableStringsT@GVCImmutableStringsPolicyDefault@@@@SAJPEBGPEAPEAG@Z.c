/*
 * XREFs of ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180537B14
 * Callers:
 *     ?ConvertInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180537A48 (-ConvertInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180537B6C (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(unsigned __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r11
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  result = StringCchLengthW(L"devlicense", 0x7FFFFFFFuLL, &v4);
  if ( (int)result < 0 )
    goto LABEL_4;
  v3 = v4;
  if ( v4 != (unsigned int)v4 )
  {
    result = 2147942934LL;
LABEL_4:
    v3 = (unsigned int)v4;
    goto LABEL_5;
  }
  result = 0LL;
LABEL_5:
  if ( (int)result >= 0 )
    return CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v3, (unsigned int)v3, v2);
  return result;
}
