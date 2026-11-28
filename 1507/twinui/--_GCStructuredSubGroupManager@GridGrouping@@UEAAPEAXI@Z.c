/*
 * XREFs of ??_GCStructuredSubGroupManager@GridGrouping@@UEAAPEAXI@Z @ 0x1802BEDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStructuredSubGroupManager@GridGrouping@@UEAA@XZ @ 0x1802BEC9C (--1CStructuredSubGroupManager@GridGrouping@@UEAA@XZ.c)
 */

GridGrouping::CStructuredSubGroupManager *__fastcall GridGrouping::CStructuredSubGroupManager::`scalar deleting destructor'(
        GridGrouping::CStructuredSubGroupManager *this,
        char a2)
{
  GridGrouping::CStructuredSubGroupManager::~CStructuredSubGroupManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
