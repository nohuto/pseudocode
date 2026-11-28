/*
 * XREFs of ?PublishServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800D89D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLockScreenCallBrokerFactory::PublishServices(
        CLockScreenCallBrokerFactory *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return CoRegisterClassObject(&CLSID_LockScreenCallBroker, (LPUNKNOWN)this - 2, 4u, 1u, (LPDWORD)this + 18);
}
