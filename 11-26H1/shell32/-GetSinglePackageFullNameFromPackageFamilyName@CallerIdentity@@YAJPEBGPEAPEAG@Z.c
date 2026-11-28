/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180579F8C
 * Callers:
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803899F4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1803917A0 (-ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // edi
  PWSTR *v9; // rbx
  void *v10; // rcx
  LONG v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  WCHAR *buffer; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  UINT32 count; // [rsp+78h] [rbp+38h] BYREF
  UINT32 bufferLength; // [rsp+80h] [rbp+40h] BYREF
  void *v19; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v7 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v7 = PackagesByPackageFamily < 0;
  }
  if ( !v7 )
  {
    if ( !count )
      return (unsigned int)-2147023728;
    return (unsigned int)-2147418113;
  }
  if ( PackagesByPackageFamily != -2147024774 )
    return (unsigned int)-2147418113;
  buffer = 0LL;
  v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1, bufferLength, (void **)&buffer);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    v19 = 0LL;
    if ( count == 1 )
    {
      v16 = 0LL;
      v8 = ULongLongMult(1uLL, 8uLL, &v16);
      if ( v8 >= 0 )
      {
        v8 = CTCoAllocPolicy::Alloc(v10, 1, v16, &v19);
        v9 = (PWSTR *)v19;
      }
      if ( v8 >= 0 )
      {
        v11 = GetPackagesByPackageFamily(packageFamilyName, &count, v9, &bufferLength, buffer);
        v8 = v11;
        if ( v11 > 0 )
          v8 = (unsigned __int16)v11 | 0x80070000;
        if ( v8 >= 0 )
          v8 = _AllocString<CTCoAllocPolicy>(v13, v12, *v9, a2);
      }
    }
    else
    {
      v8 = -2147418113;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v19);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  return (unsigned int)v8;
}
