/*
 * XREFs of ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FA20
 * Callers:
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::operator() @ 0x180209CE0 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180224F38 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FFDC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 */

__int64 __fastcall LoggerHelpers::EncodeSuggestionsInSKFormat(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  _QWORD *v5; // r13
  unsigned int v6; // r15d
  int QSFromSuggestionAtIndex; // ebx
  unsigned __int16 **v9; // r14
  unsigned int v10; // edi
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-40h]
  unsigned int v17[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20[4]; // [rsp+50h] [rbp-20h] BYREF
  char v22; // [rsp+B8h] [rbp+48h] BYREF
  _QWORD *v23; // [rsp+C8h] [rbp+58h]

  v23 = a4;
  *a4 = 0LL;
  v5 = a4;
  v6 = (unsigned int)a3;
  QSFromSuggestionAtIndex = (*(__int64 (__fastcall **)(const unsigned __int16 *, char *))(*(_QWORD *)a2 + 24LL))(
                              a2,
                              &v22);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    memset(v20, 0, 24);
    if ( v6 )
    {
      *(_QWORD *)v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      v15 = -1LL;
      v16 = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                  this,
                                  a2,
                                  0LL,
                                  (unsigned int)v14,
                                  *(unsigned __int16 ***)v14);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        v9 = *(unsigned __int16 ***)v14;
        v10 = 1;
        v11 = 1;
        do
        {
          if ( v11 >= v6 )
            break;
          *(_QWORD *)v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
          v18 = -1LL;
          v19 = -1LL;
          QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                      this,
                                      a2,
                                      (struct IObjectArray *)v11,
                                      (unsigned int)v17,
                                      *(unsigned __int16 ***)v14);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   (const WCHAR **)v14,
                   (const WCHAR **)v17) != 2 )
            {
              QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                          v20,
                                          L"%s%d",
                                          v9,
                                          v10);
              if ( QSFromSuggestionAtIndex >= 0 )
              {
                v10 = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
                v15 = -1LL;
                v16 = -1LL;
                v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (__int64 *)v17,
                        v14);
                v9 = *(unsigned __int16 ***)v14;
                QSFromSuggestionAtIndex = v12;
              }
            }
            ++v10;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
          ++v11;
        }
        while ( QSFromSuggestionAtIndex >= 0 );
        v5 = v23;
        if ( QSFromSuggestionAtIndex >= 0 )
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                      v20,
                                      L"%s%d",
                                      v9,
                                      v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    }
    if ( QSFromSuggestionAtIndex >= 0 )
      QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                                  v20,
                                  v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  return (unsigned int)QSFromSuggestionAtIndex;
}
