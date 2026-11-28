/*
 * XREFs of ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1802361A0
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180237E7C (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E02C8 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 */

__int64 __fastcall CreateShellItemWithActionInformation(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **ppv)
{
  struct IShellItem **v6; // rsi
  int ItemWithPropStore; // edi
  __int64 v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int16 v15; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v16; // [rsp+40h] [rbp-10h]

  v6 = ppv;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppv);
  if ( ItemWithPropStore >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v14, (struct IPropertyStore *)ppv);
    v16 = a2;
    v12 = v14;
    v15 = 31;
    ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v14 + 48LL))(
                          v14,
                          &PKEY_Actions_ActionName,
                          &v15);
    if ( ItemWithPropStore >= 0 )
    {
      v15 = 31;
      v16 = a3;
      ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                            v12,
                            &PKEY_Actions_ActivationContext,
                            &v15);
      if ( ItemWithPropStore >= 0 )
      {
        v15 = 31;
        v16 = a4;
        ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                              v12,
                              &PKEY_Comment,
                              &v15);
        if ( ItemWithPropStore >= 0 )
        {
          v16 = a5;
          v15 = 31;
          ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                                v12,
                                &PKEY_ConnectedSearch_HistoryDescription,
                                &v15);
        }
      }
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v14);
    if ( ItemWithPropStore >= 0 )
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(
                            0xBEEF0024,
                            a1,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemWithPropStore;
}
