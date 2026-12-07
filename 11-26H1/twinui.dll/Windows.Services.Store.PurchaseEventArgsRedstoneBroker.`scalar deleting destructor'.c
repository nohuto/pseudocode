/*
 * XREFs of ??_GPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Services::Store::PurchaseEventArgsRedstoneBroker *__fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`scalar deleting destructor'(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        char a2)
{
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker::~PurchaseEventArgsRedstoneBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
