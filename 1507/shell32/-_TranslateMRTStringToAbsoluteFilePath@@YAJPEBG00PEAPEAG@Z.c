/*
 * XREFs of ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x1800EFD04
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800EDB5C (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004EBF8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _TranslateMRTStringToAbsoluteFilePath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int String; // edi
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v10; // r8
  int v11; // eax
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  String = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1u, 0x104uLL, &v12);
  if ( String >= 0 )
  {
    v8 = (unsigned __int16 *)v12;
    String = ResourceManagerQueueGetString(a1, L"TargetSize", a3, v12, 260LL, &v13);
    if ( String < 0 )
    {
      v10 = v8;
      v8 = 0LL;
      v12 = 0LL;
      if ( !is_mul_ok(v13, 2uLL) )
      {
        String = -2147024362;
        goto LABEL_4;
      }
      v11 = CTCoAllocPolicy::Realloc(&v12, (v13 * (unsigned __int128)2uLL) >> 64, v10, 2 * v13, &v12);
      v8 = (unsigned __int16 *)v12;
      String = v11;
      if ( v11 < 0 )
        goto LABEL_4;
      String = ResourceManagerQueueGetString(a1, L"TargetSize", a3, v12, v13, &v13);
      if ( String < 0 )
        goto LABEL_4;
    }
    *a4 = v8;
    v8 = 0LL;
LABEL_4:
    CoTaskMemFree(v8);
  }
  return (unsigned int)String;
}
