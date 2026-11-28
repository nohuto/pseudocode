/*
 * XREFs of ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x1805413BC
 * Callers:
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180542BD4 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805433D0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802375D0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetActionInformation(
        struct IShellItem *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *QuadPart; // r12
  unsigned __int16 *v9; // r13
  unsigned __int16 *v10; // r15
  __int64 v11; // rcx
  ITEMIDLIST *v12; // r8
  int PropStoreFromItem; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  LARGE_INTEGER v18; // [rsp+20h] [rbp-71h] BYREF
  __int64 v19; // [rsp+28h] [rbp-69h]
  __int64 v20; // [rsp+30h] [rbp-61h]
  LARGE_INTEGER v21; // [rsp+38h] [rbp-59h] BYREF
  __int64 v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  LARGE_INTEGER v24; // [rsp+50h] [rbp-41h] BYREF
  __int64 v25; // [rsp+58h] [rbp-39h]
  __int64 v26; // [rsp+60h] [rbp-31h]
  PROPERTYKEY v27; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v28[10]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+67h] BYREF
  struct IPropertyStore *v30; // [rsp+100h] [rbp+6Fh] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v21.QuadPart = 0LL;
  QuadPart = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9 = 0LL;
  v18.QuadPart = 0LL;
  v10 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v24.QuadPart = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v28, 0, 24);
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
  PropStoreFromItem = HiddenProperties_GetPropStoreFromItem(v11, (__int64)a1, v12, &v30);
  if ( PropStoreFromItem < 0 )
  {
    PropStoreFromItem = -2147023728;
  }
  else
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v29, v30);
    if ( a2 )
    {
      v27.pid = 2;
      v27.fmtid = (GUID)PKEY_Actions_ActionName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      v14 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v29, (__int128 *)&v27, &v21);
      QuadPart = (unsigned __int16 *)v21.QuadPart;
      PropStoreFromItem = v14;
    }
    if ( PropStoreFromItem >= 0 )
    {
      if ( a3 )
      {
        v27.pid = 3;
        v27.fmtid = (GUID)PKEY_Actions_ActivationContext;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v29, (__int128 *)&v27, &v18);
        v9 = (unsigned __int16 *)v18.QuadPart;
        PropStoreFromItem = v15;
      }
      if ( PropStoreFromItem >= 0 && a4 )
      {
        v27 = PKEY_Comment;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        v16 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v29, (__int128 *)&v27, &v24);
        v10 = (unsigned __int16 *)v24.QuadPart;
        PropStoreFromItem = v16;
      }
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v29);
  }
  if ( PropStoreFromItem >= 0 )
  {
    if ( a3 )
    {
      v18.QuadPart = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      *a3 = v9;
    }
    if ( a2 )
    {
      v21.QuadPart = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      *a2 = QuadPart;
    }
    if ( a4 )
    {
      v24.QuadPart = 0LL;
      v26 = 0LL;
      v25 = 0LL;
      *a4 = v10;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)PropStoreFromItem;
}
