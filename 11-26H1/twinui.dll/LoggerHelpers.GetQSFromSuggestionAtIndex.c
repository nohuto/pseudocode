/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  __int64 v5; // rax
  unsigned int v7; // edi
  __int64 (__fastcall *v9)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **); // rbx
  int TypeFromSuggestionItem; // edi
  enum LoggerHelpers::SuggestionType *v11; // r9
  unsigned __int16 **v12; // r9
  const wchar_t *v13; // rdx
  LPVOID v15[4]; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+88h] [rbp+38h] BYREF
  LoggerHelpers *v17; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  v17 = 0LL;
  v7 = (unsigned int)a3;
  v9 = *(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(v5 + 32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  TypeFromSuggestionItem = v9(a2, v7, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v17);
  if ( TypeFromSuggestionItem >= 0 )
  {
    v16 = 0;
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v17,
                               (struct IItem *)&v16,
                               v11);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v15, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      v15[1] = (LPVOID)-1LL;
      v15[2] = (LPVOID)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v17,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 (struct _tagpropertykey *)v15,
                                 v12);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_27:
        *a4 = v15[0];
        memset(v15, 0, 24);
        goto LABEL_28;
      }
      if ( v16 > 6 )
      {
        switch ( v16 )
        {
          case 7:
            v13 = L"SI";
            break;
          case 8:
            goto LABEL_28;
          case 9:
            v13 = L"MU";
            break;
          case 10:
            v13 = L"IS";
            break;
          case 11:
            v13 = L"CT";
            break;
          default:
            goto LABEL_21;
        }
      }
      else if ( v16 == 6 )
      {
        v13 = L"BH";
      }
      else
      {
        if ( (unsigned int)v16 < 2 )
        {
          goto LABEL_28;
        }
        switch ( v16 )
        {
          case 2:
            v13 = L"PP";
            break;
          case 3:
            v13 = L"FL";
            break;
          case 4:
            v13 = L"ST";
            break;
          case 5:
            v13 = L"HT";
            break;
          default:
LABEL_21:
            TypeFromSuggestionItem = -2147024809;
            goto LABEL_28;
        }
      }
      TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 v15,
                                 (__int64)v13,
                                 (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      if ( TypeFromSuggestionItem >= 0 )
      {
        goto LABEL_27;
      }
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)TypeFromSuggestionItem;
}
