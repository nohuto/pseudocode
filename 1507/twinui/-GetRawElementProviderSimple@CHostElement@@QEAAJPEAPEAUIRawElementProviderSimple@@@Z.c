/*
 * XREFs of ?GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18029B6B8
 * Callers:
 *     ?_StartUiaMsaaBridgeIfNecessary@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802955FC (-_StartUiaMsaaBridgeIfNecessary@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_OnGetObject@CHostElement@@AEAA_NKKPEA_J@Z @ 0x18029C070 (-_OnGetObject@CHostElement@@AEAA_NKKPEA_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall CHostElement::GetRawElementProviderSimple(CHostElement *this, struct IRawElementProviderSimple **a2)
{
  volatile int *v4; // rdx
  int v5; // ebx
  struct IRawElementProviderSimple *v6; // rax
  struct IRawElementProviderSimple *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v5 = DirectUI::Schema::Init();
  if ( v5 >= 0 )
    v5 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)this, (__int64)&v8);
  v6 = v8;
  v8 = 0LL;
  *a2 = v6;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&v8, v4);
  return (unsigned int)v5;
}
