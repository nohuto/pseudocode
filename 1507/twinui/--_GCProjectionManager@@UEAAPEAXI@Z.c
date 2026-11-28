/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x18012B344
 * Callers:
 *     ??_ECProjectionManager@@WDI@EAAPEAXI@Z @ 0x18015CBD0 (--_ECProjectionManager@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x18012B26C (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
