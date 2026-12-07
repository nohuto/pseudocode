/*
 * XREFs of ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     ?FindInputSpace@CMouseConfig@CInputConfig@@QEAAXXZ
 *     ?TraceCurrentConfig@InputConfig@@SAXXZ
 */

void __fastcall CInputConfig::_CommitInputSpaces(CInputConfig *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  InputConfig::TraceCurrentConfig((__int64)this, a2, a3);
  CInputConfig::CMouseConfig::FindInputSpace((CInputConfig *)((char *)this + 16), v4, v5);
}
