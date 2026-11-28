/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FFDC
 * Callers:
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::operator() @ 0x180209CE0 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--operator().c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18021FA20 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180224F38 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18021FE68 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1802204D8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        PWSTR *a4)
{
  unsigned int v6; // edi
  int TypeFromSuggestionItem; // ebx
  enum LoggerHelpers::SuggestionType *v9; // r9
  unsigned __int16 **v10; // r9
  const wchar_t *v11; // rdx
  PWSTR v12; // rax
  PWSTR v14[4]; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF
  LoggerHelpers *v16; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  v6 = (unsigned int)a3;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
  TypeFromSuggestionItem = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(*(_QWORD *)a2 + 32LL))(
                             a2,
                             v6,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &v16);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v16,
                               (struct IItem *)&v15,
                               v9);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v14, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      v14[1] = (PWSTR)-1LL;
      v14[2] = (PWSTR)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v16,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 v14,
                                 v10);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_29:
        v12 = v14[0];
        memset(v14, 0, 24);
        *a4 = v12;
        goto LABEL_30;
      }
      if ( v15 > 6 )
      {
        switch ( v15 )
        {
          case 7:
            v11 = L"SI";
            goto LABEL_27;
          case 8:
            goto LABEL_28;
          case 9:
            v11 = L"MU";
            goto LABEL_27;
          case 10:
            v11 = L"IS";
            goto LABEL_27;
          case 11:
            v11 = L"CT";
            goto LABEL_27;
        }
      }
      else
      {
        if ( v15 == 6 )
        {
          v11 = L"BH";
          goto LABEL_27;
        }
        if ( v15 >= 0 )
        {
          if ( v15 <= 1 )
            goto LABEL_28;
          switch ( v15 )
          {
            case 2:
              v11 = L"PP";
              goto LABEL_27;
            case 3:
              v11 = L"FL";
              goto LABEL_27;
            case 4:
              v11 = L"ST";
              goto LABEL_27;
            case 5:
              v11 = L"HT";
LABEL_27:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)v14,
                                         (__int64)v11,
                                         0xFFFFFFFFFFFFFFFFuLL);
LABEL_28:
              if ( TypeFromSuggestionItem >= 0 )
                goto LABEL_29;
LABEL_30:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
              goto LABEL_31;
          }
        }
      }
      TypeFromSuggestionItem = -2147024809;
      goto LABEL_30;
    }
  }
LABEL_31:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
  return (unsigned int)TypeFromSuggestionItem;
}
