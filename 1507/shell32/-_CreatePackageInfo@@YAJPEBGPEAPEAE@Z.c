/*
 * XREFs of ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x1805275B0
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180527914 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 */

__int64 __fastcall _CreatePackageInfo(const unsigned __int16 *a1, unsigned __int8 **a2)
{
  LONG v4; // eax
  int v5; // ebx
  LONG PackageInfo; // eax
  void *v7; // rcx
  LONG v8; // eax
  UINT32 bufferLength; // [rsp+58h] [rbp+10h] BYREF
  UINT32 count; // [rsp+60h] [rbp+18h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  v4 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xDu,
        (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
        a1);
  }
  else
  {
    bufferLength = 0;
    count = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, 0LL, &count);
    v5 = PackageInfo;
    if ( PackageInfo > 0 )
      v5 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v5 == -2147024774 )
    {
      v5 = CTCoAllocPolicy::Alloc(v7, 1, bufferLength, (void **)a2);
      if ( v5 >= 0 )
      {
        v8 = GetPackageInfo(packageInfoReference, 0, &bufferLength, *a2, &count);
        v5 = v8;
        if ( v8 > 0 )
          v5 = (unsigned __int16)v8 | 0x80070000;
        if ( v5 >= 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0xCu,
              (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
              a1);
        }
        else
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v5;
}
