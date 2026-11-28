/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@@012@@Z @ 0x180062250
 * Callers:
 *     s_RegisterClassObjectThread @ 0x1800F31D0 (s_RegisterClassObjectThread.c)
 * Callees:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x180062274 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V1_ea_180062274.c)
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006231C (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease();
  return Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>(a1);
}
