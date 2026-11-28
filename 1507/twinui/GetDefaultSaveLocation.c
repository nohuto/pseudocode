/*
 * XREFs of GetDefaultSaveLocation @ 0x180522768
 * Callers:
 *     GetDefaultSaveLocationFromItem @ 0x180522A4C (GetDefaultSaveLocationFromItem.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1801BD408 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FE18 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBG_NPEA_N@Z @ 0x180522198 (--$GetAsBoolWithDefault@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBG_NPEA_N.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1805222B4 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DoesCurrentUserOwnLibrary @ 0x1805225EC (DoesCurrentUserOwnLibrary.c)
 *     IsAccessibleLibraryLocation @ 0x180522EF4 (IsAccessibleLibraryLocation.c)
 */

__int64 __fastcall GetDefaultSaveLocation(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const PROPERTYKEY *v6; // r13
  const wchar_t *v7; // r12
  bool v8; // zf
  __int64 v9; // rax
  int AsBoolWith; // ebx
  unsigned int v11; // esi
  struct ILocationDescription *v12; // rdi
  __int64 v13; // r8
  GUID fmtid; // xmm0
  const struct _GUID *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  const struct _GUID *v18; // rdx
  void **v19; // r8
  __int64 (__fastcall ***v20)(void *, GUID *, _QWORD *); // rbx
  struct ILocationDescription *v22; // [rsp+20h] [rbp-69h] BYREF
  __int64 v23; // [rsp+28h] [rbp-61h] BYREF
  __int64 (__fastcall ***v24)(void *, GUID *, _QWORD *); // [rsp+30h] [rbp-59h] BYREF
  void *v25; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-49h] BYREF
  void *v27; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v28[2]; // [rsp+50h] [rbp-39h] BYREF
  GUID v29; // [rsp+60h] [rbp-29h] BYREF
  DWORD pid; // [rsp+70h] [rbp-19h]
  PROPERTYKEY v31; // [rsp+80h] [rbp-9h] BYREF
  int v32; // [rsp+F0h] [rbp+67h] BYREF
  bool v33; // [rsp+F8h] [rbp+6Fh]
  __int64 v34; // [rsp+100h] [rbp+77h] BYREF
  bool v35; // [rsp+108h] [rbp+7Fh] BYREF

  v34 = a3;
  v32 = a1;
  *a4 = 0LL;
  v6 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(a2) )
    v6 = &PKEY_IsDefaultSaveLocation;
  v7 = L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(a2) )
    v7 = L"IsFallbackSaveLocation";
  v8 = (unsigned int)operator==((__int64)v6, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation) == 0;
  v25 = 0LL;
  v9 = *(_QWORD *)a2;
  v33 = !v8;
  v24 = 0LL;
  v27 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v9 + 104))(a2, &v26);
  v11 = 0;
  if ( v26 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_33;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      AsBoolWith = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL))(
                     a2,
                     v11,
                     &v22);
      if ( AsBoolWith >= 0 )
      {
        if ( (unsigned int)IsAccessibleLibraryLocation(v22) )
          break;
      }
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( ++v11 >= v26 )
        goto LABEL_27;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, 0LL);
    v12 = v22;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
    AsBoolWith = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)v12 + 176LL))(
                   v12,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v23);
    if ( AsBoolWith < 0
      || (fmtid = v6->fmtid,
          pid = v6->pid,
          v29 = fmtid,
          AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v23,
                         (__int64)&v29,
                         v13,
                         (bool *)&v32),
          AsBoolWith < 0) )
    {
LABEL_25:
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v23);
      goto LABEL_26;
    }
    if ( (_BYTE)v32 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      AsBoolWith = GetValidatedLocationItem(v22, v15, &v25);
      goto LABEL_25;
    }
    if ( v25 || v24 )
      goto LABEL_25;
    v28[0] = 0LL;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v28);
    AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                   &v23,
                   (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   v28);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = CPropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     (__int64)v28,
                     (__int64)v7,
                     v16,
                     (bool *)&v34);
      if ( AsBoolWith >= 0 )
      {
        if ( (_BYTE)v34 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          v19 = (void **)&v24;
        }
        else
        {
          if ( !v33 )
            goto LABEL_24;
          if ( v27 )
            goto LABEL_24;
          v31 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v23,
                         (__int64)&v31,
                         v17,
                         &v35);
          if ( AsBoolWith < 0 )
            goto LABEL_24;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          v19 = &v27;
        }
        AsBoolWith = GetValidatedLocationItem(v22, v18, v19);
      }
    }
LABEL_24:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v28);
    goto LABEL_25;
  }
LABEL_27:
  if ( AsBoolWith >= 0 )
  {
    v20 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v25;
    if ( v25 || (v20 = v24) != 0LL || (v20 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v27) != 0LL )
      AsBoolWith = (**v20)(v20, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)AsBoolWith;
}
