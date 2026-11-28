/*
 * XREFs of ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18028F934
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18028F6D0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x180482308 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x18048217C (--1CControlPanelTaskEnum@@QEAA@XZ.c)
 */

CControlPanelTaskEnum *__fastcall CControlPanelTaskEnum::`scalar deleting destructor'(CControlPanelTaskEnum *this)
{
  CControlPanelTaskEnum::~CControlPanelTaskEnum(this);
  operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
