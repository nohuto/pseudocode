/*
 * XREFs of FillUrlTemplate @ 0x1804F2684
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18022BE88 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18001922C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801E7488 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x1804F2A4C (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x1804F2D60 (UrlEncode.c)
 */

__int64 __fastcall FillUrlTemplate(char *a1, __int64 *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  char *v7; // rdi
  int v8; // ebx
  __int16 v9; // ax
  bool v10; // sf
  int v11; // r14d
  unsigned int v12; // esi
  __int64 v13; // rax
  const WCHAR *v14; // rcx
  UINT v15; // eax
  OLECHAR *v16; // rcx
  UINT v17; // eax
  UINT v18; // eax
  int String_ErrorIfNotFound; // eax
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  BSTR pbstr; // [rsp+28h] [rbp-38h] BYREF
  LPVOID v26; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28[3]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v29; // [rsp+58h] [rbp-8h]

  v5 = a5;
  v29 = a5;
  v7 = a1;
  v28[0] = 0LL;
  v8 = 0;
  v28[1] = 0LL;
  *a5 = 0LL;
  v9 = *(_WORD *)a1;
  v28[2] = 0LL;
  if ( !v9 )
    goto LABEL_48;
  do
  {
    v10 = v8 < 0;
    if ( v8 )
      goto LABEL_47;
    if ( v9 != 123 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v28, v7, 1uLL);
      goto LABEL_44;
    }
    v7 += 2;
    if ( *(_WORD *)v7 )
    {
      v11 = 0;
      if ( !a2 || (v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 40))(a2, &v27), v8 < 0) )
      {
LABEL_36:
        pv = 0LL;
        v8 = UrlEncode(&pvParam, &pv);
        if ( v8 >= 0 )
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 v28,
                 (__int64)pv);
        v22 = pv;
        pv = 0LL;
        CoTaskMemFree(v22);
        goto LABEL_39;
      }
      v12 = 0;
      while ( 1 )
      {
        if ( v8 < 0 || v12 >= v27 )
        {
LABEL_35:
          if ( !v11 )
            goto LABEL_36;
LABEL_39:
          if ( v8 >= 0 )
          {
            while ( *(_WORD *)v7 && *(_WORD *)v7 != 125 )
              v7 += 2;
            if ( *(_WORD *)v7 == 125 )
LABEL_44:
              v7 += 2;
          }
          break;
        }
        v13 = *a2;
        pbstr = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, BSTR *))(v13 + 48))(a2, v12, &pbstr);
        if ( v8 >= 0 )
        {
          v14 = pbstr;
          if ( pbstr )
          {
            v15 = SysStringLen(pbstr);
            v14 = pbstr;
          }
          else
          {
            v15 = 0;
          }
          if ( !StrCmpNCW(v14, (LPCWSTR)v7, v15) )
          {
            v16 = pbstr;
            if ( pbstr )
            {
              v17 = SysStringLen(pbstr);
              v16 = pbstr;
            }
            else
            {
              v17 = 0;
            }
            if ( *(_WORD *)&v7[2 * v17] != 125 )
            {
              if ( v16 )
              {
                v18 = SysStringLen(v16);
                v16 = pbstr;
              }
              else
              {
                v18 = 0;
              }
              if ( *(_WORD *)&v7[2 * v18] != 63 )
                goto LABEL_34;
            }
            v26 = 0LL;
            String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, v16, &v26);
            v20 = v26;
            v8 = String_ErrorIfNotFound;
            if ( String_ErrorIfNotFound == -2147023728 )
              v8 = 0;
            if ( v8 >= 0 && v26 && *(_WORD *)v26 )
            {
              pv = 0LL;
              v8 = UrlEncode(v26, &pv);
              if ( v8 >= 0 )
              {
                v11 = 1;
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       v28,
                       (__int64)pv);
              }
              v21 = pv;
              pv = 0LL;
              CoTaskMemFree(v21);
              v20 = v26;
            }
            v26 = 0LL;
            CoTaskMemFree(v20);
          }
        }
        v16 = pbstr;
LABEL_34:
        SysFreeString(v16);
        ++v12;
        if ( v11 )
          goto LABEL_35;
      }
    }
    v9 = *(_WORD *)v7;
  }
  while ( *(_WORD *)v7 );
  v10 = v8 < 0;
LABEL_47:
  v5 = v29;
  if ( !v10 )
LABEL_48:
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v28,
           v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  return (unsigned int)v8;
}
