/*
 * XREFs of ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogTitle(CLockScreenConsentDialog *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  bool v5; // cf
  int v6; // ebx
  unsigned __int16 *v8[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v9; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v10; // [rsp+78h] [rbp+28h] BYREF

  memset(v8, 0, 24);
  if ( *((_DWORD *)this + 10) )
  {
    v5 = *((_DWORD *)this + 11) != 0;
    v10 = 0LL;
    v9 = 0;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            v5 ? 10535 : 10532,
            a3,
            (const unsigned __int16 **)&v10,
            &v9) )
    {
      goto LABEL_6;
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)v8,
           (__int64)v10,
           (IRawElementProviderSimple *)v9);
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
           v8,
           (HINSTANCE)&_ImageBase,
           10512LL,
           *((_QWORD *)this + 1));
  }
  v6 = v4;
LABEL_6:
  if ( v6 >= 0 )
  {
    v6 = CMessageDialogHelper::SetTitle(*((CMessageDialogHelper **)this + 3), v8[0]);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)v6;
}
