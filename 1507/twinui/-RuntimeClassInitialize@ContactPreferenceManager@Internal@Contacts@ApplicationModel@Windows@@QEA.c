/*
 * XREFs of ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x180576D80
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@QEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEBQEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1805766A0 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x180576C78 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a2,
        HKEY a3,
        HSTRING a4)
{
  unsigned __int64 StringHash; // rax
  int result; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v11; // rax
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  if ( *((struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **)this + 6) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  StringHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(a4);
  *((_QWORD *)this + 7) = StringHash;
  result = StringCchPrintfW((wchar_t *)this + 32, 17LL, L"%016I64X", StringHash);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(a3, (LPCWSTR)this + 32, 0, 0xF003Fu, (PHKEY)this + 5);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 )
      result = 0;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v11 = GetCurrentProcess();
      if ( DuplicateHandle(v11, a3, CurrentProcess, (LPHANDLE)this + 4, 0, 0, 2u) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
