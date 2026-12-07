/*
 * XREFs of ?PhysicalToLogicalDPIRect@CMonitorTopology@@QEBA?AUtagRECT@@PEAU2@KPEBUMonitorData@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 */

struct tagRECT *__fastcall CMonitorTopology::PhysicalToLogicalDPIRect(
        CMonitorTopology *this,
        struct tagRECT *__return_ptr retstr,
        struct tagRECT *a3,
        unsigned int a4,
        const struct CMonitorTopology::MonitorData *a5)
{
  CMonitorTopology::MonitorData *v5; // rax
  struct tagRECT v10; // [rsp+20h] [rbp-18h] BYREF

  v5 = a5;
  if ( !a5 )
  {
    v10 = *a3;
    v5 = CMonitorTopology::MonitorDataFromRect(this, &v10, 2uLL, 0x12u);
  }
  CMonitorTopology::MonitorData::PhysicalToLogicalDPIRect(v5, retstr, (__m128i *)a3, a4);
  return retstr;
}
