/*
 * XREFs of ??_GCTraceCollector@@UEAAPEAXI@Z
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ??1CTraceCollector@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTraceCollector *__fastcall CTraceCollector::`scalar deleting destructor'(CTraceCollector *this, char a2)
{
  CTraceCollector::~CTraceCollector(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
