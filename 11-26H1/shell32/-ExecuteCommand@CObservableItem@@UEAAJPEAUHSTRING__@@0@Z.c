/*
 * XREFs of ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803783E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18006C1BC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ExecuteItemCommandAsync @ 0x1802A5404 (ExecuteItemCommandAsync.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x18037DC74 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItem::ExecuteCommand(CObservableItem *this, WCHAR *StringRawBuffer, HSTRING a3)
{
  int DelegateItem; // ebx
  LONG v7; // ebx
  WCHAR *v8; // r9
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  LONG v12; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  DelegateItem = _GetDelegateItem(*((struct IItem **)this + 11), &v13);
  if ( DelegateItem >= 0 )
  {
    v14 = 0LL;
    v12 = 0;
    *(_QWORD *)&v10 = 0x4B399F799F4C2855LL;
    *((_QWORD *)&v10 + 1) = 0xF3D5E12DD4E1D0A8uLL;
    v11 = 14;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, v13, 1u, (__int64)&v10, 1u) < 0
      || (v10 = PKEY_AppUserModel_HostEnvironment,
          v11 = 14,
          (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v14, &v10, &v12) < 0) )
    {
      v7 = 0;
    }
    else
    {
      v7 = v12;
    }
    if ( StringRawBuffer )
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)StringRawBuffer, 0LL);
    if ( a3 )
      v8 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
    else
      v8 = 0LL;
    DelegateItem = ExecuteItemCommandAsync(
                     *((IUnknown **)this + 8),
                     (struct IUnknown *)v13,
                     StringRawBuffer,
                     v8,
                     (unsigned int)(v7 - 1) <= 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)DelegateItem;
}
