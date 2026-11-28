/*
 * XREFs of ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x18012D530
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E29D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPlayToReceiverRegKeyChangeNotify@@VNil@Details@WRL@Mi.c)
 * Callees:
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x18012D49C (--1CPlayToReceiverManager@@MEAA@XZ.c)
 */

CPlayToReceiverManager *__fastcall CPlayToReceiverManager::`scalar deleting destructor'(
        CPlayToReceiverManager *this,
        char a2)
{
  CPlayToReceiverManager::~CPlayToReceiverManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
