/*
 * XREFs of FillUrlTemplate @ 0x18053A104
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802F0D80 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x180048F5C (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18012D8A4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x18053A404 (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x18053A59C (UrlEncode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall FillUrlTemplate(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // rcx
  unsigned int v8; // esi
  int v9; // ebx
  bool v10; // sf
  const WCHAR *v11; // r14
  _WORD *v12; // r13
  int v13; // r15d
  UINT v14; // eax
  int String_ErrorIfNotFound; // eax
  _WORD *v16; // rcx
  bool v17; // zf
  LPCWSTR pszStr1; // [rsp+20h] [rbp-40h] BYREF
  _WORD *v20; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-30h] BYREF
  _WORD *v22; // [rsp+38h] [rbp-28h] BYREF
  void *v23[3]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp-8h]

  v7 = a5;
  v24 = a5;
  v8 = 0;
  *a5 = 0LL;
  v9 = 0;
  memset(v23, 0, sizeof(v23));
  if ( !*a1 )
    goto LABEL_39;
  while ( 1 )
  {
    v10 = v9 < 0;
    if ( v9 )
      break;
    v11 = a1 + 1;
    if ( *a1 == 123 )
    {
      v12 = a1++;
      if ( *v11 )
      {
        if ( a2 )
        {
          v21 = 0;
          v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v21);
          if ( v9 >= 0 )
          {
            v13 = 0;
            do
            {
              if ( v9 < 0 )
              {
                v8 = 0;
                goto LABEL_28;
              }
              if ( v8 >= v21 )
                break;
              pszStr1 = 0LL;
              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)a2 + 48LL))(a2, v8, &pszStr1);
              if ( v9 >= 0 )
              {
                v14 = ATL::CComBSTR::Length((OLECHAR **)&pszStr1);
                if ( !StrCmpNCW(pszStr1, v11, v14)
                  && (v12[ATL::CComBSTR::Length((OLECHAR **)&pszStr1) + 1] == 125
                   || v12[ATL::CComBSTR::Length((OLECHAR **)&pszStr1) + 1] == 63) )
                {
                  v20 = 0LL;
                  String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, pszStr1, &v20);
                  v9 = 0;
                  if ( String_ErrorIfNotFound != -2147023728 )
                    v9 = String_ErrorIfNotFound;
                  if ( v9 >= 0 && v20 && *v20 )
                  {
                    v22 = 0LL;
                    v9 = UrlEncode(v20, &v22);
                    if ( v9 >= 0 )
                    {
                      v13 = 1;
                      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                             (__int64)v23,
                             v22);
                    }
                    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
                  }
                  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v20);
                }
              }
              SysFreeString((BSTR)pszStr1);
              ++v8;
            }
            while ( !v13 );
            v8 = 0;
            if ( v13 )
              goto LABEL_31;
          }
        }
LABEL_28:
        v20 = 0LL;
        v9 = UrlEncode(&pszStart, &v20);
        if ( v9 >= 0 )
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 (__int64)v23,
                 v20);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v20);
LABEL_31:
        if ( v9 >= 0 && *v11 )
        {
          do
          {
            v16 = a1 + 1;
            v17 = *a1++ == 125;
          }
          while ( !v17 && *v16 );
        }
      }
    }
    else
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v23, a1++, 1uLL);
    }
    if ( !*a1 )
    {
      v10 = v9 < 0;
      break;
    }
  }
  if ( !v10 )
  {
    v7 = v24;
LABEL_39:
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           (__int64 *)v23,
           v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v23);
  return (unsigned int)v9;
}
