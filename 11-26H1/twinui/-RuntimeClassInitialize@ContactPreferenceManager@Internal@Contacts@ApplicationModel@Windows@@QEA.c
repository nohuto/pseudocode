/*
 * XREFs of ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1803B0020
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1803AF8F4 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x1803AFEF0 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a2,
        HKEY a3,
        HSTRING a4)
{
  unsigned __int64 StringHash; // rax
  int result; // eax
  LSTATUS v10; // eax
  unsigned int v11; // ecx
  HANDLE CurrentProcess; // rbx
  HANDLE v13; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **)this + 6) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v14 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  StringHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(a4);
  *((_QWORD *)this + 7) = StringHash;
  result = StringCchPrintfW((unsigned __int16 *)this + 32, 17LL, L"%016I64X", StringHash);
  if ( result >= 0 )
  {
    v10 = RegOpenKeyExW(a3, (LPCWSTR)this + 32, 0, 0xF003Fu, (PHKEY)this + 5);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    result = 0;
    if ( v11 != -2147024894 )
      result = v11;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v13 = GetCurrentProcess();
      if ( DuplicateHandle(v13, a3, CurrentProcess, (LPHANDLE)this + 4, 0, 0, 2u) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
