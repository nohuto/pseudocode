/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44
 * Callers:
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x1802BE5B4 (-s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z @ 0x1802BE6F8 (-s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802D8088 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x180373144 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18038DDD8 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18038DF0C (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x18051994C (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     FillUrlTemplate @ 0x18053A104 (FillUrlTemplate.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = 0LL;
  *a2 = 0LL;
  if ( *a1
    || (result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a1,
                   &pszStart,
                   -1LL),
        (int)result >= 0) )
  {
    v5 = *a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v5;
  }
  return result;
}
