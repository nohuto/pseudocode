/*
 * XREFs of ?Reset@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAAKXZ @ 0x1804E3738
 * Callers:
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB1A0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::Reset(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease(
           (_BYTE **)&g_toastFactory,
           a2);
}
