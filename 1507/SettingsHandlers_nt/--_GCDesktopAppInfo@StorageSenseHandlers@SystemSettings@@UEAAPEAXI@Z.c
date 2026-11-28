/*
 * XREFs of ??_GCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18022F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18022ECFC (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collecti.c)
 */

HSTRING *__fastcall SystemSettings::StorageSenseHandlers::CDesktopAppInfo::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  WindowsDeleteString(this[8]);
  this[8] = 0LL;
  WindowsDeleteString(this[7]);
  this[7] = 0LL;
  WindowsDeleteString(this[6]);
  this[6] = 0LL;
  WindowsDeleteString(this[5]);
  this[5] = 0LL;
  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
