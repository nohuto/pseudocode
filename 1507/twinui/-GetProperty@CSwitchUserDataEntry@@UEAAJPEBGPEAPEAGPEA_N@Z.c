/*
 * XREFs of ?GetProperty@CSwitchUserDataEntry@@UEAAJPEBGPEAPEAGPEA_N@Z @ 0x180307480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18030CDC4 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSwitchUserDataEntry::GetProperty(
        CSwitchUserDataEntry *this,
        const WCHAR *a2,
        unsigned __int16 **a3,
        bool *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // r8
  OLECHAR *v13; // rsi
  int v14; // eax
  unsigned __int16 *v16; // [rsp+20h] [rbp-30h]
  _QWORD v17[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  v7 = -2147418113;
  if ( a4 )
    *a4 = 0;
  if ( StrCmpICW(a2, L"DisplayName") )
  {
    if ( !StrCmpICW(a2, L"LoggedInStatus") )
    {
      if ( *(_BYTE *)(*((_QWORD *)this + 1) + 16LL) )
      {
        memset(v17, 0, 24);
        v13 = 0LL;
        v7 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x2693u,
               v12,
               (const unsigned __int16 **)&v19,
               (unsigned __int16 *)&pv) )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v17,
                  (__int64)v19,
                  (unsigned __int16)pv);
          v13 = (OLECHAR *)v17[0];
          v7 = v14;
        }
        if ( v7 >= 0 )
          v7 = SHSysAllocString(v13, a3);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      }
      else
      {
        return (unsigned int)SHSysAllocString((OLECHAR *)&pszStr1, a3);
      }
    }
  }
  else
  {
    v10 = (const unsigned __int16 *)(*((_QWORD *)this + 1) + 32LL);
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, (__int64)v16, (unsigned __int16 **)&pv);
    if ( v7 >= 0 )
    {
      v7 = SHSysAllocString((OLECHAR *)pv, a3);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v7;
}
