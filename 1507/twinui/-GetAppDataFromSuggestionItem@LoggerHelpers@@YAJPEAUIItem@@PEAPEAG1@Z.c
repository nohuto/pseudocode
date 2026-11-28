/*
 * XREFs of ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x18021FBEC
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802244FC (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetAppDataFromSuggestionItem(
        LoggerHelpers *this,
        struct IItem *a2,
        PWSTR *a3,
        unsigned __int16 **a4)
{
  __int64 v7; // rax
  HRESULT v8; // ebx
  __int64 v9; // rax
  PWSTR v11; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  PWSTR ppszOut; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+58h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT propvar; // [rsp+78h] [rbp+1Fh] BYREF
  int v19; // [rsp+C0h] [rbp+67h] BYREF
  int v20; // [rsp+C8h] [rbp+6Fh] BYREF

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v7 = *(_QWORD *)this;
  propvar.vt = 0;
  v8 = (*(__int64 (__fastcall **)(LoggerHelpers *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v7 + 24))(
         this,
         0LL,
         &PKEY_AppUserModel_ID,
         &propvar,
         &v19);
  if ( v8 >= 0 )
  {
    if ( v19 == 1 )
    {
      ppszOut = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
      ppszOut = 0LL;
      v15 = -1LL;
      v16 = -1LL;
      if ( propvar.vt )
      {
        v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
        if ( v8 >= 0 )
        {
          v9 = *(_QWORD *)this;
          pvar.vt = 0;
          v8 = (*(__int64 (__fastcall **)(LoggerHelpers *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v9 + 24))(
                 this,
                 0LL,
                 &PKEY_ItemNameDisplay,
                 &pvar,
                 &v20);
          if ( v8 >= 0 )
          {
            if ( v20 == 1 )
            {
              v11 = 0LL;
              v12 = 0LL;
              v13 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
              v12 = -1LL;
              v13 = -1LL;
              v11 = 0LL;
              if ( pvar.vt )
              {
                v8 = PropVariantToStringAlloc(&pvar, &v11);
                if ( v8 >= 0 )
                {
                  *(_QWORD *)a2 = ppszOut;
                  *a3 = v11;
                  ppszOut = 0LL;
                  v16 = 0LL;
                  v15 = 0LL;
                  v11 = 0LL;
                  v13 = 0LL;
                  v12 = 0LL;
                }
              }
              else
              {
                v8 = -2147023728;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
            }
            else
            {
              v8 = -2147483638;
            }
          }
          PropVariantClear(&pvar);
        }
      }
      else
      {
        v8 = -2147023728;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
    }
    else
    {
      v8 = -2147483638;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)v8;
}
