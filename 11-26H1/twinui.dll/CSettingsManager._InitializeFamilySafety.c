/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, IUnknown **); // rdi
  HSTRING_HEADER *v6; // rax
  IUnknown *v7; // rsi
  __int64 *v8; // rax
  IAgileReference **v9; // rdi
  __int64 *Reserved1; // [rsp+20h] [rbp-29h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-21h] BYREF
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h] BYREF
  HSTRING_HEADER StringSid; // [rsp+40h] [rbp-9h] BYREF
  __int64 v16; // [rsp+58h] [rbp+Fh]
  HSTRING_HEADER v17; // [rsp+60h] [rbp+17h] BYREF

  v13 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &StringSid,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v2 = v16;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  ActivationFactory = RoGetActivationFactory(v2, (__int64)&GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, (__int64)&v13);
  if ( ActivationFactory >= 0 )
  {
    memset(&StringSid, 0, sizeof(StringSid));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    *(_QWORD *)&StringSid.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&StringSid.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&StringSid);
    if ( ActivationFactory >= 0 )
    {
      pUnk = 0LL;
      v4 = v13;
      v5 = *(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v13 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      Reserved1 = (__int64 *)StringSid.Reserved.Reserved1;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&Reserved1);
      ActivationFactory = v5(v4, v6[1].Reserved.Reserved1, &pUnk);
      if ( ActivationFactory >= 0 )
      {
        v7 = pUnk;
        Reserved1 = (__int64 *)((char *)this + 80);
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&Reserved1);
        v9 = (IAgileReference **)v8;
        if ( v7 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
          RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_f49db551_2e53_4a90_8896_0122e803ac77, v7, v9);
        }
        else
        {
          v14 = 0LL;
          Reserved1 = (__int64 *)*v8;
          *v8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Reserved1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
  if ( ActivationFactory == -2147221164 )
  {
    AgileGitPtr::Revoke((CSettingsManager *)((char *)this + 80));
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)ActivationFactory;
}
