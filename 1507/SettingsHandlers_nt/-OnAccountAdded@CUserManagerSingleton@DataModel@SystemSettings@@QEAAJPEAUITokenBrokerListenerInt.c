/*
 * XREFs of ?OnAccountAdded@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@56789@@Z @ 0x1801DBDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::OnAccountAdded(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *a2,
        struct Windows::Internal::Security::Authentication::Web::IWebAccountAddedEventArgs *a3)
{
  return SystemSettings::DataModel::CUserManagerSingleton::ResetUserDataAndSelected(this);
}
