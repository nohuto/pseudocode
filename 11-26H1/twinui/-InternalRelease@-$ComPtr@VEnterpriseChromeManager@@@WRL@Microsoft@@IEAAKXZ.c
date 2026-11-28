/*
 * XREFs of ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D5C1C
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801D5460 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 *     ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D56E0 (--1-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D5A78 (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042600 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChrom.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
