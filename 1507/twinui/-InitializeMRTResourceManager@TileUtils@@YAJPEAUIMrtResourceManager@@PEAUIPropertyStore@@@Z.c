/*
 * XREFs of ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x18002A834
 * Callers:
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800291FC (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803117F0 (-_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180467CF8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180029038 (TileUtils--s_InitializeMRTResourceManager.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall TileUtils::InitializeMRTResourceManager(
        TileUtils *this,
        struct IPropertyStore *a2,
        struct IPropertyStore *a3)
{
  char v5; // [rsp+40h] [rbp+18h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v5, a2);
  LODWORD(this) = TileUtils::s_InitializeMRTResourceManager((__int64)this, (__int64)&v5);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v5);
  return (unsigned int)this;
}
