/*
 * XREFs of ?_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D42A4
 * Callers:
 *     ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4 (-_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C5C34 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803D17A4 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@AEAW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@7@@Z @ 0x1803D2028 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Con_ea_1803D2028.c)
 *     ?_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z @ 0x1803D467C (-_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPersistContact::_LoadInstantMessageField(
        CPersistContact *a1,
        struct IStream *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v6; // rsi
  CPersistContact *v7; // rcx
  int v8; // ebx
  CPersistContact *v9; // rcx
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  HSTRING v17; // [rsp+50h] [rbp-29h] BYREF
  HSTRING v18; // [rsp+58h] [rbp-21h] BYREF
  __int64 v19; // [rsp+60h] [rbp-19h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h] BYREF
  HSTRING v21; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v22[2]; // [rsp+78h] [rbp-1h] BYREF
  HSTRING v23; // [rsp+88h] [rbp+Fh] BYREF
  unsigned int v24; // [rsp+E8h] [rbp+6Fh] BYREF

  v24 = a3;
  v22[1] = -2LL;
  v20 = a4;
  v6 = a5;
  *a5 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  string = 0LL;
  v8 = CPersistContact::_ReadString(a1, a2, (struct Windows::Internal::String *)&v18);
  if ( v8 >= 0 )
  {
    v8 = CPersistContact::_ReadString(v7, a2, (struct Windows::Internal::String *)&v17);
    if ( v8 >= 0 )
    {
      v8 = CPersistContact::_ReadString(v9, a2, (struct Windows::Internal::String *)&string);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        if ( WindowsGetStringLen(string) )
        {
          v14 = 0LL;
          v11 = (__int64 *)Windows::Internal::StringReference::StringReference(
                             &v23,
                             (const unsigned __int16 (*)[23])v10);
          v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                 *v11,
                 (__int64 *)&v14);
          if ( v8 >= 0 )
          {
            v12 = (__int64)v14;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
            v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, string, &v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        if ( v8 >= 0 )
        {
          v14 = 0LL;
          v19 = v15;
          v21 = v17;
          v22[0] = v18;
          v8 = Microsoft::WRL::Details::MakeAndInitialize<CContactInstantMessageField,Windows::ApplicationModel::Contacts::IContactInstantMessageField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ *,HSTRING__ *,Windows::Foundation::IUriRuntimeClass *>(
                 (__int64 *)&v14,
                 &v24,
                 &v20,
                 v22,
                 &v21,
                 &v19);
          if ( v8 >= 0 )
            v8 = (**v14)(v14, &GUID_b176486a_d293_492c_a058_db575b3e3c0f, v6);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      }
    }
  }
  Windows::Internal::String::~String(&string);
  Windows::Internal::String::~String(&v17);
  Windows::Internal::String::~String(&v18);
  return (unsigned int)v8;
}
