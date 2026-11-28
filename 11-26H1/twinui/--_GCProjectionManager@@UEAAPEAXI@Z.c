/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x1802C7D18
 * Callers:
 *     ??_ECProjectionManager@@WEI@EAAPEAXI@Z @ 0x1802C7C10 (--_ECProjectionManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1802C7A4C (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
