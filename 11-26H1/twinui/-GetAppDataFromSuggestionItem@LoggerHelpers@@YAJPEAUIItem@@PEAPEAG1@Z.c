/*
 * XREFs of ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x180195330
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180194324 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z @ 0x1801954D0 (-GetAsString@CPropVariant@@QEBAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LoggerHelpers::GetAppDataFromSuggestionItem(
        LoggerHelpers *this,
        struct IItem *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  __int64 v6; // rax
  int AsString; // ebx
  __int64 v9; // rax
  unsigned __int16 *v11; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+58h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT v18; // [rsp+78h] [rbp+1Fh] BYREF
  int v19; // [rsp+C0h] [rbp+67h] BYREF
  int v20; // [rsp+C8h] [rbp+6Fh] BYREF

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v6 = *(_QWORD *)this;
  v18.vt = 0;
  v19 = 0;
  AsString = (*(__int64 (__fastcall **)(LoggerHelpers *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v6 + 24))(
               this,
               0LL,
               &PKEY_AppUserModel_ID,
               &v18,
               &v19);
  if ( AsString >= 0 )
  {
    if ( v19 == 1 )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      AsString = CPropVariant::GetAsString((CPropVariant *)&v18, &v14);
      if ( AsString >= 0 )
      {
        v9 = *(_QWORD *)this;
        pvar.vt = 0;
        v20 = 0;
        AsString = (*(__int64 (__fastcall **)(LoggerHelpers *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v9 + 24))(
                     this,
                     0LL,
                     &PKEY_ItemNameDisplay,
                     &pvar,
                     &v20);
        if ( AsString >= 0 )
        {
          if ( v20 == 1 )
          {
            v11 = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
            v12 = -1LL;
            v13 = -1LL;
            AsString = CPropVariant::GetAsString((CPropVariant *)&pvar, &v11);
            if ( AsString >= 0 )
            {
              *(_QWORD *)a2 = v14;
              *a3 = v11;
              v14 = 0LL;
              v16 = 0LL;
              v15 = 0LL;
              v11 = 0LL;
              v13 = 0LL;
              v12 = 0LL;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
          }
          else
          {
            AsString = -2147483638;
          }
        }
        PropVariantClear(&pvar);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    else
    {
      AsString = -2147483638;
    }
  }
  PropVariantClear(&v18);
  return (unsigned int)AsString;
}
