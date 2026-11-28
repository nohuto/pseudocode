/*
 * XREFs of ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIShellItem@@@Z @ 0x180326148
 * Callers:
 *     ?_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803117F0 (-_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ.c)
 * Callees:
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180029038 (TileUtils--s_InitializeMRTResourceManager.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 */

__int64 __fastcall TileUtils::InitializeMRTResourceManager(
        TileUtils *this,
        struct IMrtResourceManager *a2,
        struct IShellItem *a3)
{
  int v5; // ebx
  char v7; // [rsp+40h] [rbp+18h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v7, 0LL);
  v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v7,
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
         8u);
  if ( v5 >= 0 )
    v5 = TileUtils::s_InitializeMRTResourceManager((__int64)this, (__int64)&v7);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v7);
  return (unsigned int)v5;
}
