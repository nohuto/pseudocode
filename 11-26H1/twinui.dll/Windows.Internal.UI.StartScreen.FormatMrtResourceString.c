/*
 * XREFs of ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::FormatMrtResourceString(
        const WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v11; // rdx
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a3 = 0LL;
  memset(pv, 0, 24);
  if ( !this )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            pv,
            (__int64)&pszDefault,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v10);
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
      }
      return v8;
    }
    goto LABEL_4;
  }
  if ( CompareStringOrdinal(this, 12, L"ms-resource:", 12, 1) != 2 || !a2 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           pv,
           (__int64)this,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v11 = 135LL;
      goto LABEL_13;
    }
LABEL_4:
    *(LPVOID *)a3 = pv[0];
    return 0LL;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)pv,
         L"@{%s?%s}",
         a2,
         this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_4;
  }
  v11 = 131LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
  return v8;
}
