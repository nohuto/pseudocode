/*
 * XREFs of ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1803B9344
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B8DF4 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B9BEC (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803B95D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@S.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Release(v1 + 16);
  }
  return result;
}
