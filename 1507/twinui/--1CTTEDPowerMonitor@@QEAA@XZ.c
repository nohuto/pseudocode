/*
 * XREFs of ??1CTTEDPowerMonitor@@QEAA@XZ @ 0x1801323A0
 * Callers:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CTTEDPowerMonitor::~CTTEDPowerMonitor(CTTEDPowerMonitor *this)
{
  CTTEDPowerMonitor::Unregister(this);
}
