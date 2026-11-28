/*
 * XREFs of ?OnQueryChanged@CImmersiveLauncherSearchMediator@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18027C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEmpty@@YA_NPEBG@Z @ 0x18027F94C (-IsEmpty@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::OnQueryChanged(
        CImmersiveLauncherSearchMediator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  int v8; // ebx
  char v9; // r14
  const struct _GUID *v10; // rax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, const unsigned __int16 *, const unsigned __int16 *, __int64); // rbx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-69h] BYREF
  struct _GUID v16; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v17[12]; // [rsp+40h] [rbp-49h] BYREF

  v15 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->QueryInterface)(
           a4,
           &GUID_6c18d7e2_8d80_47a3_9594_1aeececa18c3,
           &v15);
  }
  else
  {
    v8 = 0;
  }
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 120,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 144,
             (__int64)a3,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 14) + 48LL))(
               *((_QWORD *)this + 14),
               v17);
        if ( v8 >= 0 )
        {
          if ( IsEmpty(a2) )
          {
            v9 = 0;
            v10 = &VIEW_GUID_ALLAPPS;
          }
          else
          {
            v9 = 1;
            v10 = &VIEW_GUID_SEARCHRESULTS;
          }
          v16 = *v10;
          if ( v9 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_OnSearch_Start);
          v11 = *(_QWORD *)&v16.Data1 - v17[0];
          if ( *(_QWORD *)&v16.Data1 == v17[0] )
            v11 = *(_QWORD *)v16.Data4 - v17[1];
          if ( v11 )
            v8 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 14) + 40LL))(
                   *((_QWORD *)this + 14),
                   &v16);
          if ( v8 >= 0 )
          {
            *((_WORD *)this + 84) = 0;
            v12 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, __int64))(**((_QWORD **)this + 13) + 32LL);
            v13 = *((_QWORD *)this + 13);
            if ( v9 )
            {
              v8 = v12(v13, a2, a3, v15);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_OnSearch_End);
            }
            else
            {
              v8 = v12(v13, (const unsigned __int16 *)&pszStr1, (const unsigned __int16 *)&pszStr1, v15);
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v8;
}
