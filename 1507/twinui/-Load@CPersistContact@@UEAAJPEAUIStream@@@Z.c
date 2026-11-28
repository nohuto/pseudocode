/*
 * XREFs of ?Load@CPersistContact@@UEAAJPEAUIStream@@@Z @ 0x1803D38C0
 * Callers:
 *     ?Load@CPersistContact@@WBA@EAAJPEAUIStream@@@Z @ 0x180158C70 (-Load@CPersistContact@@WBA@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CContactInformation_CreateInstance@@YAJPEBG0PEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAPEAUIContactInformation@Contacts@ApplicationModel@4@@Z @ 0x1803BC628 (-CContactInformation_CreateInstance@@YAJPEBG0PEAU-$IVector@PEAUIContactField@Contacts@Applicatio.c)
 *     ??$Make@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@5678@@Z @ 0x1803D1CD0 (--$Make@V-$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredica.c)
 *     ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4 (-_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Wi.c)
 */

__int64 __fastcall CPersistContact::Load(CPersistContact *this, struct IStream *a2)
{
  signed int Instance; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  struct Windows::ApplicationModel::Contacts::IContactField *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // esi
  CPersistContact *v10; // rcx
  struct Windows::ApplicationModel::Contacts::IContactField *v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-38h] BYREF
  char v14; // [rsp+2Ch] [rbp-34h]
  struct Windows::ApplicationModel::Contacts::IContactField *v15; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppsz; // [rsp+38h] [rbp-28h] BYREF
  GUID pv; // [rsp+40h] [rbp-20h] BYREF

  pv = GUID_NULL;
  Instance = IStream_Read(a2, &pv, 0x10u);
  if ( Instance >= 0 )
  {
    ppsz = 0LL;
    v5 = *(_QWORD *)&pv.Data1 - *(_QWORD *)&CLSID_PersistContact.Data1;
    if ( *(_QWORD *)&pv.Data1 == *(_QWORD *)&CLSID_PersistContact.Data1 )
      v5 = *(_QWORD *)pv.Data4 - *(_QWORD *)CLSID_PersistContact.Data4;
    if ( v5 )
    {
      Instance = -2147024809;
    }
    else
    {
      CoTaskMemFree(0LL);
      Instance = IStream_ReadStr(a2, &ppsz);
      if ( Instance >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        v6 = 0LL;
        v14 = 0;
        v15 = 0LL;
        Instance = 0;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>::permission>((__int64 *)&v12);
        v7 = v12;
        if ( v12 )
        {
          v12 = 0LL;
          v6 = (__int64)v7;
          v15 = v7;
        }
        else
        {
          Instance = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        if ( Instance >= 0 )
        {
          v13 = 0;
          Instance = IStream_Read(a2, &v13, 4u);
          v8 = v13;
          if ( Instance >= 0 )
            Instance = v13 > 0x3E8 ? 0x80004005 : 0;
          v9 = 0;
          if ( Instance >= 0 )
          {
            while ( v9 < v8 )
            {
              v12 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
              Instance = CPersistContact::_LoadField(v10, a2, &v12);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::Contacts::IContactField *))(*(_QWORD *)v6 + 104LL))(
                             v6,
                             v12);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
              ++v9;
              if ( Instance < 0 )
                goto LABEL_20;
              v8 = v13;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
            Instance = CContactInformation_CreateInstance((__int64)ppsz, *((_QWORD *)this + 5), v6, (__int64 *)this + 4);
          }
        }
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
    CoTaskMemFree(ppsz);
  }
  return (unsigned int)Instance;
}
