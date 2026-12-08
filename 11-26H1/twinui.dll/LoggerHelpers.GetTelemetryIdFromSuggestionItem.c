/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // ebx
  int v8; // edi
  const wchar_t *v9; // rdx
  unsigned __int16 **v10; // r9
  int PropStringFromItem; // eax
  LPVOID v13[4]; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)a3 = 0LL;
  v14 = 0;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v14,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    v8 = v14;
    memset(v13, 0, 24);
    if ( v14 > 6 )
    {
      if ( v14 == 7 )
      {
        v9 = L"Charm.Local,21.1";
        goto LABEL_25;
      }
      if ( v14 != 8 )
      {
        switch ( v14 )
        {
          case 9:
            v9 = L"Charm.Local,23.1";
            goto LABEL_25;
          case 10:
            v9 = L"Charm.Local,24.1";
            goto LABEL_25;
          case 11:
            v9 = L"Charm.Local,25.1";
            goto LABEL_25;
        }
        goto LABEL_19;
      }
    }
    else
    {
      if ( v14 == 6 )
      {
        v9 = L"Charm.Local,20.1";
        goto LABEL_25;
      }
      if ( (unsigned int)v14 >= 2 )
      {
        switch ( v14 )
        {
          case 2:
            v9 = L"Charm.Local,16.1";
            goto LABEL_25;
          case 3:
            v9 = L"Charm.Local,17.1";
            goto LABEL_25;
          case 4:
            v9 = L"Charm.Local,18.1";
            goto LABEL_25;
          case 5:
            v9 = L"Charm.Local,19.1";
LABEL_25:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   v13,
                                   (__int64)v9,
                                   (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
            goto LABEL_26;
        }
LABEL_19:
        TypeFromSuggestionItem = -2147024809;
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    v13[1] = (LPVOID)-1LL;
    v13[2] = (LPVOID)-1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           (LoggerHelpers *)a2,
                           (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                           (struct _tagpropertykey *)v13,
                           v10);
LABEL_26:
    TypeFromSuggestionItem = PropStringFromItem;
    if ( PropStringFromItem >= 0 )
    {
      *(LPVOID *)a3 = v13[0];
      memset(v13, 0, 24);
      if ( a4 )
      {
        *(_DWORD *)a4 = v8;
      }
    }
    goto LABEL_29;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
