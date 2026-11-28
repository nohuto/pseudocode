/*
 * XREFs of ??_ECEdgeUiDeviceManager@@EEAAPEAXI@Z @ 0x180107270
 * Callers:
 *     ??_ECEdgeUiDeviceManager@@GBA@EAAPEAXI@Z @ 0x180150470 (--_ECEdgeUiDeviceManager@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x1801072A8 (--1CEdgeUiDeviceManager@@EEAA@XZ.c)
 */

CEdgeUiDeviceManager *__fastcall CEdgeUiDeviceManager::`vector deleting destructor'(
        CEdgeUiDeviceManager *this,
        char a2)
{
  CEdgeUiDeviceManager::~CEdgeUiDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
