/*
 * XREFs of ??_GCEdgeUiManager@@MEAAPEAXI@Z @ 0x180105F00
 * Callers:
 *     ??_ECEdgeUiManager@@OBA@EAAPEAXI@Z @ 0x1801504E0 (--_ECEdgeUiManager@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180105F38 (--1CEdgeUiManager@@MEAA@XZ.c)
 */

CEdgeUiManager *__fastcall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
